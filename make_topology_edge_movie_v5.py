#!/usr/bin/env python3
"""
make_topology_edge_movie_v5.py
──────────────────────────────
Changes from v4:
  • --topology {torus|fbfly}
      torus : 3D torus 4×4×8 with wrap-around edges (x%4, y%4, z%8)
      fbfly : FBFly128 — all-to-all within same row(x), col(y), pillar(z)
  • class_is_vip column → VIP edges drawn in YlOrRd, NORMAL in Blues
  • Wrap-around / long-range edges get larger bend to reduce overlap
  • Per-cycle VIP / NORMAL packet counts in the info panel
  • Legend patches for VIP / NORMAL
"""

import argparse
from pathlib import Path
from collections import defaultdict, deque
import math

import pandas as pd
import networkx as nx
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import Patch
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter


# ─── coordinate helpers ───────────────────────────────────────────────────────

def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x


def id_to_xyz(nid: int):
    z = nid // 16
    rem = nid % 16
    return rem % 4, rem // 4, z          # x, y, z


# ─── layout ───────────────────────────────────────────────────────────────────

def build_positions(spread: float = 1.0, z_shift: float = 0.23):
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                pos[nid] = (spread * (x + z * z_shift),
                            spread * ((3 - y) + z * z_shift))
    return pos


# ─── topology builders ────────────────────────────────────────────────────────

def build_torus_scaffold():
    """3-D torus 4x4x8 — all edges wrap-around."""
    g = nx.Graph()
    pos = build_positions()
    for nid in pos:
        g.add_node(nid)
    for z in range(8):
        for y in range(4):
            for x in range(4):
                a = xyz_to_id(x, y, z)
                g.add_edge(a, xyz_to_id((x + 1) % 4, y, z))
                g.add_edge(a, xyz_to_id(x, (y + 1) % 4, z))
                g.add_edge(a, xyz_to_id(x, y, (z + 1) % 8))
    return g, pos


def build_fbfly_scaffold():
    """FBFly128: all-to-all within same row (x-axis),
    same column (y-axis), same pillar (z-axis).
    Ports per node: 3 (X) + 3 (Y) + 7 (Z) + 1 (local) = 14."""
    g = nx.Graph()
    pos = build_positions()
    for nid in pos:
        g.add_node(nid)
    for z in range(8):
        for y in range(4):
            for x in range(4):
                a = xyz_to_id(x, y, z)
                for x2 in range(4):
                    if x2 != x:
                        g.add_edge(a, xyz_to_id(x2, y, z))
                for y2 in range(4):
                    if y2 != y:
                        g.add_edge(a, xyz_to_id(x, y2, z))
                for z2 in range(8):
                    if z2 != z:
                        g.add_edge(a, xyz_to_id(x, y, z2))
    return g, pos


def build_scaffold(topology: str):
    return build_torus_scaffold() if topology == "torus" else build_fbfly_scaffold()


# ─── data loading ─────────────────────────────────────────────────────────────

def load_move_trace(path: str) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = {"cycle", "node_id", "next_node_id"}
    if missing := required - set(df.columns):
        raise ValueError(f"Missing columns: {sorted(missing)}")
    df = df[df["next_node_id"] >= 0].copy()
    if "class_is_vip" not in df.columns:
        print("Warning: class_is_vip column not found — treating all traffic as NORMAL.")
        df["class_is_vip"] = 0
    return df


def compute_edge_loads(df: pd.DataFrame):
    """loads[cycle][edge] = {"vip": int, "normal": int}"""
    loads = defaultdict(lambda: defaultdict(lambda: {"vip": 0, "normal": 0}))
    observed_edges = set()
    for _, row in df.iterrows():
        cycle = int(row["cycle"])
        a = int(row["node_id"])
        b = int(row["next_node_id"])
        key = tuple(sorted((a, b)))
        if int(row["class_is_vip"]):
            loads[cycle][key]["vip"] += 1
        else:
            loads[cycle][key]["normal"] += 1
        observed_edges.add(key)
    return loads, observed_edges


# ─── edge geometry ────────────────────────────────────────────────────────────

def is_torus_wrap(a: int, b: int) -> bool:
    ax, ay, az = id_to_xyz(a)
    bx, by, bz = id_to_xyz(b)
    return abs(ax - bx) == 3 or abs(ay - by) == 3 or abs(az - bz) == 7


def is_fbfly_long(a: int, b: int) -> bool:
    ax, ay, az = id_to_xyz(a)
    bx, by, bz = id_to_xyz(b)
    return abs(ax - bx) > 1 or abs(ay - by) > 1 or abs(az - bz) > 1


