`timescale 1ns/1ps
`include "noc_defs.svh"

module tb_torus128_dynamics #(
    parameter integer INJ_PERMILLE  = 50,
    parameter integer SIM_CYCLES    = 20000,
    parameter integer PRINT_EVERY   = 1000,
    parameter integer FLITS_PER_PKT = 3
);

    reg clk;
    reg rst_n;

    reg  [`NUM_NODES-1:0]          inj_valid;
    reg  [`NUM_NODES*`FLIT_W-1:0]  inj_flit;

    wire [`NUM_NODES-1:0]          egress_valid;
    wire [`NUM_NODES*`FLIT_W-1:0]  egress_flit;

    wire [`NUM_NODES*32-1:0]       dbg_q_occ_flat;
    wire [31:0]                    dbg_total_q_occ;
    wire [31:0]                    dbg_max_q_occ;

    wire [`NUM_NODES-1:0]          dbg_local_has_flit;
    wire [`NUM_NODES-1:0]          dbg_class_is_vip;
    wire [`NUM_NODES-1:0]          dbg_grant_valid;
    wire [`NUM_NODES*`VCW-1:0]     dbg_grant_vc_flat;

    
    wire [`NUM_NODES*`VCW-1:0]     dbg_grant_port_flat;
    wire [`NUM_NODES-1:0]          dbg_send_valid_flat;
    wire [`NUM_NODES*`VCW-1:0]     dbg_send_port_flat;
    wire [`NUM_NODES*`FLIT_W-1:0]  dbg_send_flit_flat;
integer fd_pkt, fd_sum, fd_final, fd_zband, fd_zone, fd_trace, fd_move_trace, fd_hop_trace;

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
    integer class_arr   [0:65535];
    integer done_flag   [0:65535];
    integer hops_done   [0:65535];
    integer egress_id_done [0:65535];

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

    // Final per-zone aggregates by egress zone
    integer band_done_count [0:3];
    integer band_sum_rt     [0:3];
    integer band_sum_hops   [0:3];
    real    band_avg_rt;
    real    band_avg_hops;
    integer zone_of_pkt;

    // Zone-level dynamics summary (RQ2)
    integer q_occ_elite, q_occ_egalitarian, q_occ_rescue, q_occ_adaptive;
    integer done_elite, done_egalitarian, done_rescue, done_adaptive;
    integer alive_elite, alive_egalitarian, alive_rescue, alive_adaptive;
    integer inj_elite, inj_egalitarian, inj_rescue, inj_adaptive;

    integer inj_elite_total, inj_egalitarian_total, inj_rescue_total, inj_adaptive_total;
    integer zone_of_node;
    integer zone_of_src;

    // Per-node fixed packet injection state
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
    ,
        .dbg_grant_port_flat(dbg_grant_port_flat),
        .dbg_send_valid_flat(dbg_send_valid_flat),
        .dbg_send_port_flat(dbg_send_port_flat),
        .dbg_send_flit_flat(dbg_send_flit_flat)
);

    function integer id_x;
        input integer id;
        begin
            id_x = id % `XSIZE;
        end
    endfunction

    

function automatic integer torus_next_node_from_port;
    input integer nid;
    input integer out_port;
    integer x, y, z;
begin
    x = id_x(nid);
    y = id_y(nid);
    z = id_z(nid);

    case (out_port)
        `PORT_XP: torus_next_node_from_port = xyz_to_id((x + 1) % `XSIZE, y, z);
        `PORT_XM: torus_next_node_from_port = xyz_to_id((x + `XSIZE - 1) % `XSIZE, y, z);
        `PORT_YP: torus_next_node_from_port = xyz_to_id(x, (y + 1) % `YSIZE, z);
        `PORT_YM: torus_next_node_from_port = xyz_to_id(x, (y + `YSIZE - 1) % `YSIZE, z);
        `PORT_ZP: torus_next_node_from_port = xyz_to_id(x, y, (z + 1) % `ZSIZE);
        `PORT_ZM: torus_next_node_from_port = xyz_to_id(x, y, (z + `ZSIZE - 1) % `ZSIZE);
        default:  torus_next_node_from_port = -1;
    endcase
end
endfunction

task dump_node_trace;
    integer tn;
    integer tx, ty, tzcoord;
    integer zband;
    integer tq;
    integer tvc;
begin
    for (tn = 0; tn < `NUM_NODES; tn = tn + 1) begin
        tx = id_x(tn);
        ty = id_y(tn);
        tzcoord = id_z(tn);
        zband = node_zone(tn);
        tq = dbg_q_occ_flat[tn*32 +: 32];
        tvc = dbg_grant_vc_flat[tn*`VCW +: `VCW];

        $fwrite(fd_trace, "%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
            cycle_count,
            tn,
            tx,
            ty,
            tzcoord,
            zband,
            tq,
            dbg_local_has_flit[tn],
            dbg_class_is_vip[tn],
            dbg_grant_valid[tn],
            tvc
        );
    end
