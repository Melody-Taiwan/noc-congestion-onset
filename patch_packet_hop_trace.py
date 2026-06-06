from pathlib import Path
import re

ROOT = Path(".")

def backup(path: Path):
    bak = path.with_suffix(path.suffix + ".pkthop.bak")
    if not bak.exists():
        bak.write_text(path.read_text())
    return bak

def patch_router(path_str: str):
    path = ROOT / path_str
    txt = path.read_text()
    backup(path)

    if "dbg_send_valid" not in txt:
        txt = re.sub(
            r'(output reg\s+\[31:0\]\s+dbg_packets_delivered\s*)(\)\s*;)',
            r'\1,\n    output reg                           dbg_send_valid,\n    output reg  [`VCW-1:0]                  dbg_send_port,\n    output reg  [`FLIT_W-1:0]               dbg_send_flit\n\2',
            txt,
            count=1
        )

    if "dbg_send_valid          = 1'b0;" not in txt:
        txt = txt.replace(
            "        grant_valid             = 1'b0;\n        grant_vc                = {`VCW{1'b0}};\n",
            "        grant_valid             = 1'b0;\n        grant_vc                = {`VCW{1'b0}};\n        dbg_send_valid          = 1'b0;\n        dbg_send_port           = {`VCW{1'b0}};\n        dbg_send_flit           = {`FLIT_W{1'b0}};\n"
        )

    candidates = [
        "in_flit_arr[chosen_in]",
        "flit_arr[chosen_in]",
        "in_flit_i[chosen_in*`FLIT_W +: `FLIT_W]",
        "flit_i[chosen_in*`FLIT_W +: `FLIT_W]",
        "flit_in_arr[chosen_in]",
    ]
    flit_expr = None
    for c in candidates:
        if c in txt:
            flit_expr = c
            break

    if flit_expr is None:
        flit_expr = "{`FLIT_W{1'b0}}"

    if "dbg_send_valid = 1'b1;" not in txt:
        txt = txt.replace(
            "                grant_valid = 1'b1;\n                dbg_grant_port = o[`VCW-1:0];\n",
            f"                grant_valid = 1'b1;\n                dbg_grant_port = o[`VCW-1:0];\n                dbg_send_valid = 1'b1;\n                dbg_send_port = o[`VCW-1:0];\n                dbg_send_flit = {flit_expr};\n"
        )

    path.write_text(txt)
    print(f"patched router: {path}")

def patch_top(path_str: str):
    path = ROOT / path_str
    txt = path.read_text()
    backup(path)

    if "dbg_send_valid_flat" not in txt:
        txt = re.sub(
            r'(output wire \[`NUM_NODES\*`VCW-1:0\]\s+dbg_grant_port_flat\s*)(\)\s*;)',
            r'\1,\n    output wire [`NUM_NODES-1:0]            dbg_send_valid_flat,\n    output wire [`NUM_NODES*`VCW-1:0]        dbg_send_port_flat,\n    output wire [`NUM_NODES*`FLIT_W-1:0]      dbg_send_flit_flat\n\2',
            txt,
            count=1
        )

    if "assign dbg_send_valid_flat" not in txt:
        txt = txt.replace(
            "            assign dbg_grant_port_flat[n*`VCW +: `VCW] = u_router.dbg_grant_port;\n",
            "            assign dbg_grant_port_flat[n*`VCW +: `VCW] = u_router.dbg_grant_port;\n"
            "            assign dbg_send_valid_flat[n] = u_router.dbg_send_valid;\n"
            "            assign dbg_send_port_flat[n*`VCW +: `VCW] = u_router.dbg_send_port;\n"
            "            assign dbg_send_flit_flat[n*`FLIT_W +: `FLIT_W] = u_router.dbg_send_flit;\n"
        )

    path.write_text(txt)
    print(f"patched top: {path}")

