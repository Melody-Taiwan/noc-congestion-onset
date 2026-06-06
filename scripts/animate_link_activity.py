#!/usr/bin/env python3
from __future__ import annotations

import sys
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter
from matplotlib.collections import LineCollection


ZONE_COLORS = {
    0: "#1f77b4",   # ELITE
    1: "#ff7f0e",   # EGALITARIAN
    2: "#2ca02c",   # RESCUE
    3: "#d62728",   # ADAPTIVE
}

Q_CMAP = plt.cm.magma


def load_node_trace(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = [
        "cycle", "node_id", "x", "y", "z", "zone",
        "q_occ", "has_flit", "class_is_vip", "grant_valid", "grant_vc"
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"{path} missing columns: {missing}")
    return df.sort_values(["cycle", "node_id"]).reset_index(drop=True)


def load_move_trace(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = [
        "cycle", "node_id", "x", "y", "z", "pkt_id",
        "class_is_vip", "grant_valid", "out_port",
        "next_node_id", "next_x", "next_y", "next_z"
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"{path} missing columns: {missing}")
    return df.sort_values(["cycle", "node_id"]).reset_index(drop=True)


def build_positions():
    """
    4x4x8 layered projection:
    each z-layer is shifted slightly to upper-right.
    """
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = z * 16 + y * 4 + x
                px = x + z * 0.22
                py = (3 - y) + z * 0.22
                pos[nid] = (px, py)
    return pos


def draw_backbone_grid(ax, pos):
    # intra-layer mesh lines
    for z in range(8):
        for y in range(4):
            pts = [pos[z * 16 + y * 4 + x] for x in range(4)]
            ax.plot(
                [p[0] for p in pts],
                [p[1] for p in pts],
                color="#d8d8d8",
                linewidth=0.5,
                alpha=0.5,
                zorder=1,
            )

        for x in range(4):
            pts = [pos[z * 16 + y * 4 + x] for y in range(4)]
            ax.plot(
                [p[0] for p in pts],
                [p[1] for p in pts],
                color="#d8d8d8",
                linewidth=0.5,
                alpha=0.5,
                zorder=1,
            )

    # vertical same-(x,y) across z
    for y in range(4):
        for x in range(4):
            pts = [pos[z * 16 + y * 4 + x] for z in range(8)]
            ax.plot(
                [p[0] for p in pts],
                [p[1] for p in pts],
                color="#e4e4e4",
                linewidth=0.5,
                alpha=0.45,
                zorder=1,
            )


def build_link_segments(cur_move: pd.DataFrame, pos: dict[int, tuple[float, float]]):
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


def animate(
    node_trace_csv: Path,
    move_trace_csv: Path,
    out_gif: Path,
    topology_name: str,
    step: int = 1,
    interval_ms: int = 120,
):
    node_df = load_node_trace(node_trace_csv)
    move_df = load_move_trace(move_trace_csv)
    pos = build_positions()

    cycles = sorted(node_df["cycle"].unique())
    cycles = cycles[::step]

    qmax = max(1, int(node_df["q_occ"].max()))

    fig, ax = plt.subplots(figsize=(10, 8))

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]

        cur_nodes = node_df[node_df["cycle"] == cycle].copy()
        cur_moves = move_df[move_df["cycle"] == cycle].copy()

        draw_backbone_grid(ax, pos)

        # zone labels
        for z in range(8):
            nid0 = z * 16
            px, py = pos[nid0]
            zone_id = z // 2
            zone_name = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"][zone_id]
            ax.text(
                -1.0 + z * 0.22,
                py,
                f"z={z}\n{zone_name}",
                fontsize=8,
                color=ZONE_COLORS[zone_id],
                ha="right",
                va="center",
                alpha=0.9,
            )

        # link activity
        vip_segments, normal_segments = build_link_segments(cur_moves, pos)

        if normal_segments:
            lc_normal = LineCollection(
                normal_segments,
                colors="#3a3a3a",
                linewidths=1.8,
                alpha=0.7,
                zorder=2,
            )
            ax.add_collection(lc_normal)

        if vip_segments:
            lc_vip = LineCollection(
                vip_segments,
                colors="#00c8ff",
                linewidths=3.0,
                alpha=0.95,
                zorder=3,
            )
            ax.add_collection(lc_vip)

        # nodes
        xs, ys, cs, ss, ec, lw = [], [], [], [], [], []
        for _, row in cur_nodes.iterrows():
            nid = int(row["node_id"])
            px, py = pos[nid]
            xs.append(px)
            ys.append(py)

            q = int(row["q_occ"])
            cs.append(Q_CMAP(q / qmax))

            has_flit = int(row["has_flit"])
            grant = int(row["grant_valid"])
            is_vip = int(row["class_is_vip"])

            ss.append(55 + 28 * has_flit + 36 * grant)
            ec.append("#00c8ff" if is_vip else "#222222")
            lw.append(1.6 if grant else 0.6)

        ax.scatter(
            xs, ys,
            s=ss,
            c=cs,
            edgecolors=ec,
            linewidths=lw,
            zorder=4,
        )

        # summary
        active_nodes = int((cur_nodes["has_flit"] > 0).sum())
        grant_nodes = int((cur_nodes["grant_valid"] > 0).sum())
        active_links = int((cur_moves["next_node_id"] >= 0).sum())
        vip_links = int(((cur_moves["next_node_id"] >= 0) & (cur_moves["class_is_vip"] == 1)).sum())
        avg_q = float(cur_nodes["q_occ"].mean())
        max_q = int(cur_nodes["q_occ"].max())

        ax.text(
            5.15, 4.75,
            f"Topology: {topology_name}\n"
            f"Cycle: {cycle}\n"
            f"Active nodes: {active_nodes}\n"
            f"Grant-valid nodes: {grant_nodes}\n"
            f"Active links: {active_links}\n"
            f"VIP links: {vip_links}\n"
            f"Avg q_occ: {avg_q:.2f}\n"
            f"Max q_occ: {max_q}",
            fontsize=10,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#888", alpha=0.96),
        )

        ax.text(
            5.15, 1.6,
            "Node color = queue occupancy\n"
            "Node size = has_flit / grant activity\n"
            "Cyan edge = VIP-marked node\n"
            "Dark edge = normal node\n"
            "Cyan thick link = VIP transfer\n"
            "Dark link = normal transfer",
            fontsize=9,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#aaa", alpha=0.96),
        )

        ax.set_title(f"{topology_name} link activity animation", fontsize=15)
        ax.set_xlim(-1.4, 8.7)
        ax.set_ylim(-0.7, 5.4)
        ax.set_aspect("equal")
        ax.axis("off")

    ani = FuncAnimation(fig, update, frames=len(cycles), interval=interval_ms, repeat=True)
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    ani.save(out_gif, writer=PillowWriter(fps=max(1, int(1000 / interval_ms))))
    plt.close(fig)
    print(f"Saved {out_gif}")


def main():
    if len(sys.argv) < 5:
        print(
            "Usage:\n"
            "  python3 scripts/animate_link_activity.py <node_trace_csv> <move_trace_csv> <out_gif> <topology_name> [step]\n"
        )
        sys.exit(1)

    node_trace_csv = Path(sys.argv[1])
    move_trace_csv = Path(sys.argv[2])
    out_gif = Path(sys.argv[3])
    topology_name = sys.argv[4]
    step = int(sys.argv[5]) if len(sys.argv) >= 6 else 1

    animate(node_trace_csv, move_trace_csv, out_gif, topology_name, step=step)


if __name__ == "__main__":
    main()