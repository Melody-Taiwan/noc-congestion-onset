#!/usr/bin/env python3
from __future__ import annotations

import sys
from pathlib import Path

import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter


ZONE_NAMES = {
    0: "ELITE",
    1: "EGALITARIAN",
    2: "RESCUE",
    3: "ADAPTIVE",
}

ZONE_COLORS = {
    0: "#1f77b4",   # ELITE
    1: "#ff7f0e",   # EGALITARIAN
    2: "#2ca02c",   # RESCUE
    3: "#d62728",   # ADAPTIVE
}

Q_CMAP = plt.cm.magma


def load_trace(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = [
        "cycle", "node_id", "x", "y", "z", "zone",
        "q_occ", "has_flit", "class_is_vip", "grant_valid", "grant_vc"
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"{path} missing columns: {missing}")
    return df.sort_values(["cycle", "node_id"]).reset_index(drop=True)


def build_positions():
    """
    4x4x8 分層視圖：
    每層 4x4，z 越大顯示越上面，並稍微往右上偏移，讓層次更清楚。
    """
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                node_id = z * 16 + y * 4 + x
                px = x + z * 0.18
                py = (3 - y) + z * 0.18
                pos[node_id] = (px, py)
    return pos


def draw_grid_lines(ax, pos):
    # 每層畫 4x4 格子
    for z in range(8):
        # 水平 x 線
        for y in range(4):
            xs = []
            ys = []
            for x in range(4):
                nid = z * 16 + y * 4 + x
                px, py = pos[nid]
                xs.append(px)
                ys.append(py)
            ax.plot(xs, ys, color="#cccccc", linewidth=0.6, alpha=0.7, zorder=1)

        # 垂直 y 線
        for x in range(4):
            xs = []
            ys = []
            for y in range(4):
                nid = z * 16 + y * 4 + x
                px, py = pos[nid]
                xs.append(px)
                ys.append(py)
            ax.plot(xs, ys, color="#cccccc", linewidth=0.6, alpha=0.7, zorder=1)

    # 同一 (x,y) 的 z 方向連線
    for y in range(4):
        for x in range(4):
            xs = []
            ys = []
            for z in range(8):
                nid = z * 16 + y * 4 + x
                px, py = pos[nid]
                xs.append(px)
                ys.append(py)
            ax.plot(xs, ys, color="#dddddd", linewidth=0.6, alpha=0.6, zorder=1)


def zone_label_text(z):
    if z in (0, 1):
        return "ELITE"
    if z in (2, 3):
        return "EGALITARIAN"
    if z in (4, 5):
        return "RESCUE"
    return "ADAPTIVE"


def make_animation(
    trace_csv: Path,
    out_gif: Path,
    topology_name: str,
    step: int = 1,
    interval_ms: int = 120,
):
    df = load_trace(trace_csv)
    pos = build_positions()

    cycles = sorted(df["cycle"].unique())
    cycles = cycles[::step]

    qmax = max(1, int(df["q_occ"].max()))

    fig, ax = plt.subplots(figsize=(9, 8))

    def update(frame_idx: int):
        ax.clear()
        cycle = cycles[frame_idx]
        cur = df[df["cycle"] == cycle].copy()

        draw_grid_lines(ax, pos)

        # 先畫 zone 背景標註
        for z in range(8):
            nid0 = z * 16
            px, py = pos[nid0]
            ax.text(
                -0.9 + z * 0.18,
                py,
                f"z={z}\n{zone_label_text(z)}",
                fontsize=8,
                color=ZONE_COLORS[z // 2],
                ha="right",
                va="center",
                alpha=0.9,
            )

        xs = []
        ys = []
        colors = []
        sizes = []
        edges = []
        lws = []

        for _, row in cur.iterrows():
            nid = int(row["node_id"])
            px, py = pos[nid]
            xs.append(px)
            ys.append(py)

            # 顏色：queue occupancy 熱度
            q = int(row["q_occ"])
            colors.append(Q_CMAP(q / qmax))

            # 大小：有 flit 就大一點
            has_flit = int(row["has_flit"])
            grant = int(row["grant_valid"])
            is_vip = int(row["class_is_vip"])

            size = 70 + 35 * has_flit + 40 * grant
            sizes.append(size)

            # 邊框：VIP 用青色、NORMAL 用黑色
            edges.append("#00c8ff" if is_vip else "#222222")

            # grant 中的 node 邊框更粗
            lws.append(1.8 if grant else 0.7)

        ax.scatter(
            xs, ys,
            s=sizes,
            c=colors,
            edgecolors=edges,
            linewidths=lws,
            zorder=3,
        )

        # 補一個圖例區
        alive_nodes = int((cur["has_flit"] > 0).sum())
        vip_nodes = int(((cur["has_flit"] > 0) & (cur["class_is_vip"] > 0)).sum())
        grant_nodes = int((cur["grant_valid"] > 0).sum())
        avg_q = float(cur["q_occ"].mean())
        max_q = int(cur["q_occ"].max())

        ax.text(
            4.9, 4.6,
            f"Topology: {topology_name}\n"
            f"Cycle: {cycle}\n"
            f"Active nodes: {alive_nodes}\n"
            f"VIP-marked active nodes: {vip_nodes}\n"
            f"Grant-valid nodes: {grant_nodes}\n"
            f"Avg q_occ: {avg_q:.2f}\n"
            f"Max q_occ: {max_q}",
            fontsize=10,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#888888", alpha=0.95),
        )

        ax.text(
            4.9, 1.45,
            "Node color = queue occupancy\n"
            "Node size = has_flit / grant activity\n"
            "Blue edge = class_is_vip\n"
            "Dark edge = normal",
            fontsize=9,
            va="top",
            ha="left",
            bbox=dict(boxstyle="round,pad=0.35", facecolor="white", edgecolor="#aaaaaa", alpha=0.95),
        )

        ax.set_title(f"{topology_name} node activity animation", fontsize=14)
        ax.set_xlim(-1.3, 8.1)
        ax.set_ylim(-0.6, 5.3)
        ax.set_aspect("equal")
        ax.axis("off")

    ani = FuncAnimation(fig, update, frames=len(cycles), interval=interval_ms, repeat=True)
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    ani.save(out_gif, writer=PillowWriter(fps=max(1, int(1000 / interval_ms))))
    plt.close(fig)
    print(f"Saved {out_gif}")


def main():
    if len(sys.argv) < 4:
        print(
            "Usage:\n"
            "  python3 scripts/animate_node_trace.py <trace_csv> <out_gif> <topology_name> [step]\n"
            "Example:\n"
            "  python3 scripts/animate_node_trace.py node_trace.csv results/torus_nodes.gif Torus 2"
        )
        sys.exit(1)

    trace_csv = Path(sys.argv[1])
    out_gif = Path(sys.argv[2])
    topology_name = sys.argv[3]
    step = int(sys.argv[4]) if len(sys.argv) >= 5 else 1

    make_animation(trace_csv, out_gif, topology_name, step=step)


if __name__ == "__main__":
    main()