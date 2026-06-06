#!/usr/bin/env python3
import math
import argparse
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter

ZONE_NAMES = {0: "ELITE", 1: "EGALITARIAN", 2: "RESCUE", 3: "ADAPTIVE"}
VIP_EDGE = "#00d5ff"
NORMAL_EDGE = "#2f2f2f"
DIM_COLORS = {"x": "#6baed6", "y": "#fc9272", "z": "#74c476"}

PRESETS = {
    "global": {
        "focus_mode": "global",
        "zone_filter": "ALL",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 60,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.25,
        "color_by_axis": True,
    },
    "elite": {
        "focus_mode": "z-band",
        "zone_filter": "ELITE",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 40,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.27,
        "color_by_axis": True,
    },
    "node67": {
        "focus_mode": "node-neighborhood",
        "zone_filter": "ALL",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 30,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.30,
        "color_by_axis": True,
    },
    "vip": {
        "focus_mode": "global",
        "zone_filter": "ALL",
        "vip_mode": "VIP only",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 50,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.25,
        "color_by_axis": False,
    },
}

def zone_name(z: int) -> str:
    return ZONE_NAMES[z // 2]

def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x

def id_to_xyz(nid: int):
    z = nid // 16
    r = nid % 16
    y = r // 4
    x = r % 4
    return x, y, z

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

def make_arc_points(p0, p1, axis_hint="x", strength=0.25, n=18):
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

def enrich_moves(df: pd.DataFrame) -> pd.DataFrame:
    out = df.copy()
    out = out[out["next_node_id"] >= 0].copy()
    axis = []
    for _, r in out.iterrows():
        if int(r["x"]) != int(r["next_x"]):
            axis.append("x")
        elif int(r["y"]) != int(r["next_y"]):
            axis.append("y")
        else:
            axis.append("z")
    out["axis"] = axis
    return out

def node_distance_from_focus(df: pd.DataFrame, focus_node: int) -> pd.Series:
    fx, fy, fz = id_to_xyz(focus_node)
    return (df["x"] - fx).abs() + (df["y"] - fy).abs() + (df["z"] - fz).abs()

def filter_nodes(df, cycle, cfg):
    cur = df[df["cycle"] == cycle].copy()
    zone_filter = cfg["zone_filter"]
    vip_mode = cfg["vip_mode"]
    q_min = cfg["q_min"]
    focus_mode = cfg["focus_mode"]
    focus_z = cfg["focus_z"]
    focus_node = cfg["focus_node"]
    radius = cfg["radius"]

    if zone_filter != "ALL":
        zid = [k for k, v in ZONE_NAMES.items() if v == zone_filter][0]
        cur = cur[cur["zone"] == zid]
    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]
    cur = cur[cur["q_occ"] >= q_min]
    if focus_mode == "z-band":
        cur = cur[cur["z"].isin([focus_z, min(focus_z + 1, 7)])]
    elif focus_mode == "node-neighborhood":
        cur = cur[node_distance_from_focus(cur, focus_node) <= radius]
    return cur

def filter_moves(df, cycle, cfg):
    cur = df[df["cycle"] == cycle].copy()
    cur = cur[cur["next_node_id"] >= 0]
    zone_filter = cfg["zone_filter"]
    vip_mode = cfg["vip_mode"]
    focus_mode = cfg["focus_mode"]
    focus_z = cfg["focus_z"]
    focus_node = cfg["focus_node"]
    radius = cfg["radius"]
    max_links = cfg["max_links"]
    axis_filter = cfg["axis_filter"]

    if zone_filter != "ALL":
        wanted_z = [z for z in range(8) if zone_name(z) == zone_filter]
        cur = cur[cur["z"].isin(wanted_z)]
    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]
    if axis_filter != "ALL":
        cur = cur[cur["axis"] == axis_filter.lower()]
    if focus_mode == "z-band":
        cur = cur[cur["z"].isin([focus_z, min(focus_z + 1, 7)])]
    elif focus_mode == "node-neighborhood":
        fx, fy, fz = id_to_xyz(focus_node)
        d = (cur["x"] - fx).abs() + (cur["y"] - fy).abs() + (cur["z"] - fz).abs()
        cur = cur[d <= radius]
    if len(cur) > max_links:
        cur = cur.head(max_links)
    return cur

