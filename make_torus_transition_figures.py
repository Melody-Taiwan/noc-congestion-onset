#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def plot_two_class(df, ycol, title, ylabel, out_path, xlim=None, highlight=None):
    fig, ax = plt.subplots(figsize=(8, 5))
    for cls in ["NORMAL", "VIP"]:
        sub = df[df["traffic_class"] == cls].sort_values("inj_permille")
        if len(sub):
            ax.plot(sub["inj_permille"], sub[ycol], marker="o", linewidth=2, label=cls)
    if xlim is not None:
        ax.set_xlim(*xlim)
    if highlight is not None:
        ax.axvspan(highlight[0], highlight[1], alpha=0.12)
    ax.set_title(title)
    ax.set_xlabel("inj_permille")
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def plot_single(df, ycol, title, ylabel, out_path):
    fig, ax = plt.subplots(figsize=(8, 5))
    df = df.sort_values("inj_permille")
    ax.plot(df["inj_permille"], df[ycol], marker="o", linewidth=2)
    ax.set_title(title)
    ax.set_xlabel("inj_permille")
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Make Torus transition figures from analysis CSVs.")
    ap.add_argument("--lifecycle", required=True, help="torus_lifecycle_by_class.csv")
    ap.add_argument("--final", required=True, help="torus_final_summary_merged.csv")
    ap.add_argument("--outdir", default="results/torus_transition_figures")
    ap.add_argument("--zoom-min", type=int, default=120)
    ap.add_argument("--zoom-max", type=int, default=160)
    ap.add_argument("--critical-min", type=int, default=130)
    ap.add_argument("--critical-max", type=int, default=140)
    args = ap.parse_args()

    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    life = pd.read_csv(args.lifecycle)
    final = pd.read_csv(args.final)

    # full-range figures
    plot_two_class(
        life, "mean_return_time",
        "Mean packet return time vs injection rate",
        "mean return time",
        outdir / "01_mean_return_time_full.png",
        highlight=(args.critical_min, args.critical_max),
    )
    plot_two_class(
        life, "std_return_time",
        "Latency fluctuation vs injection rate",
        "std return time",
        outdir / "02_std_return_time_full.png",
        highlight=(args.critical_min, args.critical_max),
    )

    # zoom band
    zlife = life[(life["inj_permille"] >= args.zoom_min) & (life["inj_permille"] <= args.zoom_max)].copy()
    plot_two_class(
        zlife, "mean_return_time",
        f"Critical transition band ({args.zoom_min}-{args.zoom_max})",
        "mean return time",
        outdir / "03_mean_return_time_zoom.png",
        xlim=(args.zoom_min, args.zoom_max),
        highlight=(args.critical_min, args.critical_max),
    )
    plot_two_class(
        zlife, "std_return_time",
        f"Critical fluctuation band ({args.zoom_min}-{args.zoom_max})",
        "std return time",
        outdir / "04_std_return_time_zoom.png",
        xlim=(args.zoom_min, args.zoom_max),
        highlight=(args.critical_min, args.critical_max),
    )

    if "delivery_ratio_vip" in final.columns and "delivery_ratio_normal" in final.columns:
        f = final.copy()
        fig, ax = plt.subplots(figsize=(8, 5))
        ax.plot(f["inj_permille"], f["delivery_ratio_vip"], marker="o", linewidth=2, label="VIP")
        ax.plot(f["inj_permille"], f["delivery_ratio_normal"], marker="o", linewidth=2, label="NORMAL")
        ax.axvspan(args.critical_min, args.critical_max, alpha=0.12)
        ax.set_title("Delivery ratio vs injection rate")
        ax.set_xlabel("inj_permille")
        ax.set_ylabel("delivery ratio")
        ax.grid(True, alpha=0.3)
        ax.legend()
        fig.tight_layout()
        fig.savefig(outdir / "05_delivery_ratio_full.png", dpi=180)
        plt.close(fig)

    summary = outdir / "figure_notes.txt"
    summary.write_text(
        f"""Recommended interpretation:
- Free-flow band: <= {args.critical_min-5}
- Critical band: {args.critical_min}-{args.critical_max}
- Congested band: >= {args.critical_max}

Suggested main figures:
1) 01_mean_return_time_full.png
2) 02_std_return_time_full.png
3) 03_mean_return_time_zoom.png
4) 04_std_return_time_zoom.png
5) 05_delivery_ratio_full.png (optional)
""",
        encoding="utf-8"
    )
    print(f"Saved figures to {outdir}")


if __name__ == "__main__":
    main()
