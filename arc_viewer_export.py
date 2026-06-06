import math
from pathlib import Path
import pandas as pd
import plotly.graph_objects as go
from plotly.subplots import make_subplots

ZONE_NAMES = {0: "ELITE", 1: "EGALITARIAN", 2: "RESCUE", 3: "ADAPTIVE"}
VIP_EDGE = "#00d5ff"
NORMAL_EDGE = "#2f2f2f"

def zone_name(z: int) -> str:
    return ZONE_NAMES[z // 2]

def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x

def build_positions(spread: float = 1.0, z_shift: float = 0.23):
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                px = spread * (x + z * z_shift)
                py = spread * ((3 - y) + z * z_shift)
                pos[nid] = (px, py)
    return pos

def make_arc_points(p0, p1, axis_hint="x", strength=0.28, n=18):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)
    if dist == 0:
        return [x0, x1], [y0, y1]
    nx, ny = -dy / dist, dx / dist
    sign = 1.0
    if axis_hint == "y":
        sign = -1.0
    elif axis_hint == "z":
        sign = 1.0 if abs(dx) > abs(dy) else -1.0
    bend = strength * max(0.4, dist) * sign
    cx, cy = mx + bend * nx, my + bend * ny
    xs, ys = [], []
    for i in range(n):
        t = i / (n - 1)
        xa = (1 - t) * (1 - t) * x0 + 2 * (1 - t) * t * cx + t * t * x1
        ya = (1 - t) * (1 - t) * y0 + 2 * (1 - t) * t * cy + t * t * y1
        xs.append(xa)
        ys.append(ya)
    return xs, ys

def load_csv(path):
    return pd.read_csv(path)

def filter_nodes(df, cycle, zone_filter="ALL", vip_mode="ALL", q_min=0):
    cur = df[df["cycle"] == cycle].copy()
    if zone_filter != "ALL":
        zid = [k for k, v in ZONE_NAMES.items() if v == zone_filter][0]
        cur = cur[cur["zone"] == zid]
    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]
    cur = cur[cur["q_occ"] >= q_min]
    return cur

def filter_moves(df, cycle, zone_filter="ALL", vip_mode="ALL"):
    cur = df[df["cycle"] == cycle].copy()
    cur = cur[cur["next_node_id"] >= 0]
    if zone_filter != "ALL":
        wanted_z = [z for z in range(8) if zone_name(z) == zone_filter]
        cur = cur[cur["z"].isin(wanted_z)]
    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]
    return cur

def add_panel(fig, col, title, node_df, move_df, cycle, pos):
    cur_nodes = filter_nodes(node_df, cycle, "ALL", "ALL", 0)
    cur_moves = filter_moves(move_df, cycle, "ALL", "ALL")

    for _, row in cur_moves.iterrows():
        src = int(row["node_id"])
        dst = int(row["next_node_id"])
        if src not in pos or dst not in pos:
            continue
        axis_hint = "x"
        if int(row["y"]) != int(row["next_y"]):
            axis_hint = "y"
        elif int(row["z"]) != int(row["next_z"]):
            axis_hint = "z"
        color = VIP_EDGE if int(row["class_is_vip"]) == 1 else NORMAL_EDGE
        width = 4 if int(row["class_is_vip"]) == 1 else 2
        xs, ys = make_arc_points(pos[src], pos[dst], axis_hint=axis_hint)
        fig.add_trace(
            go.Scatter(
                x=xs, y=ys, mode="lines",
                line=dict(color=color, width=width),
                opacity=0.9, hoverinfo="skip", showlegend=False
            ),
            row=1, col=col
        )

    qmax = max(1, int(node_df["q_occ"].max()))
    xs, ys, sizes, colors, hover = [], [], [], [], []
    for _, row in cur_nodes.iterrows():
        nid = int(row["node_id"])
        px, py = pos[nid]
        xs.append(px)
        ys.append(py)
        sizes.append(10 + 5 * int(row["has_flit"]) + 7 * int(row["grant_valid"]))
        colors.append(int(row["q_occ"]))
        hover.append(
            f"node={nid}<br>x={int(row['x'])} y={int(row['y'])} z={int(row['z'])}<br>"
            f"zone={ZONE_NAMES[int(row['zone'])]}<br>q_occ={int(row['q_occ'])}<br>"
            f"has_flit={int(row['has_flit'])}<br>grant_valid={int(row['grant_valid'])}<br>"
            f"class_is_vip={int(row['class_is_vip'])}"
        )

    fig.add_trace(
        go.Scatter(
            x=xs, y=ys, mode="markers",
            marker=dict(
                size=sizes, color=colors, colorscale="Magma",
                cmin=0, cmax=qmax, line=dict(color="#111111", width=0.6),
                colorbar=dict(title="q_occ") if col == 2 else None
            ),
            text=hover, hovertemplate="%{text}<extra></extra>", showlegend=False
        ),
        row=1, col=col
    )

    for z in range(8):
        nid = xyz_to_id(0, 0, z)
        px, py = pos[nid]
        fig.add_annotation(
            x=px - 0.75, y=py - 0.1,
            text=f"z={z}<br>{zone_name(z)}",
            showarrow=False, font=dict(size=9),
            xref=f"x{'' if col == 1 else col}", yref=f"y{'' if col == 1 else col}"
        )

