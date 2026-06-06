#!/usr/bin/env python3
import argparse
from pathlib import Path
from collections import defaultdict, deque
import math

import pandas as pd
import networkx as nx
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter


def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x


def id_to_xyz(nid: int):
    z = nid // 16
    rem = nid % 16
    y = rem // 4
    x = rem % 4
    return x, y, z


def build_positions(spread: float = 1.0, z_shift: float = 0.23):
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                pos[nid] = (spread * (x + z * z_shift), spread * ((3 - y) + z * z_shift))
    return pos


def build_mesh_scaffold():
    g = nx.Graph()
    pos = build_positions()
    for nid in pos:
        g.add_node(nid)
    for z in range(8):
        for y in range(4):
            for x in range(4):
                a = xyz_to_id(x, y, z)
                if x < 3:
                    g.add_edge(a, xyz_to_id(x + 1, y, z))
                if y < 3:
                    g.add_edge(a, xyz_to_id(x, y + 1, z))
                if z < 7:
                    g.add_edge(a, xyz_to_id(x, y, z + 1))
    return g, pos


def load_move_trace(path: str) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = {"cycle", "node_id", "next_node_id"}
    missing = required - set(df.columns)
    if missing:
        raise ValueError(f"Missing columns in {path}: {sorted(missing)}")
    return df[df["next_node_id"] >= 0].copy()


def compute_edge_loads(df: pd.DataFrame):
    loads = defaultdict(lambda: defaultdict(int))
    observed_edges = set()
    for _, row in df.iterrows():
        cycle = int(row["cycle"])
        a = int(row["node_id"])
        b = int(row["next_node_id"])
        key = tuple(sorted((a, b)))
        loads[cycle][key] += 1
        observed_edges.add(key)
    return loads, observed_edges


def edge_axis_hint(a: int, b: int) -> str:
    ax, ay, az = id_to_xyz(a)
    bx, by, bz = id_to_xyz(b)
    if ax != bx:
        return "x"
    if ay != by:
        return "y"
    return "z"


def curved_path(p0, p1, axis_hint="x", bend=0.18, edge_key=None, n=24):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)
    if dist == 0:
        return [(x0, y0), (x1, y1)]

    nxv, nyv = -dy / dist, dx / dist

    # deterministic sign to split overlapping lines
    sign = 1.0
    if edge_key is not None:
        sign = 1.0 if (hash(edge_key) % 2 == 0) else -1.0

    # axis-aware bending
    axis_scale = {"x": 0.9, "y": -0.9, "z": 1.2}.get(axis_hint, 1.0)
    offset = bend * max(0.5, dist) * sign * axis_scale
    cx, cy = mx + offset * nxv, my + offset * nyv

    pts = []
    for i in range(n):
        t = i / (n - 1)
        x = (1 - t) * (1 - t) * x0 + 2 * (1 - t) * t * cx + t * t * x1
        y = (1 - t) * (1 - t) * y0 + 2 * (1 - t) * t * cy + t * t * y1
        pts.append((x, y))
    return pts


def draw_curved_edge(ax, p0, p1, axis_hint, edge_key, color, width, alpha, bend):
    pts = curved_path(p0, p1, axis_hint=axis_hint, bend=bend, edge_key=edge_key, n=24)
    xs = [p[0] for p in pts]
    ys = [p[1] for p in pts]
    ax.plot(xs, ys, color=color, linewidth=width, alpha=alpha, solid_capstyle="round", zorder=3)


def save_animation(fig, anim, out_path: Path, fps: int):
    out_path.parent.mkdir(parents=True, exist_ok=True)
    if out_path.suffix.lower() == ".gif":
        anim.save(out_path, writer=PillowWriter(fps=fps))
        return
    try:
        writer = FFMpegWriter(fps=fps, bitrate=2400)
        anim.save(out_path, writer=writer)
    except Exception as e:
        fallback = out_path.with_suffix(".gif")
        print(f"MP4 export failed ({e}). Saving GIF instead: {fallback}")
        anim.save(fallback, writer=PillowWriter(fps=fps))


def load_color(load, vmax):
    cmap = plt.cm.Reds
    t = 0 if vmax <= 1 else (load - 1) / max(vmax - 1, 1e-9)
    t = min(max(t, 0.0), 1.0)
    return cmap(t)