end
endtask



task dump_packet_hop_trace;
    integer tn;
    integer out_port;
    integer next_id;
    reg [`FLIT_W-1:0] tflit;
    integer pkt_id;
    integer srcx, srcy, srcz, dstx, dsty, dstz;
    integer headb, tailb, clsb;
begin
    for (tn = 0; tn < `NUM_NODES; tn = tn + 1) begin
        if (dbg_send_valid_flat[tn]) begin
            out_port = dbg_send_port_flat[tn*`VCW +: `VCW];
            tflit = dbg_send_flit_flat[tn*`FLIT_W +: `FLIT_W];
            pkt_id = tflit[`F_PKTID_MSB:`F_PKTID_LSB];
            srcx   = tflit[`F_SRCX_MSB:`F_SRCX_LSB];
            srcy   = tflit[`F_SRCY_MSB:`F_SRCY_LSB];
            srcz   = tflit[`F_SRCZ_MSB:`F_SRCZ_LSB];
            dstx   = tflit[`F_DSTX_MSB:`F_DSTX_LSB];
            dsty   = tflit[`F_DSTY_MSB:`F_DSTY_LSB];
            dstz   = tflit[`F_DSTZ_MSB:`F_DSTZ_LSB];
            headb  = tflit[`F_HEAD_BIT];
            tailb  = tflit[`F_TAIL_BIT];
            clsb   = tflit[`F_CLASS_BIT];
            next_id = torus_next_node_from_port(tn, out_port);

            $fwrite(fd_hop_trace,
                "%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
                cycle_count, tn, out_port, next_id, pkt_id,
                srcx, srcy, srcz, dstx, dsty, dstz, headb, tailb, clsb
            );
        end
    end
end
endtask


task dump_move_trace;
    integer tn;
    integer tx, ty, tzcoord;
    integer next_id;
    integer out_port;
    integer pkt_id;
begin
    for (tn = 0; tn < `NUM_NODES; tn = tn + 1) begin
        out_port = dbg_grant_port_flat[tn*`VCW +: `VCW];
        if (dbg_grant_valid[tn]) begin
            next_id = torus_next_node_from_port(tn, out_port);
            pkt_id = -1;
            $fwrite(fd_move_trace, "%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
                cycle_count,
                tn,
                id_x(tn),
                id_y(tn),
                id_z(tn),
                pkt_id,
                dbg_class_is_vip[tn],
                dbg_grant_valid[tn],
                out_port,
                next_id,
                (next_id >= 0) ? id_x(next_id) : -1,
                (next_id >= 0) ? id_y(next_id) : -1,
                (next_id >= 0) ? id_z(next_id) : -1
            );
        end
    end
end
endtask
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

    // 0: ELITE, 1: EGALITARIAN, 2: RESCUE, 3: ADAPTIVE
    function integer node_zone;
        input integer node_id;
        integer z;
        begin
            z = node_id / (`XSIZE * `YSIZE);

            if (z < 2)
                node_zone = 0;
            else if (z < 4)
                node_zone = 1;
            else if (z < 6)
                node_zone = 2;
            else
                node_zone = 3;
        end
    endfunction

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst_n = 1'b0;
        repeat (5) @(posedge clk);
        rst_n = 1'b1;
    end

    initial begin
        fd_pkt   = $fopen("packet_lifecycle.csv", "w");
        fd_sum   = $fopen("dynamics_summary.csv", "w");
        fd_final = $fopen("final_summary.csv", "w");
        fd_zband = $fopen("zband_summary.csv", "w");
        fd_zone  = $fopen("zone_dynamics_summary.csv", "w");

        
    
    fd_move_trace = $fopen("packet_move_trace.csv", "w");
    fd_hop_trace = $fopen("packet_hop_trace.csv", "w");
fd_trace = $fopen("node_trace.csv", "w");

    fd_move_trace = $fopen("packet_move_trace.csv", "w");
    fd_hop_trace = $fopen("packet_hop_trace.csv", "w");