def make_frame(cycle, torus_node, torus_move, fbfly_node, fbfly_move, pos):
    fig = make_subplots(rows=1, cols=2, subplot_titles=[f"Torus — cycle {cycle}", f"FBFly128 — cycle {cycle}"])
    add_panel(fig, 1, "Torus", torus_node, torus_move, cycle, pos)
    add_panel(fig, 2, "FBFly128", fbfly_node, fbfly_move, cycle, pos)

    fig.update_xaxes(visible=False)
    fig.update_yaxes(visible=False, scaleanchor="x", scaleratio=1)
    fig.update_layout(
        width=1500, height=760,
        paper_bgcolor="white", plot_bgcolor="white",
        margin=dict(l=20, r=20, t=60, b=20),
        title="Topology Arc Viewer"
    )
    return fig

def main():
    torus_node = load_csv("node_trace.csv")
    torus_move = load_csv("packet_move_trace.csv")
    fbfly_node = load_csv("node_trace_fbfly128.csv")
    fbfly_move = load_csv("packet_move_trace_fbfly128.csv")

    max_cycle = int(min(torus_node["cycle"].max(), fbfly_node["cycle"].max()))
    pos = build_positions()

    base = make_frame(1, torus_node, torus_move, fbfly_node, fbfly_move, pos)

    frames = []
    step = 5
    cycles = list(range(1, max_cycle + 1, step))
    for c in cycles:
        fr = make_frame(c, torus_node, torus_move, fbfly_node, fbfly_move, pos)
        frames.append(go.Frame(data=fr.data, name=str(c), layout=fr.layout))

    base.frames = frames

    steps = []
    for c in cycles:
        steps.append({
            "method": "animate",
            "args": [[str(c)], {"mode": "immediate", "frame": {"duration": 0, "redraw": True}, "transition": {"duration": 0}}],
            "label": str(c)
        })

    base.update_layout(
        sliders=[{
            "active": 0,
            "currentvalue": {"prefix": "Cycle: "},
            "pad": {"t": 30},
            "steps": steps
        }],
        updatemenus=[{
            "type": "buttons",
            "showactive": False,
            "x": 0.5,
            "y": 1.12,
            "xanchor": "center",
            "buttons": [
                {
                    "label": "Play",
                    "method": "animate",
                    "args": [None, {"frame": {"duration": 120, "redraw": True}, "transition": {"duration": 0}, "fromcurrent": True}]
                },
                {
                    "label": "Pause",
                    "method": "animate",
                    "args": [[None], {"frame": {"duration": 0, "redraw": False}, "transition": {"duration": 0}, "mode": "immediate"}]
                }
            ]
        }]
    )

    out = Path("topology_arc_viewer.html")
    base.write_html(out, include_plotlyjs=True, auto_open=False)
    print(f"Saved {out.resolve()}")

if __name__ == "__main__":
    main()