def edge_bend(a: int, b: int, base_bend: float, topology: str) -> float:
    if topology == "torus" and is_torus_wrap(a, b):
        return base_bend * 2.6
    if topology == "fbfly" and is_fbfly_long(a, b):
        return base_bend * 1.9
    return base_bend


def curved_path(p0, p1, bend: float, sign: float, n: int = 24):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)
    if dist == 0:
        return [(x0, y0), (x1, y1)]
    nxv, nyv = -dy / dist, dx / dist
    offset = bend * max(0.5, dist) * sign
    cx, cy = mx + offset * nxv, my + offset * nyv
    pts = []
    for i in range(n):
        t = i / (n - 1)
        pts.append(((1 - t) ** 2 * x0 + 2 * (1 - t) * t * cx + t ** 2 * x1,
                    (1 - t) ** 2 * y0 + 2 * (1 - t) * t * cy + t ** 2 * y1))
    return pts


def draw_edge(ax, p0, p1, edge_key, color, width: float, alpha: float, bend: float):
    sign = 1.0 if hash(edge_key) % 2 == 0 else -1.0
    pts = curved_path(p0, p1, bend=bend, sign=sign)
    ax.plot([p[0] for p in pts], [p[1] for p in pts],
            color=color, linewidth=width, alpha=alpha,
            solid_capstyle="round", zorder=3)


# ─── color scheme ─────────────────────────────────────────────────────────────

_VIP_CMAP    = plt.cm.YlOrRd   # yellow -> orange -> red  (VIP)
_NORMAL_CMAP = plt.cm.Blues    # light -> dark blue        (NORMAL)


def edge_color(vip: int, normal: int, vmax_vip: int, vmax_normal: int):
    total = vip + normal
    if vip >= normal:
        t = 0.30 + 0.70 * (vip / max(vmax_vip, 1))
        return _VIP_CMAP(min(t, 1.0)), total
    else:
        t = 0.30 + 0.70 * (normal / max(vmax_normal, 1))
        return _NORMAL_CMAP(min(t, 1.0)), total


# ─── save helper ──────────────────────────────────────────────────────────────

def save_animation(fig, anim, out_path: Path, fps: int):
    out_path.parent.mkdir(parents=True, exist_ok=True)
    if out_path.suffix.lower() == ".gif":
        anim.save(out_path, writer=PillowWriter(fps=fps))
        return
    try:
        anim.save(out_path, writer=FFMpegWriter(fps=fps, bitrate=2400))
    except Exception as e:
        fb = out_path.with_suffix(".gif")
        print(f"MP4 failed ({e}). Saving GIF: {fb}")
        anim.save(fb, writer=PillowWriter(fps=fps))


# ─── main ─────────────────────────────────────────────────────────────────────

