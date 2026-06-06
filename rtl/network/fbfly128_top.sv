`timescale 1ns/1ps
`include "noc_defs.svh"

import gov_config_pkg::*;

module fbfly128_top (
    input  wire                              clk,
    input  wire                              rst_n,
    input  wire [`NUM_NODES-1:0]             inj_valid,
    input  wire [`NUM_NODES*`FLIT_W-1:0]     inj_flit,
    output wire [`NUM_NODES-1:0]             egress_valid,
    output wire [`NUM_NODES*`FLIT_W-1:0]     egress_flit,
    output wire [`NUM_NODES*32-1:0]          dbg_q_occ_flat,
    output wire [31:0]                       dbg_total_q_occ,
    output wire [31:0]                       dbg_max_q_occ,
    output wire [15:0]                       dbg_local_has_flit,
    output wire [15:0]                       dbg_class_is_vip,
    output wire [15:0]                       dbg_grant_valid,
    output wire [16*`VCW-1:0]                dbg_grant_vc_flat
);

    localparam integer NUM_ROUTERS = 16;
    localparam integer LOCALS_PER_ROUTER = 8;

    // ------------------------------------------------------------
    // Mapping:
    //   router_id = ry*4 + rx
    //   global_node_id = router_id*8 + lz
    //   dst_x/dst_y in flit = destination backbone router
    //   dst_z in flit       = destination local endpoint inside router
    // ------------------------------------------------------------

    function automatic integer xy_to_rid;
        input integer x, y;
        begin
            xy_to_rid = y*4 + x;
        end
    endfunction

    function automatic integer node_id_from_rlocal;
        input integer rid;
        input integer lz;
        begin
            node_id_from_rlocal = rid*LOCALS_PER_ROUTER + lz;
        end
    endfunction

    // Return the 0/1/2-th "other x" in the same row.
    // Example:
    //   cur_x=1 => idx0->0, idx1->2, idx2->3
    function automatic integer other_x_from_index;
        input integer cur_x;
        input integer idx;
        begin
            case (cur_x)
                0: begin
                    case (idx)
                        0: other_x_from_index = 1;
                        1: other_x_from_index = 2;
                        2: other_x_from_index = 3;
                        default: other_x_from_index = 0;
                    endcase
                end
                1: begin
                    case (idx)
                        0: other_x_from_index = 0;
                        1: other_x_from_index = 2;
                        2: other_x_from_index = 3;
                        default: other_x_from_index = 1;
                    endcase
                end
                2: begin
                    case (idx)
                        0: other_x_from_index = 0;
                        1: other_x_from_index = 1;
                        2: other_x_from_index = 3;
                        default: other_x_from_index = 2;
                    endcase
                end
                3: begin
                    case (idx)
                        0: other_x_from_index = 0;
                        1: other_x_from_index = 1;
                        2: other_x_from_index = 2;
                        default: other_x_from_index = 3;
                    endcase
                end
                default: other_x_from_index = 0;
            endcase
        end
    endfunction

    // Return the 0/1/2-th "other y" in the same column.
    function automatic integer other_y_from_index;
        input integer cur_y;
        input integer idx;
        begin
            case (cur_y)
                0: begin
                    case (idx)
                        0: other_y_from_index = 1;
                        1: other_y_from_index = 2;
                        2: other_y_from_index = 3;
                        default: other_y_from_index = 0;
                    endcase
                end
                1: begin
                    case (idx)
                        0: other_y_from_index = 0;
                        1: other_y_from_index = 2;
                        2: other_y_from_index = 3;
                        default: other_y_from_index = 1;
                    endcase
                end
                2: begin
                    case (idx)
                        0: other_y_from_index = 0;
                        1: other_y_from_index = 1;
                        2: other_y_from_index = 3;
                        default: other_y_from_index = 2;
                    endcase
                end
                3: begin
                    case (idx)
                        0: other_y_from_index = 0;
                        1: other_y_from_index = 1;
                        2: other_y_from_index = 2;
                        default: other_y_from_index = 3;
                    endcase
                end
                default: other_y_from_index = 0;
            endcase
        end
    endfunction

    // ------------------------------------------------------------
    // Router array interconnect signals
    // ------------------------------------------------------------
    genvar n;
    generate
        for (n = 0; n < NUM_ROUTERS; n = n + 1) begin : G_RTR
            localparam integer X = n % 4;
            localparam integer Y = n / 4;

            // X ports:
            //   PORT_XP -> X index 0
            //   PORT_XM -> X index 1
            //   PORT_YP -> X index 2
            localparam integer X0 = other_x_from_index(X, 0);
            localparam integer X1 = other_x_from_index(X, 1);
            localparam integer X2 = other_x_from_index(X, 2);

            localparam integer X0_ID = xy_to_rid(X0, Y);
            localparam integer X1_ID = xy_to_rid(X1, Y);
            localparam integer X2_ID = xy_to_rid(X2, Y);

            // Y ports:
            //   PORT_YM -> Y index 0
            //   PORT_ZP -> Y index 1
            //   PORT_ZM -> Y index 2
            localparam integer Y0 = other_y_from_index(Y, 0);
            localparam integer Y1 = other_y_from_index(Y, 1);
            localparam integer Y2 = other_y_from_index(Y, 2);

            localparam integer Y0_ID = xy_to_rid(X, Y0);
            localparam integer Y1_ID = xy_to_rid(X, Y1);
            localparam integer Y2_ID = xy_to_rid(X, Y2);

            // Governance assignment:
            // first simple version = row-based heterogeneous governance
            localparam integer GOV_MODE_HETEROGENEOUS =
                (Y == 0) ? GOV_ELITE :
                (Y == 1) ? GOV_EGALITARIAN :
                (Y == 2) ? GOV_RESCUE :
                           GOV_ADAPTIVE;

            localparam integer GOV_MODE_THIS =
                (GLOBAL_GOV_MODE == 99)
                    ? GOV_MODE_HETEROGENEOUS
                    : GLOBAL_GOV_MODE;

            wire [`NUM_PORTS-1:0]         this_in_valid;
            wire [`NUM_PORTS*`FLIT_W-1:0] this_in_flit;
            wire [`NUM_PORTS-1:0]         this_out_valid;
            wire [`NUM_PORTS*`FLIT_W-1:0] this_out_flit;

            wire [31:0] q_occ;
            wire [31:0] fwd_count;
            wire [31:0] deliv_count;

            // ----------------------------------------------------
            // Local injection aggregation: choose lowest-index valid
            // among the 8 local endpoints attached to this router.
            // ----------------------------------------------------
            reg        local_inj_valid_r;
            reg [`FLIT_W-1:0] local_inj_flit_r;
            integer    lsel;
            integer    gid;

            always @(*) begin
                local_inj_valid_r = 1'b0;
                local_inj_flit_r  = {`FLIT_W{1'b0}};

                for (lsel = 0; lsel < LOCALS_PER_ROUTER; lsel = lsel + 1) begin
                    gid = node_id_from_rlocal(n, lsel);
                    if (!local_inj_valid_r && inj_valid[gid]) begin
                        local_inj_valid_r = 1'b1;
                        local_inj_flit_r  = inj_flit[gid*`FLIT_W +: `FLIT_W];
                    end
                end
            end

            assign this_in_valid[`PORT_LOCAL] = local_inj_valid_r;
            assign this_in_flit[`PORT_LOCAL*`FLIT_W +: `FLIT_W] = local_inj_flit_r;

            // ----------------------------------------------------
            // X backbone inputs
            // The peer's matching output port must be the one that
            // targets THIS router's x value in that row.
            //
            // Port convention in router:
            //   XP = X0
            //   XM = X1
            //   YP = X2
            //
            // Since both routers enumerate "other x" in ascending
            // slot order excluding self, wiring is symmetric by
            // choosing the peer port that points back to current X.
            // ----------------------------------------------------
            assign this_in_valid[`PORT_XP] =
                G_RTR[X0_ID].this_out_valid[
                    (X == other_x_from_index(X0,0)) ? `PORT_XP :
                    (X == other_x_from_index(X0,1)) ? `PORT_XM :
                                                      `PORT_YP
                ];
            assign this_in_flit[`PORT_XP*`FLIT_W +: `FLIT_W] =
                G_RTR[X0_ID].this_out_flit[
                    ((X == other_x_from_index(X0,0)) ? `PORT_XP :
                     (X == other_x_from_index(X0,1)) ? `PORT_XM :
                                                       `PORT_YP)*`FLIT_W +: `FLIT_W
                ];

            assign this_in_valid[`PORT_XM] =
                G_RTR[X1_ID].this_out_valid[
                    (X == other_x_from_index(X1,0)) ? `PORT_XP :
                    (X == other_x_from_index(X1,1)) ? `PORT_XM :
                                                      `PORT_YP
                ];
            assign this_in_flit[`PORT_XM*`FLIT_W +: `FLIT_W] =
                G_RTR[X1_ID].this_out_flit[
                    ((X == other_x_from_index(X1,0)) ? `PORT_XP :
                     (X == other_x_from_index(X1,1)) ? `PORT_XM :
                                                       `PORT_YP)*`FLIT_W +: `FLIT_W
                ];

            assign this_in_valid[`PORT_YP] =
                G_RTR[X2_ID].this_out_valid[
                    (X == other_x_from_index(X2,0)) ? `PORT_XP :
                    (X == other_x_from_index(X2,1)) ? `PORT_XM :
                                                      `PORT_YP
                ];
            assign this_in_flit[`PORT_YP*`FLIT_W +: `FLIT_W] =
                G_RTR[X2_ID].this_out_flit[
                    ((X == other_x_from_index(X2,0)) ? `PORT_XP :
                     (X == other_x_from_index(X2,1)) ? `PORT_XM :
                                                       `PORT_YP)*`FLIT_W +: `FLIT_W
                ];

            // ----------------------------------------------------
            // Y backbone inputs
            // Port convention in router:
            //   YM = Y0
            //   ZP = Y1
            //   ZM = Y2
            // ----------------------------------------------------
            assign this_in_valid[`PORT_YM] =
                G_RTR[Y0_ID].this_out_valid[
                    (Y == other_y_from_index(Y0,0)) ? `PORT_YM :
                    (Y == other_y_from_index(Y0,1)) ? `PORT_ZP :
                                                      `PORT_ZM
                ];
            assign this_in_flit[`PORT_YM*`FLIT_W +: `FLIT_W] =
                G_RTR[Y0_ID].this_out_flit[
                    ((Y == other_y_from_index(Y0,0)) ? `PORT_YM :
                     (Y == other_y_from_index(Y0,1)) ? `PORT_ZP :
                                                       `PORT_ZM)*`FLIT_W +: `FLIT_W
                ];

            assign this_in_valid[`PORT_ZP] =
                G_RTR[Y1_ID].this_out_valid[
                    (Y == other_y_from_index(Y1,0)) ? `PORT_YM :
                    (Y == other_y_from_index(Y1,1)) ? `PORT_ZP :
                                                      `PORT_ZM
                ];
            assign this_in_flit[`PORT_ZP*`FLIT_W +: `FLIT_W] =
                G_RTR[Y1_ID].this_out_flit[
                    ((Y == other_y_from_index(Y1,0)) ? `PORT_YM :
                     (Y == other_y_from_index(Y1,1)) ? `PORT_ZP :
                                                       `PORT_ZM)*`FLIT_W +: `FLIT_W
                ];

            assign this_in_valid[`PORT_ZM] =
                G_RTR[Y2_ID].this_out_valid[
                    (Y == other_y_from_index(Y2,0)) ? `PORT_YM :
                    (Y == other_y_from_index(Y2,1)) ? `PORT_ZP :
                                                      `PORT_ZM
                ];
            assign this_in_flit[`PORT_ZM*`FLIT_W +: `FLIT_W] =
                G_RTR[Y2_ID].this_out_flit[
                    ((Y == other_y_from_index(Y2,0)) ? `PORT_YM :
                     (Y == other_y_from_index(Y2,1)) ? `PORT_ZP :
                                                       `PORT_ZM)*`FLIT_W +: `FLIT_W
                ];

            fbfly_router_top #(
                .ID(n),
                .GOV_MODE(GOV_MODE_THIS)
            ) u_router (
                .clk(clk),
                .rst_n(rst_n),
                .cur_x(X[1:0]),
                .cur_y(Y[1:0]),
                .in_valid(this_in_valid),
                .in_flit(this_in_flit),
                .out_valid(this_out_valid),
                .out_flit(this_out_flit),
                .dbg_local_q_occupancy(q_occ),
                .dbg_packets_forwarded(fwd_count),
                .dbg_packets_delivered(deliv_count)
            );

            // One router-local output is demuxed to one of its 8 attached endpoints
            genvar l;
            for (l = 0; l < LOCALS_PER_ROUTER; l = l + 1) begin : G_EGR
                localparam integer GID = n*LOCALS_PER_ROUTER + l;
                assign egress_valid[GID] =
                    this_out_valid[`PORT_LOCAL] &&
                    (this_out_flit[`PORT_LOCAL*`FLIT_W + `F_DSTZ_LSB +: `ZW] == l[`ZW-1:0]);

                assign egress_flit[GID*`FLIT_W +: `FLIT_W] =
                    this_out_flit[`PORT_LOCAL*`FLIT_W +: `FLIT_W];
            end

            assign dbg_q_occ_flat[n*32 +: 32] = q_occ;

            assign dbg_local_has_flit[n] = u_router.local_has_flit;
            assign dbg_class_is_vip[n]   = u_router.service_class_is_vip;
            assign dbg_grant_valid[n]    = u_router.grant_valid;
            assign dbg_grant_vc_flat[n*`VCW +: `VCW] = u_router.grant_vc;
        end
    endgenerate

    // Unused upper part of flat debug buses if consumer still expects NUM_NODES-wide stats
    generate
        if (NUM_ROUTERS < `NUM_NODES) begin : G_DBG_PAD
            genvar p;
            for (p = NUM_ROUTERS; p < `NUM_NODES; p = p + 1) begin : G_PAD
                assign dbg_q_occ_flat[p*32 +: 32] = 32'd0;
            end
        end
    endgenerate

    congestion_monitor u_mon (
        .q_occ_flat  (dbg_q_occ_flat),
        .total_q_occ (dbg_total_q_occ),
        .max_q_occ   (dbg_max_q_occ)
    );

endmodule