#!/usr/bin/env python3
import argparse
from pathlib import Path
from collections import defaultdict, deque

import pandas as pd
import networkx as nx
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter


def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x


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


def save_animation(fig, anim, out_path: Path, fps: int):
    out_path.parent.mkdir(parents=True, exist_ok=True)
    if out_path.suffix.lower() == ".gif":
        anim.save(out_path, writer=PillowWriter(fps=fps))
        return
    try:
        writer = FFMpegWriter(fps=fps, bitrate=2200)
        anim.save(out_path, writer=writer)
    except Exception as e:
        fallback = out_path.with_suffix(".gif")
        print(f"MP4 export failed ({e}). Saving GIF instead: {fallback}")
        anim.save(fallback, writer=PillowWriter(fps=fps))


def main():
    ap = argparse.ArgumentParser(description="Readable NoC edge-load movie with top-k hot edges and trails.")
    ap.add_argument("--input", default="packet_move_trace.csv")
    ap.add_argument("--out", default="topology_edge_movie_v3.mp4")
    ap.add_argument("--fps", type=int, default=10)
    ap.add_argument("--stride", type=int, default=1)
    ap.add_argument("--top-k", type=int, default=18, help="Show only the hottest K edges each cycle")
    ap.add_argument("--trail", type=int, default=6, help="Keep faint traces from previous N frames")
    ap.add_argument("--threshold", type=int, default=1, help="Minimum load to consider an edge hot")
    ap.add_argument("--show-mesh-scaffold", action="store_true")
    ap.add_argument("--title", default="Dynamic Topology Edge View")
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

    fig, ax = plt.subplots(figsize=(11, 8), constrained_layout=True)

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]
        cycle_loads = loads[cycle]

        nx.draw_networkx_nodes(
            observed_g, pos, node_size=70, node_color="#f4f4f4",
            edgecolors="#666666", linewidths=0.4, ax=ax
        )

        if args.show_mesh_scaffold:
            nx.draw_networkx_edges(
                mesh_g, pos, width=0.5, edge_color="#d9d9d9", alpha=0.12, ax=ax
            )

        hot_items = [(edge, load) for edge, load in cycle_loads.items() if load >= args.threshold]
        hot_items.sort(key=lambda x: x[1], reverse=True)
        hot_items = hot_items[: max(1, args.top_k)]

        current_hot = {edge: load for edge, load in hot_items}
        history.appendleft(current_hot.copy())

        # draw trails from old to new
        for age, snapshot in enumerate(reversed(history)):
            age_alpha = 0.10 + 0.18 * (age + 1) / len(history)
            for edge, load in snapshot.items():
                width = 0.8 + 0.55 * load
                nx.draw_networkx_edges(
                    observed_g, pos, edgelist=[edge], width=width,
                    edge_color=[min(load, max_load_global)],
                    edge_cmap=plt.cm.Reds, edge_vmin=1, edge_vmax=max_load_global,
                    alpha=age_alpha, ax=ax
                )

        # redraw current frame on top, stronger
        current_edges = [e for e, _ in hot_items]
        current_loads = [l for _, l in hot_items]
        current_widths = [1.6 + 0.9 * l for l in current_loads]
        if current_edges:
            nx.draw_networkx_edges(
                observed_g, pos, edgelist=current_edges, width=current_widths,
                edge_color=current_loads, edge_cmap=plt.cm.Reds,
                edge_vmin=1, edge_vmax=max_load_global,
                alpha=0.98, ax=ax
            )

        top_lines = []
        for i, (edge, load) in enumerate(hot_items[:5], start=1):
            top_lines.append(f"{i}. {edge[0]}-{edge[1]}  load={load}")
        top_text = "\n".join(top_lines) if top_lines else "No hot edges"

        ax.text(
            0.98, 0.98,
            f"cycle: {cycle}\n"
            f"hot edges (>= {args.threshold}): {len([1 for _, l in cycle_loads.items() if l >= args.threshold])}\n"
            f"shown top-k: {len(hot_items)} / {args.top_k}\n"
            f"max edge load this cycle: {max(current_loads) if current_loads else 0}\n\n"
            f"Top edges:\n{top_text}",
            transform=ax.transAxes,
            ha="right", va="top",
            fontsize=10,
            bbox=dict(facecolor="white", edgecolor="#888888", alpha=0.96)
        )

        ax.set_title(args.title)
        ax.set_axis_off()
        return []

    anim = FuncAnimation(fig, update, frames=len(cycles), interval=int(1000 / max(args.fps, 1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved animation to {args.out}")


if __name__ == "__main__":
    main()
