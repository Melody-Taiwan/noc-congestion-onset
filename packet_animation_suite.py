#!/usr/bin/env python3
import argparse
from pathlib import Path
import math

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, PillowWriter

COLUMNS = ["cycle","node_id","out_port","next_node_id","pkt_id","src_x","src_y","src_z","dst_x","dst_y","dst_z","head","tail","class_is_vip"]

def read_hop_csv(path: Path) -> pd.DataFrame:
    with open(path, "r", encoding="utf-8") as f:
        first = f.readline().strip()
    if first.startswith("cycle,"):
        return pd.read_csv(path)
    return pd.read_csv(path, header=None, names=COLUMNS)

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
                pos[nid] = (spread * (x + z * z_shift), spread * ((3 - y) + z * z_shift))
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

def dedup_packet_hops(df_pkt: pd.DataFrame) -> pd.DataFrame:
    pkt = df_pkt.sort_values(["cycle", "node_id"]).copy()
    pkt["axis"] = pkt.apply(infer_axis, axis=1)
    pkt["hop_key"] = pkt["node_id"].astype(str) + "->" + pkt["next_node_id"].astype(str) + "@" + pkt["axis"]
    pkt = pkt.loc[pkt["hop_key"].shift() != pkt["hop_key"]].copy()
    return pkt

def packet_lengths(df: pd.DataFrame) -> pd.Series:
    ids = [int(v) for v in df["pkt_id"].unique() if int(v) != 0]
    lengths = {}
    for pkt_id in ids:
        sub = dedup_packet_hops(df[df["pkt_id"] == pkt_id])
        lengths[pkt_id] = len(sub)
    if not lengths:
        return pd.Series(dtype=int)
    return pd.Series(lengths).sort_values(ascending=False)

def choose_longest_packet(df: pd.DataFrame):
    lengths = packet_lengths(df)
    if len(lengths) == 0:
        return None
    return int(lengths.index[0])

def choose_common_best_packet(df_a: pd.DataFrame, df_b: pd.DataFrame):
    la = packet_lengths(df_a)
    lb = packet_lengths(df_b)
    common = set(la.index) & set(lb.index)
    if not common:
        return None
    return int(max(common, key=lambda p: int(la[p]) + int(lb[p])))

def draw_backbone(ax, pos):
    for z in range(8):
        for y in range(4):
            xs, ys = [], []
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                px, py = pos[nid]
                xs.append(px); ys.append(py)
            ax.plot(xs, ys, color="#dddddd", linewidth=0.7, alpha=0.5, zorder=1)
        for x in range(4):
            xs, ys = [], []
            for y in range(4):
                nid = xyz_to_id(x, y, z)
                px, py = pos[nid]
                xs.append(px); ys.append(py)
            ax.plot(xs, ys, color="#dddddd", linewidth=0.7, alpha=0.5, zorder=1)

def build_packet_frames(df: pd.DataFrame, pkt_id: int, hold_frames=6, spread=1.0, z_shift=0.23, arc_strength=0.25):
    pkt = dedup_packet_hops(df[df["pkt_id"] == pkt_id])
    pos = build_positions(spread=spread, z_shift=z_shift)
    hop_paths = []
    for _, row in pkt.iterrows():
        src = int(row["node_id"]); dst = int(row["next_node_id"]); axis = row["axis"]
        path = make_arc_points(pos[src], pos[dst], axis_hint=axis, strength=arc_strength, n=40)
        hop_paths.append((row, path))
    frames = []
    for i, (_, path) in enumerate(hop_paths):
        for j in range(len(path)):
            frames.append((i, j))
        for _ in range(hold_frames):
            frames.append((i, len(path)-1))
    return pos, pkt, hop_paths, frames

def draw_packet_frame(ax, pos, pkt_id, pkt, hop_paths, frames, frame_idx, topology):
    ax.clear()
    draw_backbone(ax, pos)
    xs, ys = zip(*[pos[nid] for nid in sorted(pos.keys())])
    ax.scatter(xs, ys, s=18, c="#f2f2f2", edgecolors="#aaaaaa", linewidths=0.4, zorder=2)
    hop_idx, point_idx = frames[frame_idx]
    for k in range(hop_idx):
        row, path = hop_paths[k]
        hx = [p[0] for p in path]; hy = [p[1] for p in path]
        ax.plot(hx, hy, color="#9ecae1", linewidth=2.0, alpha=0.9, zorder=3)
    row, path = hop_paths[hop_idx]
    hx = [p[0] for p in path[:point_idx + 1]]; hy = [p[1] for p in path[:point_idx + 1]]
    ax.plot(hx, hy, color="#00d5ff", linewidth=3.0, alpha=0.95, zorder=4)
    px, py = path[point_idx]
    ax.scatter([px], [py], s=90, c="#ff4d4d", edgecolors="white", linewidths=1.2, zorder=5)
    src = int(row["node_id"]); dst = int(row["next_node_id"])
    sx, sy = pos[src]; dx, dy = pos[dst]
    ax.scatter([sx], [sy], s=42, c="#2ca02c", edgecolors="black", linewidths=0.6, zorder=5)
    ax.scatter([dx], [dy], s=42, c="#ff7f0e", edgecolors="black", linewidths=0.6, zorder=5)
    ax.text(
        0.98, 0.98,
        f"Topology: {topology}\nPacket ID: {pkt_id}\nCycle: {int(row['cycle'])}\nHop: {hop_idx + 1}/{len(hop_paths)}\nNode: {src} -> {dst}\nsrc=({int(row['src_x'])},{int(row['src_y'])},{int(row['src_z'])})\ndst=({int(row['dst_x'])},{int(row['dst_y'])},{int(row['dst_z'])})\nhead={int(row['head'])} tail={int(row['tail'])} vip={int(row['class_is_vip'])}",
        transform=ax.transAxes, ha="right", va="top", fontsize=9,
        bbox=dict(facecolor="white", edgecolor="#888888", alpha=0.96), zorder=6
    )
    ax.set_title(f"Packet dot animation — {topology}")
    ax.set_aspect("equal")
    ax.axis("off")
    ax.set_xlim(-0.8, 6.5)
    ax.set_ylim(-0.8, 6.0)

