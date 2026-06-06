`timescale 1ns/1ps
`include "noc_defs.svh"

module tb_torus128_dynamics #(
    parameter integer INJ_PERMILLE = 50,
    parameter integer SIM_CYCLES   = 20000,
    parameter integer PRINT_EVERY  = 1000,
    parameter integer FLITS_PER_PKT = 3
);

    reg clk;
    reg rst_n;

    reg  [`NUM_NODES-1:0]         inj_valid;
    reg  [`NUM_NODES*`FLIT_W-1:0] inj_flit;

    wire [`NUM_NODES-1:0]         egress_valid;
    wire [`NUM_NODES*`FLIT_W-1:0] egress_flit;

    wire [`NUM_NODES*32-1:0]      dbg_q_occ_flat;
    wire [31:0]                   dbg_total_q_occ;
    wire [31:0]                   dbg_max_q_occ;

    wire [`NUM_NODES-1:0]         dbg_local_has_flit;
    wire [`NUM_NODES-1:0]         dbg_class_is_vip;
    wire [`NUM_NODES-1:0]         dbg_grant_valid;
    wire [`NUM_NODES*`VCW-1:0]    dbg_grant_vc_flat;

    integer egress_id_done [0:65535];

    integer fd_pkt, fd_sum, fd_final, fd_zband;

    integer cycle_count;
    integer next_pktid;

    integer n;
    integer i;

    integer dst_x, dst_y, dst_z;
    integer src_x, src_y, src_z;
    integer inj_roll;
    integer is_vip;
    integer pktid;
    integer hops;
    integer grant_vc_n;

    integer birth_cycle [0:65535];
    integer death_cycle [0:65535];
    integer src_id_arr  [0:65535];
    integer dst_id_arr  [0:65535];
    integer class_arr   [0:65535];   // original seed class
    integer done_flag   [0:65535];
    integer hops_done   [0:65535];

    integer injected_vip_total;
    integer injected_normal_total;

    integer alive_vip, alive_normal;
    integer done_vip, done_normal;

    integer seen_vip, seen_normal;
    integer sum_rt_vip, sum_rt_normal;
    integer sum_hops_vip, sum_hops_normal;
    integer min_rt_vip, max_rt_vip;
    integer min_rt_normal, max_rt_normal;
    integer rt_now, hops_now;

    real avg_rt_vip;
    real avg_rt_normal;
    real avg_hops_vip;
    real avg_hops_normal;
    real delivery_ratio_vip;
    real delivery_ratio_normal;

    integer vip_req_count;
    integer normal_req_count;
    integer vip_grant_count;
    integer normal_grant_count;
    integer vip_grant_highvc_count;
    integer vip_grant_lowvc_count;
    integer normal_grant_highvc_count;
    integer normal_grant_lowvc_count;

    integer promoted_done_count;

    // z-band summary
    integer band_done_count [0:3];
    integer band_sum_rt     [0:3];
    integer band_sum_hops   [0:3];
    real    band_avg_rt;
    real    band_avg_hops;
    integer src_z_of_pkt;
    integer band_idx;

    // ------------------------------------------------------------
    // Per-node fixed 3-flit packet injection state
    // ------------------------------------------------------------
    integer pending_rem        [0:`NUM_NODES-1];
    integer pending_pktid      [0:`NUM_NODES-1];
    integer pending_dst_x      [0:`NUM_NODES-1];
    integer pending_dst_y      [0:`NUM_NODES-1];
    integer pending_dst_z      [0:`NUM_NODES-1];
    integer pending_src_x      [0:`NUM_NODES-1];
    integer pending_src_y      [0:`NUM_NODES-1];
    integer pending_src_z      [0:`NUM_NODES-1];
    integer pending_class_vip  [0:`NUM_NODES-1];
    integer pending_flit_idx   [0:`NUM_NODES-1];

    torus128_top dut (
        .clk(clk),
        .rst_n(rst_n),
        .inj_valid(inj_valid),
        .inj_flit(inj_flit),
        .egress_valid(egress_valid),
        .egress_flit(egress_flit),
        .dbg_q_occ_flat(dbg_q_occ_flat),
        .dbg_total_q_occ(dbg_total_q_occ),
        .dbg_max_q_occ(dbg_max_q_occ),
        .dbg_local_has_flit(dbg_local_has_flit),
        .dbg_class_is_vip(dbg_class_is_vip),
        .dbg_grant_valid(dbg_grant_valid),
        .dbg_grant_vc_flat(dbg_grant_vc_flat)
    );

    function integer id_x;
        input integer id;
        begin
            id_x = id % `XSIZE;
        end
    endfunction

    function integer id_y;
        input integer id;
        begin
            id_y = (id / `XSIZE) % `YSIZE;
        end
    endfunction

    function integer id_z;
        input integer id;
        begin
            id_z = id / (`XSIZE * `YSIZE);
        end
    endfunction

    function integer xyz_to_id;
        input integer x, y, z;
        begin
            xyz_to_id = z * (`XSIZE * `YSIZE) + y * `XSIZE + x;
        end
    endfunction

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst_n = 0;
        repeat (5) @(posedge clk);
        rst_n = 1;
    end

    initial begin
        fd_pkt   = $fopen("packet_lifecycle.csv", "w");
        fd_sum   = $fopen("dynamics_summary.csv", "w");
        fd_final = $fopen("final_summary.csv", "w");
        fd_zband = $fopen("zband_summary.csv", "w");

        $fwrite(fd_pkt,
            "pkt_id,class,src_id,dst_id,birth_cycle,death_cycle,return_time,hops\n");

        $fwrite(fd_sum,
            "cycle,alive_vip,alive_normal,done_vip,done_normal,total_q_occ,max_q_occ\n");

        $fwrite(fd_final,
            "inj_permille,sim_cycles,injected_vip,injected_normal,done_vip,done_normal,delivery_ratio_vip,delivery_ratio_normal,avg_rt_vip,avg_rt_normal,avg_hops_vip,avg_hops_normal,min_rt_vip,max_rt_vip,min_rt_normal,max_rt_normal,vip_req,normal_req,vip_grant,normal_grant,vip_grant_highvc,vip_grant_lowvc,normal_grant_highvc,normal_grant_lowvc,promoted_done_count\n");

        $fwrite(fd_zband,
            "band_name,done_count,avg_rt,avg_hops\n");
    end

    initial begin
        for (i = 0; i < 65536; i = i + 1) begin
            birth_cycle[i] = 0;
            death_cycle[i] = 0;
            src_id_arr[i]  = 0;
            dst_id_arr[i]  = 0;
            class_arr[i]   = 0;
            done_flag[i]   = 0;
            hops_done[i]   = 0;
            egress_id_done[i] = 0;
        end

        for (i = 0; i < `NUM_NODES; i = i + 1) begin
            pending_rem[i]       = 0;
            pending_pktid[i]     = 0;
            pending_dst_x[i]     = 0;
            pending_dst_y[i]     = 0;
            pending_dst_z[i]     = 0;
            pending_src_x[i]     = 0;
            pending_src_y[i]     = 0;
            pending_src_z[i]     = 0;
            pending_class_vip[i] = 0;
            pending_flit_idx[i]  = 0;
        end
    end

    // ------------------------------------------------------------
    // Injection engine
    // ------------------------------------------------------------
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            inj_valid <= 0;
            inj_flit  <= 0;
            cycle_count <= 0;
            next_pktid <= 0;

            injected_vip_total = 0;
            injected_normal_total = 0;

            vip_req_count = 0;
            normal_req_count = 0;
            vip_grant_count = 0;
            normal_grant_count = 0;
            vip_grant_highvc_count = 0;
            vip_grant_lowvc_count = 0;
            normal_grant_highvc_count = 0;
            normal_grant_lowvc_count = 0;

            promoted_done_count = 0;
        end else begin
            cycle_count <= cycle_count + 1;
            inj_valid <= 0;
            inj_flit  <= 0;

            for (n = 0; n < `NUM_NODES; n = n + 1) begin
                if (pending_rem[n] > 0) begin
                    inj_valid[n] <= 1'b1;

                    inj_flit[n*`FLIT_W + `F_VALID_BIT] <= 1'b1;
                    inj_flit[n*`FLIT_W + `F_CLASS_BIT] <= pending_class_vip[n][0];

                    inj_flit[n*`FLIT_W + `F_DSTX_LSB +: `XW] <= pending_dst_x[n][`XW-1:0];
                    inj_flit[n*`FLIT_W + `F_DSTY_LSB +: `YW] <= pending_dst_y[n][`YW-1:0];
                    inj_flit[n*`FLIT_W + `F_DSTZ_LSB +: `ZW] <= pending_dst_z[n][`ZW-1:0];

                    inj_flit[n*`FLIT_W + `F_SRCX_LSB +: `XW] <= pending_src_x[n][`XW-1:0];
                    inj_flit[n*`FLIT_W + `F_SRCY_LSB +: `YW] <= pending_src_y[n][`YW-1:0];
                    inj_flit[n*`FLIT_W + `F_SRCZ_LSB +: `ZW] <= pending_src_z[n][`ZW-1:0];

                    inj_flit[n*`FLIT_W + `F_HOPS_LSB +: `HOP_W] <= {`HOP_W{1'b0}};

                    if (pending_class_vip[n])
                        inj_flit[n*`FLIT_W + `F_AGE_LSB +: `AGE_W] <= 2;
                    else
                        inj_flit[n*`FLIT_W + `F_AGE_LSB +: `AGE_W] <= 0;

                    inj_flit[n*`FLIT_W + `F_PKTID_LSB +: `PKTID_W] <= pending_pktid[n][`PKTID_W-1:0];

                    if (pending_flit_idx[n] == 0) begin
                        inj_flit[n*`FLIT_W + `F_HEAD_BIT] <= 1'b1;
                        inj_flit[n*`FLIT_W + `F_TAIL_BIT] <= 1'b0;
                    end else if (pending_flit_idx[n] == (FLITS_PER_PKT-1)) begin
                        inj_flit[n*`FLIT_W + `F_HEAD_BIT] <= 1'b0;
                        inj_flit[n*`FLIT_W + `F_TAIL_BIT] <= 1'b1;
                    end else begin
                        inj_flit[n*`FLIT_W + `F_HEAD_BIT] <= 1'b0;
                        inj_flit[n*`FLIT_W + `F_TAIL_BIT] <= 1'b0;
                    end

                    pending_rem[n]      = pending_rem[n] - 1;
                    pending_flit_idx[n] = pending_flit_idx[n] + 1;
                end else begin
                    inj_roll = $urandom_range(0, 999);
                    if (inj_roll < INJ_PERMILLE) begin
                        src_x = id_x(n);
                        src_y = id_y(n);
                        src_z = id_z(n);

                        dst_x = $urandom_range(0, `XSIZE-1);
                        dst_y = $urandom_range(0, `YSIZE-1);
                        dst_z = $urandom_range(0, `ZSIZE-1);

                        if ((dst_x == src_x) && (dst_y == src_y) && (dst_z == src_z))
                            dst_x = (dst_x + 1) % `XSIZE;

                        is_vip = ($urandom_range(0, 99) < 33);

                        pending_pktid[n]     = next_pktid;
                        pending_dst_x[n]     = dst_x;
                        pending_dst_y[n]     = dst_y;
                        pending_dst_z[n]     = dst_z;
                        pending_src_x[n]     = src_x;
                        pending_src_y[n]     = src_y;
                        pending_src_z[n]     = src_z;
                        pending_class_vip[n] = is_vip;
                        pending_rem[n]       = FLITS_PER_PKT;
                        pending_flit_idx[n]  = 0;

                        birth_cycle[next_pktid] = cycle_count;
                        src_id_arr[next_pktid]  = n;
                        dst_id_arr[next_pktid]  = xyz_to_id(dst_x, dst_y, dst_z);
                        class_arr[next_pktid]   = is_vip;
                        done_flag[next_pktid]   = 0;
                        hops_done[next_pktid]   = 0;

                        if (is_vip)
                            injected_vip_total = injected_vip_total + 1;
                        else
                            injected_normal_total = injected_normal_total + 1;

                        next_pktid <= next_pktid + 1;

                        inj_valid[n] <= 1'b1;

                        inj_flit[n*`FLIT_W + `F_VALID_BIT] <= 1'b1;
                        inj_flit[n*`FLIT_W + `F_HEAD_BIT]  <= 1'b1;
                        inj_flit[n*`FLIT_W + `F_TAIL_BIT]  <= (FLITS_PER_PKT == 1);
                        inj_flit[n*`FLIT_W + `F_CLASS_BIT] <= is_vip[0];

                        inj_flit[n*`FLIT_W + `F_DSTX_LSB +: `XW] <= dst_x[`XW-1:0];
                        inj_flit[n*`FLIT_W + `F_DSTY_LSB +: `YW] <= dst_y[`YW-1:0];
                        inj_flit[n*`FLIT_W + `F_DSTZ_LSB +: `ZW] <= dst_z[`ZW-1:0];

                        inj_flit[n*`FLIT_W + `F_SRCX_LSB +: `XW] <= src_x[`XW-1:0];
                        inj_flit[n*`FLIT_W + `F_SRCY_LSB +: `YW] <= src_y[`YW-1:0];
                        inj_flit[n*`FLIT_W + `F_SRCZ_LSB +: `ZW] <= src_z[`ZW-1:0];

                        inj_flit[n*`FLIT_W + `F_HOPS_LSB +: `HOP_W] <= {`HOP_W{1'b0}};

                        if (is_vip)
                            inj_flit[n*`FLIT_W + `F_AGE_LSB +: `AGE_W] <= 2;
                        else
                            inj_flit[n*`FLIT_W + `F_AGE_LSB +: `AGE_W] <= 0;

                        inj_flit[n*`FLIT_W + `F_PKTID_LSB +: `PKTID_W] <= next_pktid[`PKTID_W-1:0];

                        pending_rem[n]      = FLITS_PER_PKT - 1;
                        pending_flit_idx[n] = 1;
                    end
                end
            end
        end
    end

    // ------------------------------------------------------------
    // Delivery monitor
    // ------------------------------------------------------------
    always @(posedge clk) begin
        if (rst_n) begin
            for (n = 0; n < `NUM_NODES; n = n + 1) begin
                if (egress_valid[n]) begin
                    if (egress_flit[n*`FLIT_W + `F_TAIL_BIT]) begin
                        pktid = egress_flit[n*`FLIT_W + `F_PKTID_LSB +: `PKTID_W];
                        hops  = egress_flit[n*`FLIT_W + `F_HOPS_LSB +: `HOP_W];

                        if (done_flag[pktid] == 0) begin
                            done_flag[pktid]   = 1;
                            death_cycle[pktid] = cycle_count;
                            hops_done[pktid]   = hops;
                            egress_id_done[pktid] = n;

                            if ((class_arr[pktid] == 0) &&
                                (egress_flit[n*`FLIT_W + `F_AGE_LSB +: `AGE_W] >= 6))
                                promoted_done_count = promoted_done_count + 1;

                            $fwrite(fd_pkt, "%0d,%s,%0d,%0d,%0d,%0d,%0d,%0d\n",
                                pktid,
                                class_arr[pktid] ? "VIP" : "NORMAL",
                                src_id_arr[pktid],
                                dst_id_arr[pktid],
                                birth_cycle[pktid],
                                cycle_count,
                                cycle_count - birth_cycle[pktid],
                                hops
                            );
                        end
                    end
                end
            end
        end
    end

    // ------------------------------------------------------------
    // Allocator / service-class monitor
    // ------------------------------------------------------------
    always @(posedge clk) begin
        if (rst_n) begin
            for (n = 0; n < `NUM_NODES; n = n + 1) begin
                grant_vc_n = dbg_grant_vc_flat[n*`VCW +: `VCW];

                if (dbg_local_has_flit[n]) begin
                    if (dbg_class_is_vip[n])
                        vip_req_count = vip_req_count + 1;
                    else
                        normal_req_count = normal_req_count + 1;
                end

                if (dbg_local_has_flit[n] && dbg_grant_valid[n]) begin
                    if (dbg_class_is_vip[n]) begin
                        vip_grant_count = vip_grant_count + 1;

                        if (grant_vc_n >= 4)
                            vip_grant_highvc_count = vip_grant_highvc_count + 1;
                        else
                            vip_grant_lowvc_count = vip_grant_lowvc_count + 1;

                        if (grant_vc_n < 4) begin
                            $display("[ASSERT][FAIL][cycle=%0d] service-VIP granted LOW VC: node=%0d vc=%0d",
                                     cycle_count, n, grant_vc_n);
                            $fatal;
                        end
                    end else begin
                        normal_grant_count = normal_grant_count + 1;

                        if (grant_vc_n < 4)
                            normal_grant_lowvc_count = normal_grant_lowvc_count + 1;
                        else
                            normal_grant_highvc_count = normal_grant_highvc_count + 1;

                        if (grant_vc_n >= 4) begin
                            $display("[ASSERT][FAIL][cycle=%0d] service-NORMAL granted HIGH VC: node=%0d vc=%0d",
                                     cycle_count, n, grant_vc_n);
                            $fatal;
                        end
                    end
                end
            end
        end
    end

    // ------------------------------------------------------------
    // Periodic summary
    // ------------------------------------------------------------
    always @(posedge clk) begin
        if (rst_n) begin
            if ((cycle_count > 0) && ((cycle_count % PRINT_EVERY) == 0)) begin
                alive_vip    = 0;
                alive_normal = 0;
                done_vip     = 0;
                done_normal  = 0;

                for (i = 0; i < next_pktid; i = i + 1) begin
                    if (done_flag[i]) begin
                        if (class_arr[i]) done_vip = done_vip + 1;
                        else              done_normal = done_normal + 1;
                    end else begin
                        if (class_arr[i]) alive_vip = alive_vip + 1;
                        else              alive_normal = alive_normal + 1;
                    end
                end

                $fwrite(fd_sum, "%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
                    cycle_count,
                    alive_vip,
                    alive_normal,
                    done_vip,
                    done_normal,
                    dbg_total_q_occ,
                    dbg_max_q_occ
                );

                $display("[TB][cycle=%0d] alive VIP=%0d NORMAL=%0d done VIP=%0d NORMAL=%0d total_q=%0d max_q=%0d",
                    cycle_count,
                    alive_vip,
                    alive_normal,
                    done_vip,
                    done_normal,
                    dbg_total_q_occ,
                    dbg_max_q_occ
                );

                $display("[DBG] node0 has=%0d svc_class=%0d grant=%0d vc=%0d",
                    dbg_local_has_flit[0],
                    dbg_class_is_vip[0],
                    dbg_grant_valid[0],
                    dbg_grant_vc_flat[0 +: `VCW]
                );
            end
        end
    end

    // ------------------------------------------------------------
    // Final summary
    // ------------------------------------------------------------
    initial begin
        wait(rst_n);
        repeat (SIM_CYCLES) @(posedge clk);

        seen_vip = 0;
        seen_normal = 0;
        sum_rt_vip = 0;
        sum_rt_normal = 0;
        sum_hops_vip = 0;
        sum_hops_normal = 0;

        min_rt_vip = 32'h7fffffff;
        max_rt_vip = 0;
        min_rt_normal = 32'h7fffffff;
        max_rt_normal = 0;

        for (i = 0; i < 4; i = i + 1) begin
            band_done_count[i] = 0;
            band_sum_rt[i]     = 0;
            band_sum_hops[i]   = 0;
        end

        for (i = 0; i < next_pktid; i = i + 1) begin
            if (done_flag[i]) begin
                rt_now   = death_cycle[i] - birth_cycle[i];
                hops_now = hops_done[i];

                src_z_of_pkt = egress_id_done[i] / (`XSIZE * `YSIZE);
                
                if (src_z_of_pkt < 2)
                    band_idx = 0;
                else if (src_z_of_pkt < 4)
                    band_idx = 1;
                else if (src_z_of_pkt < 6)
                    band_idx = 2;
                else
                    band_idx = 3;

                band_done_count[band_idx] = band_done_count[band_idx] + 1;
                band_sum_rt[band_idx]     = band_sum_rt[band_idx] + rt_now;
                band_sum_hops[band_idx]   = band_sum_hops[band_idx] + hops_now;

                if (class_arr[i]) begin
                    seen_vip = seen_vip + 1;
                    sum_rt_vip = sum_rt_vip + rt_now;
                    sum_hops_vip = sum_hops_vip + hops_now;
                    if (rt_now < min_rt_vip) min_rt_vip = rt_now;
                    if (rt_now > max_rt_vip) max_rt_vip = rt_now;
                end else begin
                    seen_normal = seen_normal + 1;
                    sum_rt_normal = sum_rt_normal + rt_now;
                    sum_hops_normal = sum_hops_normal + hops_now;
                    if (rt_now < min_rt_normal) min_rt_normal = rt_now;
                    if (rt_now > max_rt_normal) max_rt_normal = rt_now;
                end
            end
        end

        if (seen_vip > 0) begin
            avg_rt_vip = sum_rt_vip * 1.0 / seen_vip;
            avg_hops_vip = sum_hops_vip * 1.0 / seen_vip;
        end else begin
            avg_rt_vip = 0.0;
            avg_hops_vip = 0.0;
            min_rt_vip = 0;
            max_rt_vip = 0;
        end

        if (seen_normal > 0) begin
            avg_rt_normal = sum_rt_normal * 1.0 / seen_normal;
            avg_hops_normal = sum_hops_normal * 1.0 / seen_normal;
        end else begin
            avg_rt_normal = 0.0;
            avg_hops_normal = 0.0;
            min_rt_normal = 0;
            max_rt_normal = 0;
        end

        if (injected_vip_total > 0)
            delivery_ratio_vip = seen_vip * 1.0 / injected_vip_total;
        else
            delivery_ratio_vip = 0.0;

        if (injected_normal_total > 0)
            delivery_ratio_normal = seen_normal * 1.0 / injected_normal_total;
        else
            delivery_ratio_normal = 0.0;

        $fwrite(fd_final,
            "%0d,%0d,%0d,%0d,%0d,%0d,%0f,%0f,%0f,%0f,%0f,%0f,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
            INJ_PERMILLE,
            SIM_CYCLES,
            injected_vip_total,
            injected_normal_total,
            seen_vip,
            seen_normal,
            delivery_ratio_vip,
            delivery_ratio_normal,
            avg_rt_vip,
            avg_rt_normal,
            avg_hops_vip,
            avg_hops_normal,
            min_rt_vip,
            max_rt_vip,
            min_rt_normal,
            max_rt_normal,
            vip_req_count,
            normal_req_count,
            vip_grant_count,
            normal_grant_count,
            vip_grant_highvc_count,
            vip_grant_lowvc_count,
            normal_grant_highvc_count,
            normal_grant_lowvc_count,
            promoted_done_count
        );

        for (i = 0; i < 4; i = i + 1) begin
            if (band_done_count[i] > 0) begin
                band_avg_rt   = band_sum_rt[i] * 1.0 / band_done_count[i];
                band_avg_hops = band_sum_hops[i] * 1.0 / band_done_count[i];
            end else begin
                band_avg_rt   = 0.0;
                band_avg_hops = 0.0;
            end

            if (i == 0)
                $fwrite(fd_zband, "ELITE,%0d,%0f,%0f\n", band_done_count[i], band_avg_rt, band_avg_hops);
            else if (i == 1)
                $fwrite(fd_zband, "EGALITARIAN,%0d,%0f,%0f\n", band_done_count[i], band_avg_rt, band_avg_hops);
            else if (i == 2)
                $fwrite(fd_zband, "RESCUE,%0d,%0f,%0f\n", band_done_count[i], band_avg_rt, band_avg_hops);
            else
                $fwrite(fd_zband, "ADAPTIVE,%0d,%0f,%0f\n", band_done_count[i], band_avg_rt, band_avg_hops);
        end

        $display("[TB] Simulation completed at cycle %0d", cycle_count);
        $display("[TB] injected VIP=%0d NORMAL=%0d", injected_vip_total, injected_normal_total);
        $display("[TB] done     VIP=%0d NORMAL=%0d", seen_vip, seen_normal);
        $display("[TB] promoted NORMAL->serviceVIP done count=%0d", promoted_done_count);
        $display("[TB] delivery ratio VIP=%0f NORMAL=%0f", delivery_ratio_vip, delivery_ratio_normal);
        $display("[TB] alloc stats VIP(req=%0d grant=%0d hi=%0d lo=%0d) NORMAL(req=%0d grant=%0d hi=%0d lo=%0d)",
            vip_req_count, vip_grant_count, vip_grant_highvc_count, vip_grant_lowvc_count,
            normal_req_count, normal_grant_count, normal_grant_highvc_count, normal_grant_lowvc_count
        );
        $display("[TB] CSV exported: packet_lifecycle.csv, dynamics_summary.csv, final_summary.csv, zband_summary.csv");

        $fclose(fd_pkt);
        $fclose(fd_sum);
        $fclose(fd_final);
        $fclose(fd_zband);
        $finish;
    end

endmodule