def patch_tb(path_str: str, trace_name: str, topo: str):
    path = ROOT / path_str
    txt = path.read_text()
    backup(path)

    if "dbg_send_valid_flat" not in txt:
        txt = txt.replace(
            "    wire [`NUM_NODES*`VCW-1:0]     dbg_grant_port_flat;\n",
            "    wire [`NUM_NODES*`VCW-1:0]     dbg_grant_port_flat;\n"
            "    wire [`NUM_NODES-1:0]          dbg_send_valid_flat;\n"
            "    wire [`NUM_NODES*`VCW-1:0]     dbg_send_port_flat;\n"
            "    wire [`NUM_NODES*`FLIT_W-1:0]  dbg_send_flit_flat;\n"
        )

    if ".dbg_send_valid_flat(dbg_send_valid_flat)" not in txt:
        txt = txt.replace(
            "        .dbg_grant_port_flat(dbg_grant_port_flat)\n",
            "        .dbg_grant_port_flat(dbg_grant_port_flat),\n"
            "        .dbg_send_valid_flat(dbg_send_valid_flat),\n"
            "        .dbg_send_port_flat(dbg_send_port_flat),\n"
            "        .dbg_send_flit_flat(dbg_send_flit_flat)\n"
        )

    txt = txt.replace(
        "integer fd_pkt, fd_sum, fd_final, fd_zband, fd_zone, fd_trace, fd_move_trace;",
        "integer fd_pkt, fd_sum, fd_final, fd_zband, fd_zone, fd_trace, fd_move_trace, fd_hop_trace;"
    )
    txt = txt.replace(
        "integer fd_pkt, fd_sum, fd_final, fd_zband, fd_zone, fd_move_trace;",
        "integer fd_pkt, fd_sum, fd_final, fd_zband, fd_zone, fd_move_trace, fd_hop_trace;"
    )

    if trace_name not in txt:
        txt = txt.replace(
            '    fd_move_trace = $fopen("packet_move_trace.csv", "w");\n',
            '    fd_move_trace = $fopen("packet_move_trace.csv", "w");\n'
            f'    fd_hop_trace = $fopen("{trace_name}", "w");\n'
        )
        txt = txt.replace(
            '    fd_move_trace = $fopen("packet_move_trace_fbfly128.csv", "w");\n',
            '    fd_move_trace = $fopen("packet_move_trace_fbfly128.csv", "w");\n'
            f'    fd_hop_trace = $fopen("{trace_name}", "w");\n'
        )

    if "cycle,node_id,out_port,next_node_id,pkt_id,src_x,src_y,src_z,dst_x,dst_y,dst_z,head,tail,class_is_vip" not in txt:
        txt = txt.replace(
            '    $fwrite(fd_move_trace,\n        "cycle,node_id,x,y,z,pkt_id,class_is_vip,grant_valid,out_port,next_node_id,next_x,next_y,next_z\\n");\n',
            '    $fwrite(fd_move_trace,\n        "cycle,node_id,x,y,z,pkt_id,class_is_vip,grant_valid,out_port,next_node_id,next_x,next_y,next_z\\n");\n'
            '    $fwrite(fd_hop_trace,\n'
            '        "cycle,node_id,out_port,next_node_id,pkt_id,src_x,src_y,src_z,dst_x,dst_y,dst_z,head,tail,class_is_vip\\n");\n'
        )

    if "task dump_packet_hop_trace;" not in txt:
        helper = """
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
"""
        if topo == "torus":
            helper += "            next_id = torus_next_node_from_port(tn, out_port);\n"
        else:
            helper += "            next_id = fbfly_next_node_from_port(tn, out_port);\n"

        helper += """
            $fwrite(fd_hop_trace,
                "%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\\n",
                cycle_count, tn, out_port, next_id, pkt_id,
                srcx, srcy, srcz, dstx, dsty, dstz, headb, tailb, clsb
            );
        end
    end
end
endtask
"""
        txt = txt.replace("task dump_move_trace;", helper + "\n\ntask dump_move_trace;")

    if "dump_packet_hop_trace();" not in txt:
        txt = txt.replace(
            "        dump_move_trace();\n",
            "        dump_move_trace();\n        dump_packet_hop_trace();\n"
        )

    path.write_text(txt)
    print(f"patched tb: {path}")

patch_router("rtl/router/router_top.sv")
patch_router("rtl_fbfly/router/fbfly_router_top_128.sv")
patch_top("rtl/network/torus128_top.sv")
patch_top("rtl_fbfly/network/fbfly128_top_128.sv")
patch_tb("tb/tb_torus128_dynamics.sv", "packet_hop_trace.csv", "torus")
patch_tb("tb/tb_fbfly128_dynamics_128.sv", "packet_hop_trace_fbfly128.csv", "fbfly")

print("done")
