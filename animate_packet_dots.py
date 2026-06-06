#!/usr/bin/env python3
import argparse
from pathlib import Path
import math

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter

ZONE_NAMES = {0: "ELITE", 1: "EGALITARIAN", 2: "RESCUE", 3: "ADAPTIVE"}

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

def make_arc_points(p0, p1, axis_hint="x", strength=0.25, n=40):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)
    if dist == 0:
        return [p0, p1]

    nx, ny = -dy / dist, dx / dist
    sign = 1.0
    if axis_hint == "y":
        sign = -1.0
    elif axis_hint == "z":
        sign = 1.0 if abs(dx) > abs(dy) else -1.0

    bend = strength * max(0.4, dist) * sign
    cx, cy = mx + bend * nx, my + bend * ny

    pts = []
    for i in range(n):
        t = i / (n - 1)
        xa = (1 - t) * (1 - t) * x0 + 2 * (1 - t) * t * cx + t * t * x1
        ya = (1 - t) * (1 - t) * y0 + 2 * (1 - t) * t * cy + t * t * y1
        pts.append((xa, ya))
    return pts

def infer_axis(row):
    nx, ny, nz = id_to_xyz(int(row["next_node_id"]))
    cx, cy, cz = id_to_xyz(int(row["node_id"]))
    if nx != cx:
        return "x"
    if ny != cy:
        return "y"
    return "z"

def choose_packet(df: pd.DataFrame):
    counts = df["pkt_id"].value_counts()
    for pkt, cnt in counts.items():
        if int(pkt) != 0 and int(cnt) >= 2:
            return int(pkt)
    vals = [int(v) for v in df["pkt_id"].unique().tolist() if int(v) != 0]
    return vals[0] if vals else None

def draw_backbone(ax, pos):
    for z in range(8):
        for y in range(4):
            xs, ys = [], []
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                px, py = pos[nid]
                xs.append(px)
                ys.append(py)
            ax.plot(xs, ys, color="#dddddd", linewidth=0.7, alpha=0.5, zorder=1)
        for x in range(4):
            xs, ys = [], []
            for y in range(4):
                nid = xyz_to_id(x, y, z)
                px, py = pos[nid]
                xs.append(px)
                ys.append(py)
            ax.plot(xs, ys, color="#dddddd", linewidth=0.7, alpha=0.5, zorder=1)

def animate_packet(hop_csv: Path, out_gif: Path, packet_id=None, topology="unknown",
                   spread=1.0, z_shift=0.23, arc_strength=0.25,
                   hold_frames=6, fps=8):
    df = pd.read_csv(hop_csv)
    if packet_id is None:
        packet_id = choose_packet(df)
    if packet_id is None:
        raise ValueError("No non-zero pkt_id found in hop trace.")

    pkt = df[df["pkt_id"] == packet_id].sort_values(["cycle", "node_id"]).copy()
    if len(pkt) == 0:
        raise ValueError(f"Packet {packet_id} not found.")

    pkt["axis"] = pkt.apply(infer_axis, axis=1)
    pkt["hop_key"] = pkt["node_id"].astype(str) + "->" + pkt["next_node_id"].astype(str) + "@" + pkt["axis"]
    pkt = pkt.loc[pkt["hop_key"].shift() != pkt["hop_key"]].copy()

    pos = build_positions(spread=spread, z_shift=z_shift)

    hop_paths = []
    for _, row in pkt.iterrows():
        src = int(row["node_id"])
        dst = int(row["next_node_id"])
        axis = row["axis"]
        path = make_arc_points(pos[src], pos[dst], axis_hint=axis, strength=arc_strength, n=40)
        hop_paths.append((row, path))

    frames = []
    for i, (_, path) in enumerate(hop_paths):
        for j in range(len(path)):
            frames.append((i, j))
        for _ in range(hold_frames):
            frames.append((i, len(path) - 1))

    fig, ax = plt.subplots(figsize=(9, 7))

    def update(frame_idx):
        ax.clear()
        draw_backbone(ax, pos)
        xs, ys = zip(*[pos[nid] for nid in sorted(pos.keys())])
        ax.scatter(xs, ys, s=18, c="#f2f2f2", edgecolors="#aaaaaa", linewidths=0.4, zorder=2)

        hop_idx, point_idx = frames[frame_idx]

        for k in range(hop_idx):
            row, path = hop_paths[k]
            hx = [p[0] for p in path]
            hy = [p[1] for p in path]
            ax.plot(hx, hy, color="#9ecae1", linewidth=2.0, alpha=0.9, zorder=3)

        row, path = hop_paths[hop_idx]
        hx = [p[0] for p in path[:point_idx + 1]]
        hy = [p[1] for p in path[:point_idx + 1]]
        ax.plot(hx, hy, color="#00d5ff", linewidth=3.0, alpha=0.95, zorder=4)

        px, py = path[point_idx]
        ax.scatter([px], [py], s=90, c="#ff4d4d", edgecolors="white", linewidths=1.2, zorder=5)

        src = int(row["node_id"])
        dst = int(row["next_node_id"])
        sx, sy = pos[src]
        dx, dy = pos[dst]
        ax.scatter([sx], [sy], s=42, c="#2ca02c", edgecolors="black", linewidths=0.6, zorder=5)
        ax.scatter([dx], [dy], s=42, c="#ff7f0e", edgecolors="black", linewidths=0.6, zorder=5)

        ax.text(
            0.98, 0.98,
            f"Topology: {topology}\n"
            f"Packet ID: {packet_id}\n"
            f"Cycle: {int(row['cycle'])}\n"
            f"Hop: {hop_idx + 1}/{len(hop_paths)}\n"
            f"Node: {src} -> {dst}\n"
            f"src=({int(row['src_x'])},{int(row['src_y'])},{int(row['src_z'])})\n"
            f"dst=({int(row['dst_x'])},{int(row['dst_y'])},{int(row['dst_z'])})\n"
            f"head={int(row['head'])} tail={int(row['tail'])} vip={int(row['class_is_vip'])}",
            transform=ax.transAxes,
            ha="right", va="top",
            fontsize=10,
            bbox=dict(facecolor="white", edgecolor="#888888", alpha=0.96),
            zorder=6
        )

        ax.set_title(f"Packet dot animation — {topology}")
        ax.set_aspect("equal")
        ax.axis("off")
        ax.set_xlim(-0.8, 6.5)
        ax.set_ylim(-0.8, 6.0)

    anim = FuncAnimation(fig, update, frames=len(frames), interval=int(1000 / fps))
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    anim.save(out_gif, writer=PillowWriter(fps=fps))
    plt.close(fig)
    print(f"Saved {out_gif}")
    print(f"Packet ID used: {packet_id}")
    print(pkt[['cycle','node_id','next_node_id','pkt_id','src_x','src_y','src_z','dst_x','dst_y','dst_z','head','tail','class_is_vip']].to_string(index=False))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("hop_csv", type=str)
    ap.add_argument("out_gif", type=str)
    ap.add_argument("--packet-id", type=int, default=None)
    ap.add_argument("--topology", type=str, default="unknown")
    ap.add_argument("--fps", type=int, default=8)
    ap.add_argument("--hold-frames", type=int, default=6)
    args = ap.parse_args()

    animate_packet(
        Path(args.hop_csv),
        Path(args.out_gif),
        packet_id=args.packet_id,
        topology=args.topology,
        fps=args.fps,
        hold_frames=args.hold_frames,
    )

if __name__ == "__main__":
    main()