def save_single_gif(df: pd.DataFrame, pkt_id: int, topology: str, out_gif: Path, fps=8, hold_frames=6):
    pos, pkt, hop_paths, frames = build_packet_frames(df, pkt_id, hold_frames=hold_frames)
    fig, ax = plt.subplots(figsize=(9, 7))
    def update(frame_idx):
        draw_packet_frame(ax, pos, pkt_id, pkt, hop_paths, frames, frame_idx, topology)
    anim = FuncAnimation(fig, update, frames=len(frames), interval=int(1000 / fps))
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    anim.save(out_gif, writer=PillowWriter(fps=fps))
    plt.close(fig)
    print(f"Saved {out_gif}")

def save_compare_gif(df_a: pd.DataFrame, topo_a: str, pkt_a: int,
                     df_b: pd.DataFrame, topo_b: str, pkt_b: int,
                     out_gif: Path, fps=8, hold_frames=6):
    pos_a, pkt_a_df, hop_paths_a, frames_a = build_packet_frames(df_a, pkt_a, hold_frames=hold_frames)
    pos_b, pkt_b_df, hop_paths_b, frames_b = build_packet_frames(df_b, pkt_b, hold_frames=hold_frames)
    total_frames = max(len(frames_a), len(frames_b))
    fig, axes = plt.subplots(1, 2, figsize=(16, 7), constrained_layout=True)
    def update(frame_idx):
        idx_a = min(frame_idx, len(frames_a)-1)
        idx_b = min(frame_idx, len(frames_b)-1)
        draw_packet_frame(axes[0], pos_a, pkt_a, pkt_a_df, hop_paths_a, frames_a, idx_a, topo_a)
        draw_packet_frame(axes[1], pos_b, pkt_b, pkt_b_df, hop_paths_b, frames_b, idx_b, topo_b)
    anim = FuncAnimation(fig, update, frames=total_frames, interval=int(1000 / fps))
    out_gif.parent.mkdir(parents=True, exist_ok=True)
    anim.save(out_gif, writer=PillowWriter(fps=fps))
    plt.close(fig)
    print(f"Saved {out_gif}")

def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)

    s1 = sub.add_parser("longest")
    s1.add_argument("hop_csv")
    s1.add_argument("out_gif")
    s1.add_argument("--topology", default="unknown")
    s1.add_argument("--fps", type=int, default=8)
    s1.add_argument("--hold-frames", type=int, default=6)

    s2 = sub.add_parser("multi")
    s2.add_argument("hop_csv")
    s2.add_argument("out_dir")
    s2.add_argument("--topology", default="unknown")
    s2.add_argument("--count", type=int, default=3)
    s2.add_argument("--fps", type=int, default=8)
    s2.add_argument("--hold-frames", type=int, default=6)

    s3 = sub.add_parser("compare")
    s3.add_argument("torus_csv")
    s3.add_argument("fbfly_csv")
    s3.add_argument("out_gif")
    s3.add_argument("--packet-id", type=int, default=None)
    s3.add_argument("--fps", type=int, default=8)
    s3.add_argument("--hold-frames", type=int, default=6)

    args = ap.parse_args()

    if args.cmd == "longest":
        df = read_hop_csv(Path(args.hop_csv))
        pkt = choose_longest_packet(df)
        if pkt is None:
            raise SystemExit("No valid non-zero pkt_id found.")
        print(f"Using longest packet: {pkt}")
        save_single_gif(df, pkt, args.topology, Path(args.out_gif), fps=args.fps, hold_frames=args.hold_frames)

    elif args.cmd == "multi":
        df = read_hop_csv(Path(args.hop_csv))
        lengths = packet_lengths(df)
        out_dir = Path(args.out_dir)
        out_dir.mkdir(parents=True, exist_ok=True)
        for pkt_id in lengths.index[:args.count]:
            out = out_dir / f"{args.topology.lower()}_pkt{int(pkt_id)}.gif"
            print(f"Exporting packet {int(pkt_id)} -> {out}")
            save_single_gif(df, int(pkt_id), args.topology, out, fps=args.fps, hold_frames=args.hold_frames)

    elif args.cmd == "compare":
        df_t = read_hop_csv(Path(args.torus_csv))
        df_f = read_hop_csv(Path(args.fbfly_csv))
        pkt = args.packet_id
        if pkt is None:
            pkt = choose_common_best_packet(df_t, df_f)
            if pkt is not None:
                print(f"Using common packet id: {pkt}")
            else:
                pkt_t = choose_longest_packet(df_t)
                pkt_f = choose_longest_packet(df_f)
                print(f"No common packet id found. Using Torus={pkt_t}, FBFly={pkt_f}")
                save_compare_gif(df_t, "Torus", pkt_t, df_f, "FBFly128", pkt_f, Path(args.out_gif), fps=args.fps, hold_frames=args.hold_frames)
                return
        save_compare_gif(df_t, "Torus", pkt, df_f, "FBFly128", pkt, Path(args.out_gif), fps=args.fps, hold_frames=args.hold_frames)

if __name__ == "__main__":
    main()
