#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter


def load_node_trace(path: str) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = {"cycle", "x", "y", "z", "q_occ"}
    missing = required - set(df.columns)
    if missing:
        raise ValueError(f"Missing columns in {path}: {sorted(missing)}")
    return df


def build_frame_arrays(df: pd.DataFrame, value_col: str, z_values: list[int], normalize: bool):
    cycles = sorted(df["cycle"].unique().tolist())
    vmax = max(float(df[value_col].max()), 1.0)
    frames = {}
    for cycle in cycles:
        cur = df[df["cycle"] == cycle]
        layers = []
        for z in z_values:
            layer = cur[cur["z"] == z]
            grid = [[0.0 for _ in range(4)] for _ in range(4)]
            for _, row in layer.iterrows():
                x = int(row["x"])
                y = int(row["y"])
                grid[3 - y][x] = float(row[value_col])
            layers.append(grid)
        frames[cycle] = layers
    return cycles, frames, vmax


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
    ap = argparse.ArgumentParser(description="Render 4x4x8 NoC buffer occupancy heatmap animation.")
    ap.add_argument("--input", default="node_trace.csv")
    ap.add_argument("--out", default="buffer_heatmap.mp4")
    ap.add_argument("--fps", type=int, default=10)
    ap.add_argument("--stride", type=int, default=1)
    ap.add_argument("--value-col", default="q_occ")
    ap.add_argument("--normalize", action="store_true")
    ap.add_argument("--z-start", type=int, default=0)
    ap.add_argument("--z-end", type=int, default=7)
    args = ap.parse_args()

    df = load_node_trace(args.input)
    if args.value_col not in df.columns:
        raise ValueError(f"{args.value_col} not found in columns: {list(df.columns)}")

    z_values = list(range(args.z_start, args.z_end + 1))
    cycles, frames, vmax = build_frame_arrays(df, args.value_col, z_values, args.normalize)
    cycles = cycles[:: max(1, args.stride)]

    n_layers = len(z_values)
    ncols = 4
    nrows = (n_layers + ncols - 1) // ncols
    fig, axes = plt.subplots(nrows, ncols, figsize=(13, 3.2 * nrows), constrained_layout=True)
    axes = axes.flatten()

    artists = []
    for i, z in enumerate(z_values):
        ax = axes[i]
        first = frames[cycles[0]][i]
        im = ax.imshow(first, vmin=0, vmax=(1.0 if args.normalize else vmax), cmap="magma")
        ax.set_title(f"z={z}")
        ax.set_xticks(range(4))
        ax.set_yticks(range(4))
        ax.set_xlabel("x")
        ax.set_ylabel("y")
        artists.append(im)

    for j in range(n_layers, len(axes)):
        axes[j].axis("off")

    cbar = fig.colorbar(artists[0], ax=axes[:n_layers], shrink=0.9)
    cbar.set_label(args.value_col + (" (normalized)" if args.normalize else ""))

    def update(frame_idx: int):
        cycle = cycles[frame_idx]
        fig.suptitle(f"4x4x8 Buffer Heatmap — cycle {cycle}", fontsize=14)
        layer_list = frames[cycle]
        for i, im in enumerate(artists):
            data = layer_list[i]
            if args.normalize:
                data = [[v / vmax for v in row] for row in data]
            im.set_data(data)
        return artists

    anim = FuncAnimation(fig, update, frames=len(cycles), interval=int(1000 / max(args.fps, 1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved animation to {args.out}")


if __name__ == "__main__":
    main()
