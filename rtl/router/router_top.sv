`timescale 1ns/1ps
`include "noc_defs.svh"

module router_top #(
    parameter ID = 0,
    parameter GOV_MODE = 0   // 0=ELITE, 1=EGALITARIAN, 2=RESCUE_LOW_SCORE, 3=ADAPTIVE
) (
    input  wire                          clk,
    input  wire                          rst_n,
    input  wire [`XW-1:0]                cur_x,
    input  wire [`YW-1:0]                cur_y,
    input  wire [`ZW-1:0]                cur_z,
    input  wire [`NUM_PORTS-1:0]         in_valid,
    input  wire [`NUM_PORTS*`FLIT_W-1:0] in_flit,
    output reg  [`NUM_PORTS-1:0]         out_valid,
    output reg  [`NUM_PORTS*`FLIT_W-1:0] out_flit,
    output reg  [31:0]                   dbg_local_q_occupancy,
    output reg  [31:0]                   dbg_packets_forwarded,
    output reg  [31:0]                   dbg_packets_delivered
,
    output reg  [`VCW-1:0]                dbg_grant_port,
    output reg                            dbg_send_valid,
    output reg  [`VCW-1:0]                dbg_send_port,
    output reg  [`FLIT_W-1:0]             dbg_send_flit
);

    localparam integer HIGH_VC_BASE   = (`NUM_VCS/2);
    localparam integer SCORE_TH       = 6;
    localparam integer QTH            = 4;
    localparam integer SCORE_MAX      = (1 << `AGE_W) - 1;
    localparam integer GOV_SWITCH_QTH = 6;

    wire [`NUM_PORTS-1:0]         has_flit_w;
    wire [`NUM_PORTS*`FLIT_W-1:0] head_flit_flat_w;
    wire [`NUM_PORTS*32-1:0]      occ_flat_w;
    reg  [`NUM_PORTS-1:0]         consume_w;

    genvar g;
    generate
        for (g = 0; g < `NUM_PORTS; g = g + 1) begin : G_INQ
            input_unit u_inq (
                .clk       (clk),
                .rst_n     (rst_n),
                .in_valid  (in_valid[g]),
                .in_flit   (in_flit[g*`FLIT_W +: `FLIT_W]),
                .consume   (consume_w[g]),
                .head_flit (head_flit_flat_w[g*`FLIT_W +: `FLIT_W]),
                .has_flit  (has_flit_w[g]),
                .occupancy (occ_flat_w[g*32 +: 32])
            );
        end
    endgenerate

    // TB-visible signals
    wire local_has_flit;
    wire seed_class_is_vip;
    wire [`AGE_W-1:0] local_score;
    wire service_class_is_vip;

    reg  grant_valid;
    reg  [`VCW-1:0] grant_vc;

    assign local_has_flit       = has_flit_w[`PORT_LOCAL];
    assign seed_class_is_vip    = local_has_flit
                                ? head_flit_flat_w[`PORT_LOCAL*`FLIT_W + `F_CLASS_BIT]
                                : 1'b0;
    assign local_score          = local_has_flit
                                ? head_flit_flat_w[`PORT_LOCAL*`FLIT_W + `F_AGE_LSB +: `AGE_W]
                                : {`AGE_W{1'b0}};
    assign service_class_is_vip = seed_class_is_vip || (local_score >= SCORE_TH);

    function automatic integer torus_fwd_dist;
        input integer cur;
        input integer dst;
        input integer size;
        begin
            if (dst >= cur) torus_fwd_dist = dst - cur;
            else            torus_fwd_dist = dst + size - cur;
        end
    endfunction

    function automatic integer torus_bwd_dist;
        input integer cur;
        input integer dst;
        input integer size;
        begin
            if (cur >= dst) torus_bwd_dist = cur - dst;
            else            torus_bwd_dist = cur + size - dst;
        end
    endfunction

    function automatic [2:0] calc_primary_port;
        input integer cx;
        input integer cy;
        input integer cz;
        input integer dx;
        input integer dy;
        input integer dz;
        integer fx, bx, fy, by, fz, bz;
        begin
            if (dx != cx) begin
                fx = torus_fwd_dist(cx, dx, `XSIZE);
                bx = torus_bwd_dist(cx, dx, `XSIZE);
                calc_primary_port = (fx <= bx) ? `PORT_XP : `PORT_XM;
            end else if (dy != cy) begin
                fy = torus_fwd_dist(cy, dy, `YSIZE);
                by = torus_bwd_dist(cy, dy, `YSIZE);
                calc_primary_port = (fy <= by) ? `PORT_YP : `PORT_YM;
            end else if (dz != cz) begin
                fz = torus_fwd_dist(cz, dz, `ZSIZE);
                bz = torus_bwd_dist(cz, dz, `ZSIZE);
                calc_primary_port = (fz <= bz) ? `PORT_ZP : `PORT_ZM;
            end else begin
                calc_primary_port = `PORT_LOCAL;
            end
        end
    endfunction

    function automatic integer sat_add_score;
        input integer cur_score;
        input integer inc_score;
        integer tmp;
        begin
            tmp = cur_score + inc_score;
            if (tmp > SCORE_MAX) sat_add_score = SCORE_MAX;
            else                 sat_add_score = tmp;
        end
    endfunction

    integer i, o;
    integer chosen_in;
    integer dst_x_i, dst_y_i, dst_z_i;
    integer req_port_i;
    integer occ_sum_i;
    integer score_i, score_inc_i, score_next_i;
    integer active_gov_mode;

    reg [`NUM_PORTS-1:0]         in_has_req;
    reg [`NUM_PORTS*3-1:0]       in_req_port_flat;
    reg [`NUM_PORTS-1:0]         in_service_class_is_vip;
    reg [`NUM_PORTS-1:0]         in_seed_class_is_vip;
    reg [`AGE_W-1:0]             in_score [0:`NUM_PORTS-1];

    reg [`FLIT_W-1:0] flit_i;
    reg [`FLIT_W-1:0] flit_mod;
    reg [2:0] req_port_arr [0:`NUM_PORTS-1];

    always @(*) begin
        out_valid               = {`NUM_PORTS{1'b0}};
        
        dbg_grant_port = 0;
out_flit                = {(`NUM_PORTS*`FLIT_W){1'b0}};
        consume_w               = {`NUM_PORTS{1'b0}};
        dbg_local_q_occupancy   = 32'd0;

        grant_valid             = 1'b0;
        grant_vc                = {`VCW{1'b0}};
        dbg_send_valid          = 1'b0;
        dbg_send_port           = {`VCW{1'b0}};
        dbg_send_flit           = {`FLIT_W{1'b0}};
        dbg_grant_port          = {`VCW{1'b0}};

        in_has_req              = {`NUM_PORTS{1'b0}};
        in_req_port_flat        = {(`NUM_PORTS*3){1'b0}};
        in_service_class_is_vip = {`NUM_PORTS{1'b0}};
        in_seed_class_is_vip    = {`NUM_PORTS{1'b0}};

        flit_i       = {`FLIT_W{1'b0}};
        flit_mod     = {`FLIT_W{1'b0}};
        dst_x_i      = 0;
        dst_y_i      = 0;
        dst_z_i      = 0;
        req_port_i   = 0;
        chosen_in    = -1;
        score_i      = 0;
        score_inc_i  = 0;
        score_next_i = 0;
        active_gov_mode = 0;

        occ_sum_i = 0;

        occ_sum_i = 0;
        for (i = 0; i < `NUM_PORTS; i = i + 1) begin
            occ_sum_i = occ_sum_i + occ_flat_w[i*32 +: 32];
        end
        dbg_local_q_occupancy = occ_sum_i[31:0];

        if (GOV_MODE == 3) begin
            if (dbg_local_q_occupancy >= GOV_SWITCH_QTH)
                active_gov_mode = 1; // adaptive -> egalitarian under congestion
            else
                active_gov_mode = 0; // adaptive -> elite otherwise
        end else begin
            active_gov_mode = GOV_MODE;
        end

        // Build request table
        for (i = 0; i < `NUM_PORTS; i = i + 1) begin
            req_port_arr[i] = `PORT_LOCAL;
            in_score[i]     = {`AGE_W{1'b0}};

            if (has_flit_w[i]) begin
                flit_i   = head_flit_flat_w[i*`FLIT_W +: `FLIT_W];
                dst_x_i  = flit_i[`F_DSTX_MSB:`F_DSTX_LSB];
                dst_y_i  = flit_i[`F_DSTY_MSB:`F_DSTY_LSB];
                dst_z_i  = flit_i[`F_DSTZ_MSB:`F_DSTZ_LSB];

                req_port_i = calc_primary_port(
                    cur_x, cur_y, cur_z,
                    dst_x_i, dst_y_i, dst_z_i
                );

                req_port_arr[i] = req_port_i[2:0];
                in_has_req[i]   = 1'b1;
                in_req_port_flat[i*3 +: 3] = req_port_i[2:0];

                in_seed_class_is_vip[i] =
                    flit_i[`F_CLASS_BIT];

                in_score[i] =
                    flit_i[`F_AGE_MSB:`F_AGE_LSB];

                in_service_class_is_vip[i] =
                    flit_i[`F_CLASS_BIT] || (in_score[i] >= SCORE_TH);
            end
        end

        for (o = 0; o < `NUM_PORTS; o = o + 1) begin
            chosen_in = -1;

            if (active_gov_mode == 0) begin
                // ELITE_FIRST
                for (i = 0; i < `NUM_PORTS; i = i + 1) begin
                    if (chosen_in == -1 &&
                        has_flit_w[i] &&
                        !consume_w[i] &&
                        (req_port_arr[i] == o[2:0]) &&
                        in_service_class_is_vip[i]) begin
                        chosen_in = i;
                    end
                end
                for (i = 0; i < `NUM_PORTS; i = i + 1) begin
                    if (chosen_in == -1 &&
                        has_flit_w[i] &&
                        !consume_w[i] &&
                        (req_port_arr[i] == o[2:0]) &&
                        !in_service_class_is_vip[i]) begin
                        chosen_in = i;
                    end
                end

            end else if (active_gov_mode == 1) begin
                // EGALITARIAN
                for (i = 0; i < `NUM_PORTS; i = i + 1) begin
                    if (chosen_in == -1 &&
                        has_flit_w[i] &&
                        !consume_w[i] &&
                        (req_port_arr[i] == o[2:0]) &&
                        !in_service_class_is_vip[i]) begin
                        chosen_in = i;
                    end
                end
                for (i = 0; i < `NUM_PORTS; i = i + 1) begin
                    if (chosen_in == -1 &&
                        has_flit_w[i] &&
                        !consume_w[i] &&
                        (req_port_arr[i] == o[2:0]) &&
                        in_service_class_is_vip[i]) begin
                        chosen_in = i;
                    end
                end

            end else begin
                // RESCUE_LOW_SCORE
                for (score_i = 0; score_i <= SCORE_MAX; score_i = score_i + 1) begin
                    for (i = 0; i < `NUM_PORTS; i = i + 1) begin
                        if (chosen_in == -1 &&
                            has_flit_w[i] &&
                            !consume_w[i] &&
                            (req_port_arr[i] == o[2:0]) &&
                            (in_score[i] == score_i[`AGE_W-1:0])) begin
                            chosen_in = i;
                        end
                    end
                end
            end

            if (chosen_in != -1) begin
                flit_mod = head_flit_flat_w[chosen_in*`FLIT_W +: `FLIT_W];

                if (o != `PORT_LOCAL) begin
                    score_i = head_flit_flat_w[chosen_in*`FLIT_W + `F_AGE_LSB +: `AGE_W];

                    if (head_flit_flat_w[chosen_in*`FLIT_W + `F_CLASS_BIT])
                        score_inc_i = 2;
                    else
                        score_inc_i = 1;

                    if (dbg_local_q_occupancy >= QTH)
                        score_inc_i = score_inc_i + 1;  // keep score_v0, not v1

                    score_next_i = sat_add_score(score_i, score_inc_i);

                    flit_mod[`F_HOPS_MSB:`F_HOPS_LSB] =
                        head_flit_flat_w[chosen_in*`FLIT_W + `F_HOPS_LSB +: `HOP_W] + 1'b1;

                    flit_mod[`F_AGE_LSB +: `AGE_W] =
                        score_next_i[`AGE_W-1:0];

                    flit_mod[`F_CLASS_BIT] =
                        head_flit_flat_w[chosen_in*`FLIT_W + `F_CLASS_BIT];
                end

                out_valid[o] = 1'b1;
                out_flit[o*`FLIT_W +: `FLIT_W] = flit_mod;
                consume_w[chosen_in] = 1'b1;

                if (chosen_in == `PORT_LOCAL) begin
                    grant_valid = 1'b1;
                dbg_grant_port = o[`VCW-1:0];
                dbg_send_valid = 1'b1;
                dbg_send_port = o[`VCW-1:0];
                dbg_send_flit = head_flit_flat_w[chosen_in*`FLIT_W +: `FLIT_W];
                    if (service_class_is_vip)
                        grant_vc = HIGH_VC_BASE[`VCW-1:0];
                    else
                        grant_vc = {`VCW{1'b0}};
                end
            end
        end
    end

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            dbg_packets_forwarded <= 32'd0;
            dbg_packets_delivered <= 32'd0;
        end else begin
            for (o = 0; o < `NUM_PORTS; o = o + 1) begin
                if (out_valid[o]) begin
                    if (o == `PORT_LOCAL)
                        dbg_packets_delivered <= dbg_packets_delivered + 1'b1;
                    else
                        dbg_packets_forwarded <= dbg_packets_forwarded + 1'b1;
                end
            end
        end
    end

endmodule