def main():
    ap = argparse.ArgumentParser(description="Readable NoC edge-load movie with top-k hot edges, trails, fixed aspect, and curved edges.")
    ap.add_argument("--input", default="packet_move_trace.csv")
    ap.add_argument("--out", default="topology_edge_movie_v4.mp4")
    ap.add_argument("--fps", type=int, default=10)
    ap.add_argument("--stride", type=int, default=1)
    ap.add_argument("--top-k", type=int, default=18)
    ap.add_argument("--trail", type=int, default=6)
    ap.add_argument("--threshold", type=int, default=1)
    ap.add_argument("--show-mesh-scaffold", action="store_true")
    ap.add_argument("--title", default="Dynamic Topology Edge View")
    ap.add_argument("--bend", type=float, default=0.18, help="Curvature amount for active edges")
    args = ap.parse_args()

    df = load_move_trace(args.input)
    loads, observed_edges = compute_edge_loads(df)
    cycles = sorted(loads.keys())[:: max(1, args.stride)]

    mesh_g, pos = build_mesh_scaffold()
    observed_g = nx.Graph()
    observed_g.add_nodes_from(mesh_g.nodes())
    observed_g.add_edges_from(observed_edges)

    max_load_global = max((max(v.values()) for v in loads.values() if v), default=1)
    history = deque(maxlen=max(1, args.trail))

    xs = [p[0] for p in pos.values()]
    ys = [p[1] for p in pos.values()]
    xpad = 0.6
    ypad = 0.6
    xlim = (min(xs) - xpad, max(xs) + xpad + 1.8)  # room for legend box
    ylim = (min(ys) - ypad, max(ys) + ypad)

    fig, ax = plt.subplots(figsize=(11, 8), constrained_layout=True)

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]
        cycle_loads = loads[cycle]

        # fixed frame shape to avoid visual deformation between frames
        ax.set_xlim(*xlim)
        ax.set_ylim(*ylim)
        ax.set_aspect("equal", adjustable="box")
        ax.set_axis_off()

        # draw nodes first
        nx.draw_networkx_nodes(
            observed_g, pos, node_size=70, node_color="#f4f4f4",
            edgecolors="#666666", linewidths=0.4, ax=ax
        )

        # optional very faint scaffold
        if args.show_mesh_scaffold:
            nx.draw_networkx_edges(
                mesh_g, pos, width=0.5, edge_color="#d9d9d9", alpha=0.10, ax=ax
            )

        hot_items = [(edge, load) for edge, load in cycle_loads.items() if load >= args.threshold]
        hot_items.sort(key=lambda x: x[1], reverse=True)
        hot_items = hot_items[: max(1, args.top_k)]

        current_hot = {edge: load for edge, load in hot_items}
        history.appendleft(current_hot.copy())

        # draw old trails from oldest -> newest
        snapshots = list(reversed(history))
        for age, snapshot in enumerate(snapshots):
            frac = (age + 1) / max(len(snapshots), 1)
            alpha = 0.08 + 0.18 * frac
            for edge, load in snapshot.items():
                a, b = edge
                p0 = pos[a]
                p1 = pos[b]
                axis_hint = edge_axis_hint(a, b)
                color = load_color(load, max_load_global)
                width = 0.8 + 0.45 * load
                draw_curved_edge(ax, p0, p1, axis_hint, edge, color, width, alpha, args.bend)

        # redraw current frame stronger on top
        for edge, load in hot_items:
            a, b = edge
            p0 = pos[a]
            p1 = pos[b]
            axis_hint = edge_axis_hint(a, b)
            color = load_color(load, max_load_global)
            width = 1.6 + 0.9 * load
            draw_curved_edge(ax, p0, p1, axis_hint, edge, color, width, 0.98, args.bend)

        top_lines = []
        for i, (edge, load) in enumerate(hot_items[:5], start=1):
            top_lines.append(f"{i}. {edge[0]}-{edge[1]}  load={load}")
        top_text = "\n".join(top_lines) if top_lines else "No hot edges"

        ax.text(
            0.98, 0.98,
            f"cycle: {cycle}\n"
            f"hot edges (>= {args.threshold}): {len([1 for _, l in cycle_loads.items() if l >= args.threshold])}\n"
            f"shown top-k: {len(hot_items)} / {args.top_k}\n"
            f"max edge load this cycle: {max([l for _, l in hot_items], default=0)}\n"
            f"trail: {args.trail}\n"
            f"curve bend: {args.bend}\n\n"
            f"Top edges:\n{top_text}",
            transform=ax.transAxes,
            ha="right", va="top",
            fontsize=10,
            bbox=dict(facecolor="white", edgecolor="#888888", alpha=0.96)
        )

        ax.set_title(args.title)
        return []

    anim = FuncAnimation(fig, update, frames=len(cycles), interval=int(1000 / max(args.fps, 1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved animation to {args.out}")


if __name__ == "__main__":
    main()
