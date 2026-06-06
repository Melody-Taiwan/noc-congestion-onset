#!/usr/bin/env python3
import argparse
from pathlib import Path
from collections import defaultdict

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
        writer = FFMpegWriter(fps=fps, bitrate=1800)
        anim.save(out_path, writer=writer)
    except Exception as e:
        fallback = out_path.with_suffix(".gif")
        print(f"MP4 export failed ({e}). Saving GIF instead: {fallback}")
        anim.save(fallback, writer=PillowWriter(fps=fps))


def main():
    ap = argparse.ArgumentParser(description="Render dynamic NoC topology edge movie from packet_move_trace.")
    ap.add_argument("--input", default="packet_move_trace.csv")
    ap.add_argument("--out", default="topology_edge_movie.mp4")
    ap.add_argument("--fps", type=int, default=10)
    ap.add_argument("--stride", type=int, default=1)
    ap.add_argument("--threshold", type=int, default=1, help="Edge load threshold for highlight")
    ap.add_argument("--show-mesh-scaffold", action="store_true", help="Overlay 3D mesh scaffold in faint gray")
    args = ap.parse_args()

    df = load_move_trace(args.input)
    loads, observed_edges = compute_edge_loads(df)
    cycles = sorted(loads.keys())[:: max(1, args.stride)]

    mesh_g, pos = build_mesh_scaffold()
    observed_g = nx.Graph()
    observed_g.add_nodes_from(mesh_g.nodes())
    observed_g.add_edges_from(observed_edges)

    fig, ax = plt.subplots(figsize=(10, 8), constrained_layout=True)

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]
        cycle_loads = loads[cycle]

        nx.draw_networkx_nodes(
            observed_g, pos, node_size=70, node_color="#f1f1f1",
            edgecolors="#666666", linewidths=0.4, ax=ax
        )

        if args.show_mesh_scaffold:
            nx.draw_networkx_edges(
                mesh_g, pos, width=0.5, edge_color="#dddddd", alpha=0.18, ax=ax
            )

        active_edges = []
        active_colors = []
        active_widths = []
        dormant_edges = []

        for e in observed_g.edges():
            key = tuple(sorted(e))
            load = cycle_loads.get(key, 0)
            if load >= args.threshold:
                active_edges.append(e)
                active_colors.append(min(load, args.threshold + 6))
                active_widths.append(1.5 + 0.9 * load)
            else:
                dormant_edges.append(e)

        if dormant_edges:
            nx.draw_networkx_edges(
                observed_g, pos, edgelist=dormant_edges,
                width=0.6, edge_color="#cfcfcf", alpha=0.12, ax=ax
            )

        if active_edges:
            nx.draw_networkx_edges(
                observed_g, pos, edgelist=active_edges, width=active_widths,
                edge_color=active_colors, edge_cmap=plt.cm.Reds,
                edge_vmin=args.threshold, edge_vmax=args.threshold + 6,
                alpha=0.97, ax=ax
            )

        ax.set_title(
            f"Dynamic Topology Edge View — cycle {cycle}\n"
            f"observed edges={len(observed_edges)}  active threshold>={args.threshold}"
        )
        ax.set_axis_off()
        return []

    anim = FuncAnimation(fig, update, frames=len(cycles), interval=int(1000 / max(args.fps, 1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved animation to {args.out}")


if __name__ == "__main__":
    main()
