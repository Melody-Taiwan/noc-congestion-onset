`timescale 1ns/1ps
`include "noc_defs.svh"

module torus128_top (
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
    output wire [`NUM_NODES*`VCW-1:0]        dbg_grant_vc_flat
,
    output wire [`NUM_NODES*`VCW-1:0]        dbg_grant_port_flat
,
    output wire [`NUM_NODES-1:0]            dbg_send_valid_flat,
    output wire [`NUM_NODES*`VCW-1:0]        dbg_send_port_flat,
    output wire [`NUM_NODES*`FLIT_W-1:0]      dbg_send_flit_flat
);

    localparam integer GOV_ELITE        = 0;
    localparam integer GOV_EGALITARIAN  = 1;
    localparam integer GOV_RESCUE       = 2;
    localparam integer GOV_ADAPTIVE     = 3;

    // 99 means heterogeneous governance by z-band
    localparam integer GLOBAL_GOV_MODE  = 99;

    function automatic integer xyz_to_id;
        input integer x, y, z;
        begin
            xyz_to_id = z*(`XSIZE*`YSIZE) + y*`XSIZE + x;
        end
    endfunction

    genvar n;
    generate
        for (n = 0; n < `NUM_NODES; n = n + 1) begin : G_RTR
            localparam integer X = n % `XSIZE;
            localparam integer Y = (n / `XSIZE) % `YSIZE;
            localparam integer Z = n / (`XSIZE*`YSIZE);

            localparam integer XP_ID = xyz_to_id((X + 1) % `XSIZE, Y, Z);
            localparam integer XM_ID = xyz_to_id((X + `XSIZE - 1) % `XSIZE, Y, Z);
            localparam integer YP_ID = xyz_to_id(X, (Y + 1) % `YSIZE, Z);
            localparam integer YM_ID = xyz_to_id(X, (Y + `YSIZE - 1) % `YSIZE, Z);
            localparam integer ZP_ID = xyz_to_id(X, Y, (Z + 1) % `ZSIZE);
            localparam integer ZM_ID = xyz_to_id(X, Y, (Z + `ZSIZE - 1) % `ZSIZE);
                        // ------------------------------------------------------------
            // Governance assignment
            //
            // GLOBAL_GOV_MODE == 99:
            //     use original heterogeneous Z-layer mapping
            // else:
            //     force all routers to the same homogeneous mode
            // ------------------------------------------------------------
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
            assign this_in_flit[`PORT_LOCAL*`FLIT_W +: `FLIT_W] = inj_flit[n*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_XP] = G_RTR[XP_ID].this_out_valid[`PORT_XM];
            assign this_in_flit[`PORT_XP*`FLIT_W +: `FLIT_W] =
                G_RTR[XP_ID].this_out_flit[`PORT_XM*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_XM] = G_RTR[XM_ID].this_out_valid[`PORT_XP];
            assign this_in_flit[`PORT_XM*`FLIT_W +: `FLIT_W] =
                G_RTR[XM_ID].this_out_flit[`PORT_XP*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_YP] = G_RTR[YP_ID].this_out_valid[`PORT_YM];
            assign this_in_flit[`PORT_YP*`FLIT_W +: `FLIT_W] =
                G_RTR[YP_ID].this_out_flit[`PORT_YM*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_YM] = G_RTR[YM_ID].this_out_valid[`PORT_YP];
            assign this_in_flit[`PORT_YM*`FLIT_W +: `FLIT_W] =
                G_RTR[YM_ID].this_out_flit[`PORT_YP*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_ZP] = G_RTR[ZP_ID].this_out_valid[`PORT_ZM];
            assign this_in_flit[`PORT_ZP*`FLIT_W +: `FLIT_W] =
                G_RTR[ZP_ID].this_out_flit[`PORT_ZM*`FLIT_W +: `FLIT_W];

            assign this_in_valid[`PORT_ZM] = G_RTR[ZM_ID].this_out_valid[`PORT_ZP];
            assign this_in_flit[`PORT_ZM*`FLIT_W +: `FLIT_W] =
                G_RTR[ZM_ID].this_out_flit[`PORT_ZP*`FLIT_W +: `FLIT_W];

            router_top #(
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

            assign egress_valid[n] = this_out_valid[`PORT_LOCAL];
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
