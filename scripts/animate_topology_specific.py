#!/usr/bin/env python3
from __future__ import annotations

import sys
from pathlib import Path
from itertools import combinations

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter
from matplotlib.collections import LineCollection


Q_CMAP = plt.cm.magma


def load_node_trace(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = [
        "cycle", "node_id", "x", "y", "z", "zone",
        "q_occ", "has_flit", "class_is_vip", "grant_valid"
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"{path} missing columns: {missing}")
    return df.sort_values(["cycle", "node_id"]).reset_index(drop=True)


def load_move_trace(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = [
        "cycle", "node_id", "x", "y", "z",
        "class_is_vip", "grant_valid", "out_port",
        "next_node_id", "next_x", "next_y", "next_z"
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"{path} missing columns: {missing}")
    return df.sort_values(["cycle", "node_id"]).reset_index(drop=True)


def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x


def build_positions():
    """
    4x4x8 layered projection.
    z 越高，往右上平移。
    """
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                px = x + z * 0.23
                py = (3 - y) + z * 0.23
                pos[nid] = (px, py)
    return pos


def unique_segment(a, b):
    return tuple(sorted((a, b)))


def build_torus_backbone(pos):
    normal_edges = []
    wrap_edges = []

    seen_normal = set()
    seen_wrap = set()

    for z in range(8):
        for y in range(4):
            for x in range(4):
                a = xyz_to_id(x, y, z)

                # +x
                b = xyz_to_id((x + 1) % 4, y, z)
                seg = unique_segment(a, b)
                if (x + 1) % 4 == 0:
                    if seg not in seen_wrap:
                        wrap_edges.append([pos[a], pos[b]])
                        seen_wrap.add(seg)
                else:
                    if seg not in seen_normal:
                        normal_edges.append([pos[a], pos[b]])
                        seen_normal.add(seg)

                # +y
                b = xyz_to_id(x, (y + 1) % 4, z)
                seg = unique_segment(a, b)
                if (y + 1) % 4 == 0:
                    if seg not in seen_wrap:
                        wrap_edges.append([pos[a], pos[b]])
                        seen_wrap.add(seg)
                else:
                    if seg not in seen_normal:
                        normal_edges.append([pos[a], pos[b]])
                        seen_normal.add(seg)

                # +z
                b = xyz_to_id(x, y, (z + 1) % 8)
                seg = unique_segment(a, b)
                if (z + 1) % 8 == 0:
                    if seg not in seen_wrap:
                        wrap_edges.append([pos[a], pos[b]])
                        seen_wrap.add(seg)
                else:
                    if seg not in seen_normal:
                        normal_edges.append([pos[a], pos[b]])
                        seen_normal.add(seg)

    return normal_edges, wrap_edges


def build_fbfly_backbone(pos):
    """
    FBFly128:
    - same (y,z): all x pairwise connected
    - same (x,z): all y pairwise connected
    - same (x,y): all z pairwise connected
    """
    edges = []
    seen = set()

    # X-group complete graph within each (y,z)
    for z in range(8):
        for y in range(4):
            nodes = [xyz_to_id(x, y, z) for x in range(4)]
            for a, b in combinations(nodes, 2):
                seg = unique_segment(a, b)
                if seg not in seen:
                    edges.append([pos[a], pos[b]])
                    seen.add(seg)

    # Y-group complete graph within each (x,z)
    for z in range(8):
        for x in range(4):
            nodes = [xyz_to_id(x, y, z) for y in range(4)]
            for a, b in combinations(nodes, 2):
                seg = unique_segment(a, b)
                if seg not in seen:
                    edges.append([pos[a], pos[b]])
                    seen.add(seg)

    # Z-group complete graph within each (x,y)
    for y in range(4):
        for x in range(4):
            nodes = [xyz_to_id(x, y, z) for z in range(8)]
            for a, b in combinations(nodes, 2):
                seg = unique_segment(a, b)
                if seg not in seen:
                    edges.append([pos[a], pos[b]])
                    seen.add(seg)

    return edges


def build_active_segments(cur_move: pd.DataFrame, pos):
    vip_segments = []
    normal_segments = []

    for _, row in cur_move.iterrows():
        src = int(row["node_id"])
        dst = int(row["next_node_id"])
        if dst < 0:
            continue
        if src not in pos or dst not in pos:
            continue

        seg = [pos[src], pos[dst]]
        if int(row["class_is_vip"]) == 1:
            vip_segments.append(seg)
        else:
            normal_segments.append(seg)

    return vip_segments, normal_segments


def zone_name(z: int) -> str:
    if z in (0, 1):
        return "ELITE"
    if z in (2, 3):
        return "EGALITARIAN"
    if z in (4, 5):
        return "RESCUE"
    return "ADAPTIVE"


def draw_zone_labels(ax, pos):
    for z in range(8):
        nid = xyz_to_id(0, 0, z)
        px, py = pos[nid]
        ax.text(
            -1.15 + z * 0.23,
            py - 0.15,
            f"z={z}\n{zone_name(z)}",
            fontsize=8,
            ha="right",
            va="center",
            alpha=0.85,
        )


def animate(
    node_trace_csv: Path,
    move_trace_csv: Path,
    out_gif: Path,
    topology_kind: str,
    title_name: str,
    step: int = 1,
    interval_ms: int = 120,
):
    node_df = load_node_trace(node_trace_csv)
    move_df = load_move_trace(move_trace_csv)
    pos = build_positions()

    cycles = sorted(node_df["cycle"].unique())
    cycles = cycles[::step]
    qmax = max(1, int(node_df["q_occ"].max()))

    topology_kind = topology_kind.lower()
    if topology_kind == "torus":
        static_edges, wrap_edges = build_torus_backbone(pos)
        dense_edges = None
    elif topology_kind == "fbfly":
        static_edges = build_fbfly_backbone(pos)
        wrap_edges = None
        dense_edges = static_edges
    else:
        raise ValueError("topology_kind must be 'torus' or 'fbfly'")

    fig, ax = plt.subplots(figsize=(10.5, 8.3))

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]

        cur_nodes = node_df[node_df["cycle"] == cycle].copy()
        cur_moves = move_df[move_df["cycle"] == cycle].copy()

        # Draw topology-specific backbone
        if topology_kind == "torus":
            if static_edges:
                lc = LineCollection(
                    static_edges,
                    colors="#d0d0d0",
                    linewidths=0.7,
                    alpha=0.55,
                    zorder=1,
                )
                ax.add_collection(lc)
            if wrap_edges:
                lcw = LineCollection(
                    wrap_edges,
                    colors="#bbbbbb",
                    linewidths=0.7,
                    linestyles="dashed",
                    alpha=0.45,
                    zorder=1,
                )
                ax.add_collection(lcw)
        else:
            if dense_edges:
                lc = LineCollection(
                    dense_edges,
                    colors="#d9d9d9",
                    linewidths=0.35,
                    alpha=0.18,
                    zorder=1,
                )
                ax.add_collection(lc)

        draw_zone_labels(ax, pos)

        # active links
        vip_segments, normal_segments = build_active_segments(cur_moves, pos)

        if normal_segments:
            lc_n = LineCollection(
                normal_segments,
                colors="#2f2f2f",
                linewidths=2.0 if topology_kind == "torus" else 1.8,
                alpha=0.82,
                zorder=3,
            )
            ax.add_collection(lc_n)

        if vip_segments:
            lc_v = LineCollection(
                vip_segments,
                colors="#00d5ff",
                linewidths=3.4 if topology_kind == "torus" else 3.0,
                alpha=0.98,
                zorder=4,
            )
            ax.add_collection(lc_v)

        # nodes
        xs, ys, colors, sizes, edges, lws = [], [], [], [], [], []

        for _, row in cur_nodes.iterrows():
            nid = int(row["node_id"])
            px, py = pos[nid]
            xs.append(px)
            ys.append(py)

            q = int(row["q_occ"])
            colors.append(Q_CMAP(q / qmax))

            has_flit = int(row["has_flit"])
            grant = int(row["grant_valid"])
            is_vip = int(row["class_is_vip"])

            sizes.append(46 + 25 * has_flit + 34 * grant)
            edges.append("#00d5ff" if is_vip else "#111111")
            lws.append(1.5 if grant else 0.55)

        ax.scatter(
            xs, ys,
            s=sizes,
            c=colors,
            edgecolors=edges,
            linewidths=lws,
            zorder=5,
        )

        # summary
        active_nodes = int((cur_nodes["has_flit"] > 0).sum())
        grant_nodes = int((cur_nodes["grant_valid"] > 0).sum())
        active_links = int((cur_moves["next_node_id"] >= 0).sum())
        vip_links = int(((cur_moves["next_node_id"] >= 0) & (cur_moves["class_is_vip"] == 1)).sum())
        avg_q = float(cur_nodes["q_occ"].mean())
        max_q = int(cur_nodes["q_occ"].max())

        structure_text = (
            "Torus: local-neighbor backbone\nwrap-around shown as dashed links"
            if topology_kind == "torus"
            else "FBFly128: high-radix direct-link backbone\nX/Y/Z grouped complete connections"
        )

        ax.text(
            5.35, 4.85,
            f"Topology: {title_name}\n"
            f"Cycle: {cycle}\n"
            f"Active nodes: {active_nodes}\n"
            f"Grant-valid nodes: {grant_nodes}\n"
            f"Active links: {active_links}\n"
            f"VIP links: {vip_links}\n"
            f"Avg q_occ: {avg_q:.2f}\n"
            f"Max q_occ: {max_q}\n\n"
            f"{structure_text}",
            fontsize=10,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#888", alpha=0.97),
        )

        ax.text(
            5.35, 1.45,
            "Node color = queue occupancy\n"
            "Node size = has_flit / grant activity\n"
            "Cyan edge = VIP-marked node\n"
            "Dark edge = normal node\n"
            "Cyan thick link = VIP transfer\n"
            "Dark link = normal transfer",
            fontsize=9,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#aaa", alpha=0.97),
        )

        ax.set_title(f"{title_name} topology-specific activity animation", fontsize=15)
        ax.set_xlim(-1.5, 9.0)
        ax.set_ylim(-0.75, 5.55)
        ax.set_aspect("equal")
        ax.axis("off")

    ani = FuncAnimation(fig, update, frames=len(cycles), interval=interval_ms, repeat=True)
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    ani.save(out_gif, writer=PillowWriter(fps=max(1, int(1000 / interval_ms))))
    plt.close(fig)
    print(f"Saved {out_gif}")


def main():
    if len(sys.argv) < 6:
        print(
            "Usage:\n"
            "  python3 scripts/animate_topology_specific.py "
            "<node_trace_csv> <move_trace_csv> <out_gif> <topology_kind> <title_name> [step]\n"
            "Example:\n"
            "  python3 scripts/animate_topology_specific.py "
            "node_trace.csv packet_move_trace.csv results/torus.gif torus Torus 2"
        )
        sys.exit(1)

    node_trace_csv = Path(sys.argv[1])
    move_trace_csv = Path(sys.argv[2])
    out_gif = Path(sys.argv[3])
    topology_kind = sys.argv[4]
    title_name = sys.argv[5]
    step = int(sys.argv[6]) if len(sys.argv) >= 7 else 1

    animate(node_trace_csv, move_trace_csv, out_gif, topology_kind, title_name, step=step)


if __name__ == "__main__":
    main()