def main():
    ap = argparse.ArgumentParser(
        description="NoC edge-load movie: correct torus/fbfly topology + VIP/NORMAL coloring."
    )
    ap.add_argument("--input",     default="packet_move_trace.csv")
    ap.add_argument("--out",       default="topology_edge_movie_v5.mp4")
    ap.add_argument("--topology",  choices=["torus", "fbfly"], default="torus",
                    help="torus = 3-D wrap-around 4x4x8 | fbfly = all-to-all row/col/pillar")
    ap.add_argument("--fps",       type=int,   default=10)
    ap.add_argument("--stride",    type=int,   default=1)
    ap.add_argument("--top-k",     type=int,   default=18)
    ap.add_argument("--trail",     type=int,   default=6)
    ap.add_argument("--threshold", type=int,   default=1)
    ap.add_argument("--bend",      type=float, default=0.18,
                    help="Base curvature; wrap/long-range edges auto-scaled higher.")
    ap.add_argument("--show-scaffold", action="store_true",
                    help="Draw all topology edges faintly as scaffold.")
    ap.add_argument("--title",     default="")
    args = ap.parse_args()

    title = args.title or (
        "FBFly128 — VIP / NORMAL Edge Load" if args.topology == "fbfly"
        else "Torus 4x4x8 — VIP / NORMAL Edge Load"
    )

    df = load_move_trace(args.input)
    loads, observed_edges = compute_edge_loads(df)
    cycles = sorted(loads.keys())[:: max(1, args.stride)]

    scaffold_g, pos = build_scaffold(args.topology)
    observed_g = nx.Graph()
    observed_g.add_nodes_from(scaffold_g.nodes())
    observed_g.add_edges_from(observed_edges)

    vmax_vip    = max((d["vip"]    for v in loads.values() for d in v.values()), default=1)
    vmax_normal = max((d["normal"] for v in loads.values() for d in v.values()), default=1)

    history: deque = deque(maxlen=max(1, args.trail))

    xs = [p[0] for p in pos.values()]
    ys = [p[1] for p in pos.values()]
    xlim = (min(xs) - 0.6, max(xs) + 0.6 + 2.4)
    ylim = (min(ys) - 0.6, max(ys) + 0.6)

    fig, ax = plt.subplots(figsize=(13, 8), constrained_layout=True)

    legend_handles = [
        Patch(facecolor=_VIP_CMAP(0.80),    edgecolor="#555", label="VIP   (class_is_vip=1)"),
        Patch(facecolor=_NORMAL_CMAP(0.65), edgecolor="#555", label="NORMAL (class_is_vip=0)"),
    ]

    def update(frame_idx: int):
        ax.clear()
        cycle  = cycles[frame_idx]
        cloads = loads[cycle]

        ax.set_xlim(*xlim)
        ax.set_ylim(*ylim)
        ax.set_aspect("equal", adjustable="box")
        ax.set_axis_off()

        if args.show_scaffold:
            nx.draw_networkx_edges(
                scaffold_g, pos, width=0.35, edge_color="#d8d8d8",
                alpha=0.12, ax=ax
            )

        vip_nodes = set()
        for edge, d in cloads.items():
            if d["vip"] > 0:
                vip_nodes.update(edge)
        node_colors = ["#ffe566" if n in vip_nodes else "#f4f4f4"
                       for n in observed_g.nodes()]
        nx.draw_networkx_nodes(
            observed_g, pos, node_size=60,
            node_color=node_colors, edgecolors="#777777",
            linewidths=0.4, ax=ax
        )

        hot = [(e, d) for e, d in cloads.items()
               if d["vip"] + d["normal"] >= args.threshold]
        hot.sort(key=lambda x: x[1]["vip"] + x[1]["normal"], reverse=True)
        hot = hot[: max(1, args.top_k)]
        history.appendleft({e: d for e, d in hot})

        for age, snap in enumerate(reversed(list(history))):
            frac  = (age + 1) / max(len(history), 1)
            alpha = 0.05 + 0.14 * frac
            for e, d in snap.items():
                color, total = edge_color(d["vip"], d["normal"], vmax_vip, vmax_normal)
                b = edge_bend(e[0], e[1], args.bend, args.topology)
                draw_edge(ax, pos[e[0]], pos[e[1]], e, color, 0.7 + 0.30 * total, alpha, b)

        for e, d in hot:
            color, total = edge_color(d["vip"], d["normal"], vmax_vip, vmax_normal)
            b = edge_bend(e[0], e[1], args.bend, args.topology)
            draw_edge(ax, pos[e[0]], pos[e[1]], e, color, 1.5 + 0.75 * total, 0.97, b)

        tot_vip    = sum(d["vip"]    for d in cloads.values())
        tot_normal = sum(d["normal"] for d in cloads.values())
        top5_lines = "\n".join(
            f"{i}. {e[0]}-{e[1]}  V={d['vip']} N={d['normal']}"
            for i, (e, d) in enumerate(hot[:5], 1)
        ) or "No hot edges"

        ax.text(
            0.985, 0.985,
            f"cycle: {cycle}\n"
            f"topology: {args.topology}\n"
            f"─────────────────\n"
            f"VIP  pkts on edges : {tot_vip}\n"
            f"NORM pkts on edges : {tot_normal}\n"
            f"─────────────────\n"
            f"hot edges (>={args.threshold}): "
            f"{sum(1 for d in cloads.values() if d['vip']+d['normal']>=args.threshold)}\n"
            f"shown top-k: {len(hot)}/{args.top_k}\n"
            f"trail: {args.trail}\n\n"
            f"Top edges (V=vip N=norm):\n{top5_lines}",
            transform=ax.transAxes, ha="right", va="top", fontsize=9,
            family="monospace",
            bbox=dict(facecolor="white", edgecolor="#888888", alpha=0.95,
                      boxstyle="round,pad=0.4"),
        )
        ax.legend(handles=legend_handles, loc="lower right", fontsize=9, framealpha=0.92)
        ax.set_title(title, fontsize=12, fontweight="bold")
        return []

    anim = FuncAnimation(
        fig, update, frames=len(cycles),
        interval=int(1000 / max(args.fps, 1)), blit=False
    )
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved: {args.out}")


if __name__ == "__main__":
    main()