def draw_panel(ax, title, node_df, move_df, cycle, cfg):
    pos = build_positions(spread=cfg["spread"], z_shift=cfg["z_shift"])
    cur_nodes = filter_nodes(node_df, cycle, cfg)
    cur_moves = filter_moves(move_df, cycle, cfg)
    qmax = max(1, int(node_df["q_occ"].max()))

    ax.clear()
    ax.set_title(f"{title} — cycle {cycle}", fontsize=13)
    ax.set_aspect("equal")
    ax.axis("off")

    shown_ids = set(int(n) for n in cur_nodes["node_id"].tolist())
    for nid in shown_ids:
        px, py = pos[nid]
        ax.scatter([px], [py], s=8, c="#dddddd", zorder=1)

    for _, row in cur_moves.iterrows():
        src = int(row["node_id"])
        dst = int(row["next_node_id"])
        axis_hint = row["axis"]
        color = DIM_COLORS[axis_hint] if cfg["color_by_axis"] else (VIP_EDGE if int(row["class_is_vip"]) == 1 else NORMAL_EDGE)
        width = 2.4 if int(row["class_is_vip"]) == 1 else 1.7
        xs, ys = make_arc_points(pos[src], pos[dst], axis_hint=axis_hint, strength=cfg["arc_strength"])
        ax.plot(xs, ys, color=color, linewidth=width, alpha=0.92, zorder=2)

    xs, ys, cs, ss = [], [], [], []
    for _, row in cur_nodes.iterrows():
        nid = int(row["node_id"])
        px, py = pos[nid]
        xs.append(px)
        ys.append(py)
        cs.append(int(row["q_occ"]))
        ss.append(20 + 12 * int(row["has_flit"]) + 14 * int(row["grant_valid"]))
    sc = ax.scatter(xs, ys, c=cs, s=ss, cmap="magma", vmin=0, vmax=qmax, edgecolors="#111111", linewidths=0.4, zorder=3)

    active_links = len(cur_moves)
    vip_links = int((cur_moves["class_is_vip"] == 1).sum()) if len(cur_moves) else 0
    active_nodes = int((cur_nodes["has_flit"] > 0).sum()) if len(cur_nodes) else 0
    ax.text(
        0.98, 0.98,
        f"Active nodes: {active_nodes}\nActive links: {active_links}\nVIP links: {vip_links}\nMode: {cfg['focus_mode']}",
        transform=ax.transAxes, ha="right", va="top",
        fontsize=9, bbox=dict(facecolor="white", edgecolor="#888", alpha=0.95)
    )
    return sc

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--preset", choices=sorted(PRESETS.keys()), default="global")
    ap.add_argument("--start", type=int, default=1)
    ap.add_argument("--end", type=int, default=151)
    ap.add_argument("--step", type=int, default=5)
    ap.add_argument("--fps", type=int, default=6)
    ap.add_argument("--out", type=str, default="topology_view.gif")
    ap.add_argument("--torus-node", type=str, default="node_trace.csv")
    ap.add_argument("--torus-move", type=str, default="packet_move_trace.csv")
    ap.add_argument("--fbfly-node", type=str, default="node_trace_fbfly128.csv")
    ap.add_argument("--fbfly-move", type=str, default="packet_move_trace_fbfly128.csv")
    args = ap.parse_args()

    cfg = PRESETS[args.preset].copy()
    torus_node = pd.read_csv(args.torus_node)
    torus_move = enrich_moves(pd.read_csv(args.torus_move))
    fbfly_node = pd.read_csv(args.fbfly_node)
    fbfly_move = enrich_moves(pd.read_csv(args.fbfly_move))

    max_cycle = int(min(torus_node["cycle"].max(), fbfly_node["cycle"].max()))
    end = min(args.end, max_cycle)
    cycles = list(range(max(1, args.start), end + 1, max(1, args.step)))

    fig, axes = plt.subplots(1, 2, figsize=(14, 7), constrained_layout=True)

    def update(idx):
        cycle = cycles[idx]
        fig.suptitle(f"Preset: {args.preset} | Cycle {cycle}", fontsize=15)
        draw_panel(axes[0], "Torus", torus_node, torus_move, cycle, cfg)
        draw_panel(axes[1], "FBFly128", fbfly_node, fbfly_move, cycle, cfg)

    anim = FuncAnimation(fig, update, frames=len(cycles), interval=int(1000 / max(1, args.fps)))
    out_path = Path(args.out)
    anim.save(out_path, writer=PillowWriter(fps=args.fps))
    print(f"Saved {out_path.resolve()}")

if __name__ == "__main__":
    main()
