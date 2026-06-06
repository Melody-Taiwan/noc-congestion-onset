#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Compare high-resolution NoC dynamics between two experiments.

Expected input CSV columns:
    cycle, alive_vip, alive_normal, done_vip, done_normal, total_q_occ, max_q_occ

This script generates three overlay comparison figures:
1) Congestion trajectory comparison
2) Early-stage class retention comparison
3) Fluctuation comparison (rolling std of total_q_occ)

Usage
-----
python plot_dynamics_compare.py \
  --input-a results/highres_ablation/dynamics_summary_hetero_900_pe50.csv \
  --label-a "govworld_v0" \
  --input-b results/highres_ablation/dynamics_summary_elite_900_pe50.csv \
  --label-b "homogeneous ELITE" \
  --outdir results/plots/dynamics_compare \
  --rolling-window 20 \
  --smooth-window 5 \
  --zoom-end 1000

Outputs
-------
- compare_congestion_trajectory.png
- compare_class_retention_zoom.png
- compare_fluctuation_analysis.png
- compare_summary_stats.csv
"""

from __future__ import annotations

import argparse
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt
from matplotlib.ticker import PercentFormatter


REQUIRED_COLUMNS = [
    "cycle",
    "alive_vip",
    "alive_normal",
    "done_vip",
    "done_normal",
    "total_q_occ",
    "max_q_occ",
]


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Compare high-resolution NoC dynamics between two experiments."
    )
    parser.add_argument("--input-a", type=Path, required=True, help="CSV for experiment A")
    parser.add_argument("--label-a", type=str, required=True, help="Legend label for experiment A")
    parser.add_argument("--input-b", type=Path, required=True, help="CSV for experiment B")
    parser.add_argument("--label-b", type=str, required=True, help="Legend label for experiment B")
    parser.add_argument("--outdir", type=Path, required=True, help="Output directory")
    parser.add_argument("--rolling-window", type=int, default=20, help="Rolling std window")
    parser.add_argument("--smooth-window", type=int, default=5, help="Smoothing window for retention rates")
    parser.add_argument("--zoom-end", type=int, default=1000, help="Cycle limit for early-stage zoom")
    parser.add_argument("--dpi", type=int, default=300, help="Output figure DPI")
    return parser.parse_args()


def configure_matplotlib() -> None:
    plt.rcParams.update(
        {
            "figure.figsize": (10, 5.8),
            "figure.dpi": 120,
            "savefig.dpi": 300,
            "font.size": 12,
            "axes.titlesize": 16,
            "axes.labelsize": 13,
            "axes.grid": True,
            "grid.alpha": 0.35,
            "grid.linestyle": "--",
            "legend.frameon": True,
            "legend.fontsize": 11,
            "lines.linewidth": 2.0,
        }
    )


def load_and_validate(csv_path: Path) -> pd.DataFrame:
    if not csv_path.exists():
        raise FileNotFoundError(f"Input file not found: {csv_path}")

    df = pd.read_csv(csv_path)
    missing = [c for c in REQUIRED_COLUMNS if c not in df.columns]
    if missing:
        raise ValueError(f"{csv_path} missing required columns: {missing}")

    df = df.copy().sort_values("cycle").reset_index(drop=True)
    for c in REQUIRED_COLUMNS:
        df[c] = pd.to_numeric(df[c], errors="raise")
    return df


def compute_metrics(df: pd.DataFrame, rolling_window: int, smooth_window: int) -> pd.DataFrame:
    out = df.copy()

    out["q_occ_rolling_std"] = (
        out["total_q_occ"].rolling(window=rolling_window, min_periods=rolling_window).std()
    )

    vip_denom = out["alive_vip"] + out["done_vip"]
    normal_denom = out["alive_normal"] + out["done_normal"]

    out["retention_rate_vip"] = (
        out["alive_vip"] / vip_denom.where(vip_denom != 0, pd.NA)
    ).fillna(0.0)

    out["retention_rate_normal"] = (
        out["alive_normal"] / normal_denom.where(normal_denom != 0, pd.NA)
    ).fillna(0.0)

    out["retention_rate_vip_smooth"] = (
        out["retention_rate_vip"].rolling(window=smooth_window, min_periods=1).mean()
    )
    out["retention_rate_normal_smooth"] = (
        out["retention_rate_normal"].rolling(window=smooth_window, min_periods=1).mean()
    )

    return out


def save_compare_congestion(
    df_a: pd.DataFrame,
    df_b: pd.DataFrame,
    label_a: str,
    label_b: str,
    outdir: Path,
    dpi: int,
) -> None:
    fig, ax = plt.subplots()

    ax.plot(df_a["cycle"], df_a["total_q_occ"], label=f"{label_a}: total_q_occ")
    ax.plot(df_b["cycle"], df_b["total_q_occ"], label=f"{label_b}: total_q_occ")

    ax.set_title("Congestion Trajectory Comparison")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Total queue occupancy")
    ax.legend(loc="upper right")

    fig.tight_layout()
    fig.savefig(outdir / "compare_congestion_trajectory.png", dpi=dpi, bbox_inches="tight")
    plt.close(fig)


def save_compare_retention(
    df_a: pd.DataFrame,
    df_b: pd.DataFrame,
    label_a: str,
    label_b: str,
    outdir: Path,
    dpi: int,
    zoom_end: int,
) -> None:
    zoom_a = df_a[df_a["cycle"] <= zoom_end].copy()
    zoom_b = df_b[df_b["cycle"] <= zoom_end].copy()

    fig, ax = plt.subplots()

    ax.plot(
        zoom_a["cycle"],
        zoom_a["retention_rate_vip_smooth"],
        label=f"{label_a}: VIP retention",
    )
    ax.plot(
        zoom_a["cycle"],
        zoom_a["retention_rate_normal_smooth"],
        label=f"{label_a}: NORMAL retention",
    )
    ax.plot(
        zoom_b["cycle"],
        zoom_b["retention_rate_vip_smooth"],
        label=f"{label_b}: VIP retention",
    )
    ax.plot(
        zoom_b["cycle"],
        zoom_b["retention_rate_normal_smooth"],
        label=f"{label_b}: NORMAL retention",
    )

    ymax = max(
        zoom_a[["retention_rate_vip_smooth", "retention_rate_normal_smooth"]].max().max(),
        zoom_b[["retention_rate_vip_smooth", "retention_rate_normal_smooth"]].max().max(),
    )
    ax.set_ylim(0.0, max(0.12, ymax * 1.15))

    ax.set_title(f"Early-stage Class Retention Comparison (cycle ≤ {zoom_end})")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Retention rate")
    ax.yaxis.set_major_formatter(PercentFormatter(xmax=1.0, decimals=0))
    ax.legend(loc="upper right", ncol=2)

    fig.tight_layout()
    fig.savefig(outdir / "compare_class_retention_zoom.png", dpi=dpi, bbox_inches="tight")
    plt.close(fig)


def save_compare_fluctuation(
    df_a: pd.DataFrame,
    df_b: pd.DataFrame,
    label_a: str,
    label_b: str,
    rolling_window: int,
    outdir: Path,
    dpi: int,
) -> None:
    fig, ax = plt.subplots()

    ax.plot(
        df_a["cycle"],
        df_a["q_occ_rolling_std"],
        label=f"{label_a}: rolling std (w={rolling_window})",
    )
    ax.plot(
        df_b["cycle"],
        df_b["q_occ_rolling_std"],
        label=f"{label_b}: rolling std (w={rolling_window})",
    )

    ax.set_title("Fluctuation Analysis Comparison")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Rolling std of total queue occupancy")
    ax.legend(loc="upper right")

    fig.tight_layout()
    fig.savefig(outdir / "compare_fluctuation_analysis.png", dpi=dpi, bbox_inches="tight")
    plt.close(fig)


def save_summary_stats(
    df_a: pd.DataFrame,
    df_b: pd.DataFrame,
    label_a: str,
    label_b: str,
    outdir: Path,
) -> None:
    rows = []

    def add_rows(df: pd.DataFrame, label: str) -> None:
        rows.extend(
            [
                {"experiment": label, "metric": "total_q_occ_mean", "value": float(df["total_q_occ"].mean())},
                {"experiment": label, "metric": "total_q_occ_max", "value": float(df["total_q_occ"].max())},
                {"experiment": label, "metric": "rolling_std_mean", "value": float(df["q_occ_rolling_std"].dropna().mean())},
                {"experiment": label, "metric": "rolling_std_max", "value": float(df["q_occ_rolling_std"].dropna().max())},
                {"experiment": label, "metric": "vip_retention_mean", "value": float(df["retention_rate_vip"].mean())},
                {"experiment": label, "metric": "normal_retention_mean", "value": float(df["retention_rate_normal"].mean())},
                {"experiment": label, "metric": "vip_retention_max", "value": float(df["retention_rate_vip"].max())},
                {"experiment": label, "metric": "normal_retention_max", "value": float(df["retention_rate_normal"].max())},
            ]
        )

    add_rows(df_a, label_a)
    add_rows(df_b, label_b)

    pd.DataFrame(rows).to_csv(outdir / "compare_summary_stats.csv", index=False)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)

    configure_matplotlib()

    df_a = compute_metrics(
        load_and_validate(args.input_a),
        rolling_window=args.rolling_window,
        smooth_window=args.smooth_window,
    )
    df_b = compute_metrics(
        load_and_validate(args.input_b),
        rolling_window=args.rolling_window,
        smooth_window=args.smooth_window,
    )

    save_compare_congestion(
        df_a, df_b, args.label_a, args.label_b, args.outdir, args.dpi
    )
    save_compare_retention(
        df_a, df_b, args.label_a, args.label_b, args.outdir, args.dpi, args.zoom_end
    )
    save_compare_fluctuation(
        df_a, df_b, args.label_a, args.label_b, args.rolling_window, args.outdir, args.dpi
    )
    save_summary_stats(df_a, df_b, args.label_a, args.label_b, args.outdir)

    print(f"[DONE] Comparison figures saved to: {args.outdir}")
    print(f"[DONE] Summary CSV saved to: {args.outdir / 'compare_summary_stats.csv'}")


if __name__ == "__main__":
    main()