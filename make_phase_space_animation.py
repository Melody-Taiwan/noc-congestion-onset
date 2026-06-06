#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter


def save_anim(anim, fig, out_path: Path, fps: int):
    out_path.parent.mkdir(parents=True, exist_ok=True)
    if out_path.suffix.lower() == ".gif":
        anim.save(out_path, writer=PillowWriter(fps=fps))
    else:
        try:
            anim.save(out_path, writer=FFMpegWriter(fps=fps, bitrate=1800))
        except Exception:
            fallback = out_path.with_suffix(".gif")
            print(f"MP4 failed, saving GIF instead: {fallback}")
            anim.save(fallback, writer=PillowWriter(fps=fps))
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Make phase-space animation from lifecycle_by_class.csv")
    ap.add_argument("--input", required=True, help="Merged CSV from analyze_phase_transition_v2.py, e.g. torus_lifecycle_by_class.csv")
    ap.add_argument("--out", default="phase_space_mean_std.gif")
    ap.add_argument("--fps", type=int, default=1)
    ap.add_argument("--title", default="Phase-space animation")
    args = ap.parse_args()

    df = pd.read_csv(args.input)
    need = {"inj_permille", "traffic_class", "mean_return_time", "std_return_time"}
    missing = need - set(df.columns)
    if missing:
        raise ValueError(f"Missing required columns: {sorted(missing)}")

    df = df.sort_values(["inj_permille", "traffic_class"]).copy()
    classes = [c for c in ["NORMAL", "VIP"] if c in set(df["traffic_class"])]
    if not classes:
        classes = sorted(df["traffic_class"].unique().tolist())

    x_min = float(df["mean_return_time"].min())
    x_max = float(df["mean_return_time"].max())
    y_min = float(df["std_return_time"].min())
    y_max = float(df["std_return_time"].max())

    pad_x = max(1.0, 0.08 * (x_max - x_min))
    pad_y = max(1.0, 0.08 * (y_max - y_min))

    injs = sorted(df["inj_permille"].unique().tolist())

    fig, ax = plt.subplots(figsize=(8, 6))

    def update(frame_idx: int):
        ax.clear()
        inj_now = injs[frame_idx]

        for cls in classes:
            hist = df[(df["traffic_class"] == cls) & (df["inj_permille"] <= inj_now)].sort_values("inj_permille")
            if len(hist) == 0:
                continue
            ax.plot(
                hist["mean_return_time"],
                hist["std_return_time"],
                marker="o",
                linewidth=1.8,
                label=cls
            )

            last = hist.iloc[-1]
            ax.annotate(
                f"{cls} @ {int(last['inj_permille'])}",
                (last["mean_return_time"], last["std_return_time"]),
                textcoords="offset points",
                xytext=(6, 6)
            )

        ax.set_xlim(x_min - pad_x, x_max + pad_x)
        ax.set_ylim(y_min - pad_y, y_max + pad_y)
        ax.set_xlabel("mean return time")
        ax.set_ylabel("std return time")
        ax.set_title(f"{args.title}\ncurrent inj_permille = {inj_now}")
        ax.grid(True, alpha=0.3)
        ax.legend()

        ax.text(
            0.02, 0.98,
            "Interpretation guide:\nleft-lower = free-flow\njump upward = critical fluctuation\nright-upper = congested",
            transform=ax.transAxes,
            va="top",
            bbox=dict(facecolor="white", alpha=0.85, edgecolor="#999999")
        )

    anim = FuncAnimation(fig, update, frames=len(injs), interval=1000 / max(args.fps, 1), blit=False)
    save_anim(anim, fig, Path(args.out), args.fps)
    print(f"Saved animation to {args.out}")


if __name__ == "__main__":
    main()
