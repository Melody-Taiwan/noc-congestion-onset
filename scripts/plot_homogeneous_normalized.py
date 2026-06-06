#!/usr/bin/env python3
# -*- coding: utf-8 -*-

from __future__ import annotations

import argparse
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Plot normalized comparison for homogeneous governance baselines."
    )
    parser.add_argument(
        "--elite",
        type=Path,
        required=True,
        help="Path to final_summary.csv for homogeneous ELITE",
    )
    parser.add_argument(
        "--egalitarian",
        type=Path,
        required=True,
        help="Path to final_summary.csv for homogeneous EGALITARIAN",
    )
    parser.add_argument(
        "--rescue",
        type=Path,
        required=True,
        help="Path to final_summary.csv for homogeneous RESCUE",
    )
    parser.add_argument(
        "--adaptive",
        type=Path,
        required=True,
        help="Path to final_summary.csv for homogeneous ADAPTIVE",
    )
    parser.add_argument(
        "--outdir",
        type=Path,
        required=True,
        help="Output directory",
    )
    parser.add_argument(
        "--label",
        type=str,
        default="Homogeneous governance baselines",
        help="Figure subtitle label",
    )
    return parser.parse_args()


def configure_matplotlib() -> None:
    plt.rcParams.update({
        "figure.figsize": (9, 6),
        "figure.dpi": 120,
        "savefig.dpi": 300,
        "font.size": 12,
        "axes.titlesize": 16,
        "axes.labelsize": 13,
        "axes.grid": True,
        "grid.alpha": 0.30,
        "grid.linestyle": "--",
        "legend.frameon": True,
        "legend.fontsize": 10,
    })


def read_final_summary(path: Path, policy_name: str) -> dict:
    if not path.exists():
        raise FileNotFoundError(f"File not found: {path}")

    df = pd.read_csv(path)
    if df.empty:
        raise ValueError(f"CSV is empty: {path}")

    row = df.iloc[-1].to_dict()

    required_cols = [
        "injected_vip",
        "injected_normal",
        "done_vip",
        "done_normal",
        "delivery_ratio_vip",
        "delivery_ratio_normal",
        "avg_rt_vip",
        "avg_rt_normal",
        "avg_hops_vip",
        "avg_hops_normal",
    ]
    missing = [c for c in required_cols if c not in row]
    if missing:
        raise ValueError(f"Missing columns in {path}: {missing}")

    injected_total = row["injected_vip"] + row["injected_normal"]
    done_total = row["done_vip"] + row["done_normal"]

    overall_delivery_eff = done_total / injected_total if injected_total > 0 else 0.0

    return {
        "policy": policy_name,
        "injected_vip": row["injected_vip"],
        "injected_normal": row["injected_normal"],
        "done_vip": row["done_vip"],
        "done_normal": row["done_normal"],
        "delivery_ratio_vip": row["delivery_ratio_vip"],
        "delivery_ratio_normal": row["delivery_ratio_normal"],
        "avg_rt_vip": row["avg_rt_vip"],
        "avg_rt_normal": row["avg_rt_normal"],
        "avg_hops_vip": row["avg_hops_vip"],
        "avg_hops_normal": row["avg_hops_normal"],
        "overall_delivery_eff": overall_delivery_eff,
    }


