`timescale 1ns/1ps
`include "noc_defs.svh"

import gov_config_pkg::*;

module fbfly128_top_128 (
    input  wire                              clk,
    input  wire                              rst_n,
    input  wire [`NUM_NODES-1:0]             inj_valid,
    input  wire [`NUM_NODES*`FLIT_W-1:0]     inj_flit,
    output wire [`NUM_NODES-1:0]             egress_valid,
    output wire [`NUM_NODES*`FLIT_W-1:0]     egress_flit,
    output wire [`NUM_NODES*32-1:0]          dbg_q_occ_flat,
    output wire [31:0]                       dbg_total_q_occ,
    output wire [31:0]                       dbg_max_q_occ,
    output wire [`NUM_NODES-1:0]             dbg_local_has_flit,
    output wire [`NUM_NODES-1:0]             dbg_class_is_vip,
    output wire [`NUM_NODES-1:0]             dbg_grant_valid,
    output wire [`NUM_NODES*`VCW-1:0]        dbg_grant_vc_flat,
    output wire [`NUM_NODES*`VCW-1:0]        dbg_grant_port_flat
,
    output wire [`NUM_NODES-1:0]            dbg_send_valid_flat,
    output wire [`NUM_NODES*`VCW-1:0]        dbg_send_port_flat,
    output wire [`NUM_NODES*`FLIT_W-1:0]      dbg_send_flit_flat
);

    function automatic integer xyz_to_id;
        input integer x, y, z;
        begin
            xyz_to_id = z*(`XSIZE*`YSIZE) + y*`XSIZE + x;
        end
    endfunction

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

    function automatic integer other_z_from_index;
        input integer cur_z;
        input integer idx;
        begin
            case (cur_z)
                0: begin
                    case (idx)
                        0: other_z_from_index = 1;
                        1: other_z_from_index = 2;
                        2: other_z_from_index = 3;
                        3: other_z_from_index = 4;
                        4: other_z_from_index = 5;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 0;
                    endcase
                end
                1: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 2;
                        2: other_z_from_index = 3;
                        3: other_z_from_index = 4;
                        4: other_z_from_index = 5;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 1;
                    endcase
                end
                2: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 3;
                        3: other_z_from_index = 4;
                        4: other_z_from_index = 5;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 2;
                    endcase
                end
                3: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 2;
                        3: other_z_from_index = 4;
                        4: other_z_from_index = 5;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 3;
                    endcase
                end
                4: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 2;
                        3: other_z_from_index = 3;
                        4: other_z_from_index = 5;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 4;
                    endcase
                end
                5: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 2;
                        3: other_z_from_index = 3;
                        4: other_z_from_index = 4;
                        5: other_z_from_index = 6;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 5;
                    endcase
                end
                6: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 2;
                        3: other_z_from_index = 3;
                        4: other_z_from_index = 4;
                        5: other_z_from_index = 5;
                        6: other_z_from_index = 7;
                        default: other_z_from_index = 6;
                    endcase
                end
                7: begin
                    case (idx)
                        0: other_z_from_index = 0;
                        1: other_z_from_index = 1;
                        2: other_z_from_index = 2;
                        3: other_z_from_index = 3;
                        4: other_z_from_index = 4;
                        5: other_z_from_index = 5;
                        6: other_z_from_index = 6;
                        default: other_z_from_index = 7;
                    endcase
                end
                default: other_z_from_index = 0;
            endcase
        end
    endfunction

    function automatic [3:0] x_port_to_target;
        input integer cur_x;
        input integer dst_x;
        begin
            case (cur_x)
                0: begin
                    case (dst_x)
                        1: x_port_to_target = `PORT_X0;
                        2: x_port_to_target = `PORT_X1;
                        3: x_port_to_target = `PORT_X2;
                        default: x_port_to_target = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dst_x)
                        0: x_port_to_target = `PORT_X0;
                        2: x_port_to_target = `PORT_X1;
                        3: x_port_to_target = `PORT_X2;
                        default: x_port_to_target = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dst_x)
                        0: x_port_to_target = `PORT_X0;
                        1: x_port_to_target = `PORT_X1;
                        3: x_port_to_target = `PORT_X2;
                        default: x_port_to_target = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dst_x)
                        0: x_port_to_target = `PORT_X0;
                        1: x_port_to_target = `PORT_X1;
                        2: x_port_to_target = `PORT_X2;
                        default: x_port_to_target = `PORT_LOCAL;
                    endcase
                end
                default: x_port_to_target = `PORT_LOCAL;
            endcase
        end
    endfunction

    function automatic [3:0] y_port_to_target;
        input integer cur_y;
        input integer dst_y;
        begin
            case (cur_y)
                0: begin
                    case (dst_y)
                        1: y_port_to_target = `PORT_Y0;
                        2: y_port_to_target = `PORT_Y1;
                        3: y_port_to_target = `PORT_Y2;
                        default: y_port_to_target = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dst_y)
                        0: y_port_to_target = `PORT_Y0;
                        2: y_port_to_target = `PORT_Y1;
                        3: y_port_to_target = `PORT_Y2;
                        default: y_port_to_target = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dst_y)
                        0: y_port_to_target = `PORT_Y0;
                        1: y_port_to_target = `PORT_Y1;
                        3: y_port_to_target = `PORT_Y2;
                        default: y_port_to_target = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dst_y)
                        0: y_port_to_target = `PORT_Y0;
                        1: y_port_to_target = `PORT_Y1;
                        2: y_port_to_target = `PORT_Y2;
                        default: y_port_to_target = `PORT_LOCAL;
                    endcase
                end
                default: y_port_to_target = `PORT_LOCAL;
            endcase
        end
    endfunction

    function automatic [3:0] z_port_to_target;
        input integer cur_z;
        input integer dst_z;
        begin
            case (cur_z)
                0: begin
                    case (dst_z)
                        1: z_port_to_target = `PORT_Z0;
                        2: z_port_to_target = `PORT_Z1;
                        3: z_port_to_target = `PORT_Z2;
                        4: z_port_to_target = `PORT_Z3;
                        5: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        2: z_port_to_target = `PORT_Z1;
                        3: z_port_to_target = `PORT_Z2;
                        4: z_port_to_target = `PORT_Z3;
                        5: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        3: z_port_to_target = `PORT_Z2;
                        4: z_port_to_target = `PORT_Z3;
                        5: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        2: z_port_to_target = `PORT_Z2;
                        4: z_port_to_target = `PORT_Z3;
                        5: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                4: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        2: z_port_to_target = `PORT_Z2;
                        3: z_port_to_target = `PORT_Z3;
                        5: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                5: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        2: z_port_to_target = `PORT_Z2;
                        3: z_port_to_target = `PORT_Z3;
                        4: z_port_to_target = `PORT_Z4;
                        6: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                6: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        2: z_port_to_target = `PORT_Z2;
                        3: z_port_to_target = `PORT_Z3;
                        4: z_port_to_target = `PORT_Z4;
                        5: z_port_to_target = `PORT_Z5;
                        7: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                7: begin
                    case (dst_z)
                        0: z_port_to_target = `PORT_Z0;
                        1: z_port_to_target = `PORT_Z1;
                        2: z_port_to_target = `PORT_Z2;
                        3: z_port_to_target = `PORT_Z3;
                        4: z_port_to_target = `PORT_Z4;
                        5: z_port_to_target = `PORT_Z5;
                        6: z_port_to_target = `PORT_Z6;
                        default: z_port_to_target = `PORT_LOCAL;
                    endcase
                end
                default: z_port_to_target = `PORT_LOCAL;
            endcase
        end
    endfunction

    genvar n;
    generate
        for (n = 0; n < `NUM_NODES; n = n + 1) begin : G_RTR
            localparam integer X = n % `XSIZE;
            localparam integer Y = (n / `XSIZE) % `YSIZE;
            localparam integer Z = n / (`XSIZE*`YSIZE);

            localparam integer X0 = other_x_from_index(X, 0);
            localparam integer X1 = other_x_from_index(X, 1);
            localparam integer X2 = other_x_from_index(X, 2);

            localparam integer Y0 = other_y_from_index(Y, 0);
            localparam integer Y1 = other_y_from_index(Y, 1);
            localparam integer Y2 = other_y_from_index(Y, 2);

            localparam integer Z0 = other_z_from_index(Z, 0);
            localparam integer Z1 = other_z_from_index(Z, 1);
            localparam integer Z2 = other_z_from_index(Z, 2);
            localparam integer Z3 = other_z_from_index(Z, 3);
            localparam integer Z4 = other_z_from_index(Z, 4);
            localparam integer Z5 = other_z_from_index(Z, 5);
            localparam integer Z6 = other_z_from_index(Z, 6);

            localparam integer X0_ID = xyz_to_id(X0, Y, Z);
            localparam integer X1_ID = xyz_to_id(X1, Y, Z);
            localparam integer X2_ID = xyz_to_id(X2, Y, Z);

            localparam integer Y0_ID = xyz_to_id(X, Y0, Z);
            localparam integer Y1_ID = xyz_to_id(X, Y1, Z);
            localparam integer Y2_ID = xyz_to_id(X, Y2, Z);

            localparam integer Z0_ID = xyz_to_id(X, Y, Z0);
            localparam integer Z1_ID = xyz_to_id(X, Y, Z1);
            localparam integer Z2_ID = xyz_to_id(X, Y, Z2);
            localparam integer Z3_ID = xyz_to_id(X, Y, Z3);
            localparam integer Z4_ID = xyz_to_id(X, Y, Z4);
            localparam integer Z5_ID = xyz_to_id(X, Y, Z5);
            localparam integer Z6_ID = xyz_to_id(X, Y, Z6);

            localparam integer GOV_MODE_HETEROGENEOUS =
                (Z < 2) ? GOV_ELITE :
                (Z < 4) ? GOV_EGALITARIAN :
                (Z < 6) ? GOV_RESCUE :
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

            assign this_in_valid[`PORT_LOCAL] = inj_valid[n];
            assign this_in_flit[`PORT_LOCAL*`FLIT_W +: `FLIT_W] =
                inj_flit[n*`FLIT_W +: `FLIT_W];

            // X links
            assign this_in_valid[`PORT_X0] =
                G_RTR[X0_ID].this_out_valid[x_port_to_target(X0, X)];
            assign this_in_flit[`PORT_X0*`FLIT_W +: `FLIT_W] =
                G_RTR[X0_ID].this_out_flit[x_port_to_target(X0, X)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_X1] =
                G_RTR[X1_ID].this_out_valid[x_port_to_target(X1, X)];
            assign this_in_flit[`PORT_X1*`FLIT_W +: `FLIT_W] =
                G_RTR[X1_ID].this_out_flit[x_port_to_target(X1, X)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_X2] =
                G_RTR[X2_ID].this_out_valid[x_port_to_target(X2, X)];
            assign this_in_flit[`PORT_X2*`FLIT_W +: `FLIT_W] =
                G_RTR[X2_ID].this_out_flit[x_port_to_target(X2, X)*`FLIT_W +: `FLIT_W];

            // Y links
            assign this_in_valid[`PORT_Y0] =
                G_RTR[Y0_ID].this_out_valid[y_port_to_target(Y0, Y)];
            assign this_in_flit[`PORT_Y0*`FLIT_W +: `FLIT_W] =
                G_RTR[Y0_ID].this_out_flit[y_port_to_target(Y0, Y)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Y1] =
                G_RTR[Y1_ID].this_out_valid[y_port_to_target(Y1, Y)];
            assign this_in_flit[`PORT_Y1*`FLIT_W +: `FLIT_W] =
                G_RTR[Y1_ID].this_out_flit[y_port_to_target(Y1, Y)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Y2] =
                G_RTR[Y2_ID].this_out_valid[y_port_to_target(Y2, Y)];
            assign this_in_flit[`PORT_Y2*`FLIT_W +: `FLIT_W] =
                G_RTR[Y2_ID].this_out_flit[y_port_to_target(Y2, Y)*`FLIT_W +: `FLIT_W];

            // Z links
            assign this_in_valid[`PORT_Z0] =
                G_RTR[Z0_ID].this_out_valid[z_port_to_target(Z0, Z)];
            assign this_in_flit[`PORT_Z0*`FLIT_W +: `FLIT_W] =
                G_RTR[Z0_ID].this_out_flit[z_port_to_target(Z0, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z1] =
                G_RTR[Z1_ID].this_out_valid[z_port_to_target(Z1, Z)];
            assign this_in_flit[`PORT_Z1*`FLIT_W +: `FLIT_W] =
                G_RTR[Z1_ID].this_out_flit[z_port_to_target(Z1, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z2] =
                G_RTR[Z2_ID].this_out_valid[z_port_to_target(Z2, Z)];
            assign this_in_flit[`PORT_Z2*`FLIT_W +: `FLIT_W] =
                G_RTR[Z2_ID].this_out_flit[z_port_to_target(Z2, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z3] =
                G_RTR[Z3_ID].this_out_valid[z_port_to_target(Z3, Z)];
            assign this_in_flit[`PORT_Z3*`FLIT_W +: `FLIT_W] =
                G_RTR[Z3_ID].this_out_flit[z_port_to_target(Z3, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z4] =
                G_RTR[Z4_ID].this_out_valid[z_port_to_target(Z4, Z)];
            assign this_in_flit[`PORT_Z4*`FLIT_W +: `FLIT_W] =
                G_RTR[Z4_ID].this_out_flit[z_port_to_target(Z4, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z5] =
                G_RTR[Z5_ID].this_out_valid[z_port_to_target(Z5, Z)];
            assign this_in_flit[`PORT_Z5*`FLIT_W +: `FLIT_W] =
                G_RTR[Z5_ID].this_out_flit[z_port_to_target(Z5, Z)*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_Z6] =
                G_RTR[Z6_ID].this_out_valid[z_port_to_target(Z6, Z)];
            assign this_in_flit[`PORT_Z6*`FLIT_W +: `FLIT_W] =
                G_RTR[Z6_ID].this_out_flit[z_port_to_target(Z6, Z)*`FLIT_W +: `FLIT_W];

            fbfly_router_top_128 #(
                .ID(n),
                .GOV_MODE(GOV_MODE_THIS)
            ) u_router (
                .clk(clk),
                .rst_n(rst_n),
                .cur_x(X[`XW-1:0]),
                .cur_y(Y[`YW-1:0]),
                .cur_z(Z[`ZW-1:0]),
                .in_valid(this_in_valid),
                .in_flit(this_in_flit),
                .out_valid(this_out_valid),
                .out_flit(this_out_flit),
                .dbg_local_q_occupancy(q_occ),
                .dbg_packets_forwarded(fwd_count),
                .dbg_packets_delivered(deliv_count)
            );

            assign egress_valid[n] =
                this_out_valid[`PORT_LOCAL] &&
                (this_out_flit[`PORT_LOCAL*`FLIT_W + `F_DSTX_LSB +: `XW] == X[`XW-1:0]) &&
                (this_out_flit[`PORT_LOCAL*`FLIT_W + `F_DSTY_LSB +: `YW] == Y[`YW-1:0]) &&
                (this_out_flit[`PORT_LOCAL*`FLIT_W + `F_DSTZ_LSB +: `ZW] == Z[`ZW-1:0]);

            assign egress_flit[n*`FLIT_W +: `FLIT_W] =
                this_out_flit[`PORT_LOCAL*`FLIT_W +: `FLIT_W];

            assign dbg_q_occ_flat[n*32 +: 32] = q_occ;

            assign dbg_local_has_flit[n] = u_router.local_has_flit;
            assign dbg_class_is_vip[n]   = u_router.service_class_is_vip;
            assign dbg_grant_valid[n]    = u_router.grant_valid;
            assign dbg_grant_vc_flat[n*`VCW +: `VCW] = u_router.grant_vc;
            assign dbg_grant_port_flat[n*`VCW +: `VCW] = u_router.dbg_grant_port;
            assign dbg_send_valid_flat[n] = u_router.dbg_send_valid;
            assign dbg_send_port_flat[n*`VCW +: `VCW] = u_router.dbg_send_port;
            assign dbg_send_flit_flat[n*`FLIT_W +: `FLIT_W] = u_router.dbg_send_flit;
        end
    endgenerate

    congestion_monitor u_mon (
        .q_occ_flat  (dbg_q_occ_flat),
        .total_q_occ (dbg_total_q_occ),
        .max_q_occ   (dbg_max_q_occ)
    );

endmodule