$fwrite(fd_pkt,
            "pkt_id,class,src_id,dst_id,birth_cycle,death_cycle,return_time,hops\n");

    $fwrite(fd_trace,
        "cycle,node_id,x,y,z,zone,q_occ,has_flit,class_is_vip,grant_valid,grant_vc\n");

        

    $fwrite(fd_move_trace,
        "cycle,node_id,x,y,z,pkt_id,class_is_vip,grant_valid,out_port,next_node_id,next_x,next_y,next_z\n");$fwrite(fd_sum,
            "cycle,alive_vip,alive_normal,done_vip,done_normal,total_q_occ,max_q_occ\n");

        $fwrite(fd_final,
            "inj_permille,sim_cycles,injected_vip,injected_normal,done_vip,done_normal,delivery_ratio_vip,delivery_ratio_normal,avg_rt_vip,avg_rt_normal,avg_hops_vip,avg_hops_normal,min_rt_vip,max_rt_vip,min_rt_normal,max_rt_normal,vip_req,normal_req,vip_grant,normal_grant,vip_grant_highvc,vip_grant_lowvc,normal_grant_highvc,normal_grant_lowvc,promoted_done_count\n");

        $fwrite(fd_zband,
            "band_name,done_count,avg_rt,avg_hops\n");

        $fwrite(fd_zone,
            "cycle,q_occ_elite,q_occ_egalitarian,q_occ_rescue,q_occ_adaptive,done_elite,done_egalitarian,done_rescue,done_adaptive,alive_elite,alive_egalitarian,alive_rescue,alive_adaptive,inj_elite,inj_egalitarian,inj_rescue,inj_adaptive\n");
    end

    initial begin
        for (i = 0; i < 65536; i = i + 1) begin
            birth_cycle[i]    = 0;
            death_cycle[i]    = 0;
            src_id_arr[i]     = 0;
            dst_id_arr[i]     = 0;
            class_arr[i]      = 0;
            done_flag[i]      = 0;
            hops_done[i]      = 0;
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
            inj_valid <= {`NUM_NODES{1'b0}};
            inj_flit  <= {(`NUM_NODES*`FLIT_W){1'b0}};
            cycle_count = 0;
            next_pktid = 0;

            injected_vip_total = 0;
            injected_normal_total = 0;

            inj_elite_total       = 0;
            inj_egalitarian_total = 0;
            inj_rescue_total      = 0;
            inj_adaptive_total    = 0;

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
            cycle_count = cycle_count + 1;

            inj_valid <= {`NUM_NODES{1'b0}};
            inj_flit  <= {(`NUM_NODES*`FLIT_W){1'b0}};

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
                        egress_id_done[next_pktid] = 0;

                        if (is_vip)
                            injected_vip_total = injected_vip_total + 1;
                        else
                            injected_normal_total = injected_normal_total + 1;

                        zone_of_src = node_zone(n);
                        case (zone_of_src)
                            0: inj_elite_total       = inj_elite_total + 1;
                            1: inj_egalitarian_total = inj_egalitarian_total + 1;
                            2: inj_rescue_total      = inj_rescue_total + 1;
                            3: inj_adaptive_total    = inj_adaptive_total + 1;
                        endcase

                        next_pktid = next_pktid + 1;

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

                q_occ_elite       = 0;
                q_occ_egalitarian = 0;
                q_occ_rescue      = 0;
                q_occ_adaptive    = 0;

                done_elite        = 0;
                done_egalitarian  = 0;
                done_rescue       = 0;
                done_adaptive     = 0;

                alive_elite       = 0;
                alive_egalitarian = 0;
                alive_rescue      = 0;
                alive_adaptive    = 0;

                inj_elite       = inj_elite_total;
                inj_egalitarian = inj_egalitarian_total;
                inj_rescue      = inj_rescue_total;
                inj_adaptive    = inj_adaptive_total;

                for (n = 0; n < `NUM_NODES; n = n + 1) begin
                    zone_of_node = node_zone(n);

                    case (zone_of_node)
                        0: q_occ_elite       = q_occ_elite       + dbg_q_occ_flat[n*32 +: 32];
                        1: q_occ_egalitarian = q_occ_egalitarian + dbg_q_occ_flat[n*32 +: 32];
                        2: q_occ_rescue      = q_occ_rescue      + dbg_q_occ_flat[n*32 +: 32];
                        3: q_occ_adaptive    = q_occ_adaptive    + dbg_q_occ_flat[n*32 +: 32];
                    endcase
                end

                for (i = 0; i < next_pktid; i = i + 1) begin
                    zone_of_pkt = node_zone(src_id_arr[i]);

                    if (done_flag[i]) begin
                        if (class_arr[i])
                            done_vip = done_vip + 1;
                        else
                            done_normal = done_normal + 1;

                        case (zone_of_pkt)
                            0: done_elite       = done_elite + 1;
                            1: done_egalitarian = done_egalitarian + 1;
                            2: done_rescue      = done_rescue + 1;
                            3: done_adaptive    = done_adaptive + 1;
                        endcase
                    end else begin
                        if (class_arr[i])
                            alive_vip = alive_vip + 1;
                        else
                            alive_normal = alive_normal + 1;

                        case (zone_of_pkt)
                            0: alive_elite       = alive_elite + 1;
                            1: alive_egalitarian = alive_egalitarian + 1;
                            2: alive_rescue      = alive_rescue + 1;
                            3: alive_adaptive    = alive_adaptive + 1;
                        endcase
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

                $fwrite(fd_zone,
                    "%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
                    cycle_count,
                    q_occ_elite,
                    q_occ_egalitarian,
                    q_occ_rescue,
                    q_occ_adaptive,
                    done_elite,
                    done_egalitarian,
                    done_rescue,
                    done_adaptive,
                    alive_elite,
                    alive_egalitarian,
                    alive_rescue,
                    alive_adaptive,
                    inj_elite,
                    inj_egalitarian,
                    inj_rescue,
                    inj_adaptive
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

                $display("[TB][zone][cycle=%0d] q_occ E=%0d G=%0d R=%0d A=%0d | done E=%0d G=%0d R=%0d A=%0d | alive E=%0d G=%0d R=%0d A=%0d | inj E=%0d G=%0d R=%0d A=%0d",
                    cycle_count,
                    q_occ_elite, q_occ_egalitarian, q_occ_rescue, q_occ_adaptive,
                    done_elite, done_egalitarian, done_rescue, done_adaptive,
                    alive_elite, alive_egalitarian, alive_rescue, alive_adaptive,
                    inj_elite, inj_egalitarian, inj_rescue, inj_adaptive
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

                zone_of_pkt = node_zone(egress_id_done[i]);

                band_done_count[zone_of_pkt] = band_done_count[zone_of_pkt] + 1;
                band_sum_rt[zone_of_pkt]     = band_sum_rt[zone_of_pkt] + rt_now;
                band_sum_hops[zone_of_pkt]   = band_sum_hops[zone_of_pkt] + hops_now;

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
            avg_rt_vip   = sum_rt_vip   * 1.0 / seen_vip;
            avg_hops_vip = sum_hops_vip * 1.0 / seen_vip;
        end else begin
            avg_rt_vip   = 0.0;
            avg_hops_vip = 0.0;
            min_rt_vip   = 0;
            max_rt_vip   = 0;
        end

        if (seen_normal > 0) begin
            avg_rt_normal   = sum_rt_normal   * 1.0 / seen_normal;
            avg_hops_normal = sum_hops_normal * 1.0 / seen_normal;
        end else begin
            avg_rt_normal   = 0.0;
            avg_hops_normal = 0.0;
            min_rt_normal   = 0;
            max_rt_normal   = 0;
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
        $display("[TB] per-zone injected E=%0d G=%0d R=%0d A=%0d",
            inj_elite_total, inj_egalitarian_total, inj_rescue_total, inj_adaptive_total);
        $display("[TB] promoted NORMAL->serviceVIP done count=%0d", promoted_done_count);
        $display("[TB] delivery ratio VIP=%0f NORMAL=%0f", delivery_ratio_vip, delivery_ratio_normal);
        $display("[TB] alloc stats VIP(req=%0d grant=%0d hi=%0d lo=%0d) NORMAL(req=%0d grant=%0d hi=%0d lo=%0d)",
            vip_req_count, vip_grant_count, vip_grant_highvc_count, vip_grant_lowvc_count,
            normal_req_count, normal_grant_count, normal_grant_highvc_count, normal_grant_lowvc_count
        );
        $display("[TB] CSV exported: packet_lifecycle.csv, dynamics_summary.csv, final_summary.csv, zband_summary.csv, zone_dynamics_summary.csv");

        $fclose(fd_pkt);
        $fclose(fd_sum);
        $fclose(fd_final);
        $fclose(fd_zband);
        $fclose(fd_zone);
        $finish;
    end

always @(posedge clk) begin
    if (rst_n) begin
        dump_node_trace();
    end
end

always @(posedge clk) begin
    if (rst_n) begin
        dump_move_trace();
        dump_packet_hop_trace();
    end
end



endmodule