def make_bar_plot(
    df: pd.DataFrame,
    xcol: str,
    ycols: list[str],
    legend_labels: list[str],
    title: str,
    ylabel: str,
    outfile: Path,
    ylim: tuple[float, float] | None = None,
    note_zoom: bool = False,
) -> None:
    x = range(len(df))
    width = 0.35 if len(ycols) == 2 else 0.22

    fig, ax = plt.subplots()

    offsets = []
    if len(ycols) == 1:
        offsets = [0.0]
    elif len(ycols) == 2:
        offsets = [-width / 2, width / 2]
    elif len(ycols) == 3:
        offsets = [-width, 0.0, width]
    else:
        raise ValueError("This helper supports up to 3 series")

    for ycol, label, offset in zip(ycols, legend_labels, offsets):
        xpos = [i + offset for i in x]
        ax.bar(xpos, df[ycol], width=width, label=label)

    ax.set_xticks(list(x))
    ax.set_xticklabels(df[xcol])
    ax.set_title(title)
    ax.set_ylabel(ylabel)
    if ylim is not None:
        ax.set_ylim(*ylim)
    if len(ycols) > 1:
        ax.legend(loc="best")

    if note_zoom:
        ax.text(
            0.98, 0.02,
            "Note: y-axis is zoomed for visual comparison",
            transform=ax.transAxes,
            ha="right", va="bottom", fontsize=9, alpha=0.8
        )

    fig.tight_layout()
    fig.savefig(outfile, bbox_inches="tight")
    plt.close(fig)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)
    configure_matplotlib()

    records = [
        read_final_summary(args.elite, "ELITE"),
        read_final_summary(args.egalitarian, "EGALITARIAN"),
        read_final_summary(args.rescue, "RESCUE"),
        read_final_summary(args.adaptive, "ADAPTIVE"),
    ]

    df = pd.DataFrame(records)

    # Save merged summary
    summary_csv = args.outdir / "homogeneous_normalized_summary.csv"
    df.to_csv(summary_csv, index=False)

        # 1. Overall delivery efficiency (full + zoom)
    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["overall_delivery_eff"],
        legend_labels=["overall delivery efficiency"],
        title=f"Overall Delivery Efficiency ({args.label})",
        ylabel="done / injected",
        outfile=args.outdir / "overall_delivery_efficiency_full.png",
        ylim=(0.0, 1.0),
    )

    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["overall_delivery_eff"],
        legend_labels=["overall delivery efficiency"],
        title=f"Overall Delivery Efficiency ({args.label})",
        ylabel="done / injected",
        outfile=args.outdir / "overall_delivery_efficiency_zoom.png",
        ylim=(0.02, 0.03),
        note_zoom=True,
    )

    # 2. Per-class delivery ratios (full + zoom)
    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["delivery_ratio_vip", "delivery_ratio_normal"],
        legend_labels=["VIP delivery ratio", "NORMAL delivery ratio"],
        title=f"Per-Class Delivery Ratio ({args.label})",
        ylabel="delivery ratio",
        outfile=args.outdir / "per_class_delivery_ratio_full.png",
        ylim=(0.0, 1.0),
    )

    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["delivery_ratio_vip", "delivery_ratio_normal"],
        legend_labels=["VIP delivery ratio", "NORMAL delivery ratio"],
        title=f"Per-Class Delivery Ratio ({args.label})",
        ylabel="delivery ratio",
        outfile=args.outdir / "per_class_delivery_ratio_zoom.png",
        ylim=(0.02, 0.03),
        note_zoom=True,
    )

    # 3. Per-class average return time (tighter y-range)
    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["avg_rt_vip", "avg_rt_normal"],
        legend_labels=["VIP avg return time", "NORMAL avg return time"],
        title=f"Per-Class Average Return Time ({args.label})",
        ylabel="average return time",
        outfile=args.outdir / "per_class_avg_rt.png",
        ylim=(5.2, 6.6),
        note_zoom=True,
    )

    # 4. Per-class average hops (tighter y-range)
    make_bar_plot(
        df=df,
        xcol="policy",
        ycols=["avg_hops_vip", "avg_hops_normal"],
        legend_labels=["VIP avg hops", "NORMAL avg hops"],
        title=f"Per-Class Average Hops ({args.label})",
        ylabel="average hops",
        outfile=args.outdir / "per_class_avg_hops.png",
        ylim=(1.2, 1.75),
        note_zoom=True,
    )

    print("[DONE] Saved normalized homogeneous summary to:")
    print(f"  {summary_csv}")
    print("[DONE] Saved figures:")
    print(f"  {args.outdir / 'overall_delivery_efficiency_full.png'}")
    print(f"  {args.outdir / 'overall_delivery_efficiency_zoom.png'}")
    print(f"  {args.outdir / 'per_class_delivery_ratio_full.png'}")
    print(f"  {args.outdir / 'per_class_delivery_ratio_zoom.png'}")
    print(f"  {args.outdir / 'per_class_avg_rt.png'}")
    print(f"  {args.outdir / 'per_class_avg_hops.png'}")


if __name__ == "__main__":
    main()