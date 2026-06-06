#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
High-resolution NoC dynamics visualization for extreme-load experiments.

Reads a dynamics_summary.csv with columns:
    cycle, alive_vip, alive_normal, done_vip, done_normal, total_q_occ, max_q_occ

Produces three publication-ready figures:
1) Congestion trajectory
2) Class retention dynamics (normalized, with early-stage zoom)
3) Fluctuation analysis via rolling standard deviation of total_q_occ

Usage
-----
python plot_dynamics_features.py \
    --input dynamics_summary.csv \
    --outdir figures_dynamics \
    --rolling-window 20 \
    --label "govworld_v0, INJ=900"

Outputs
-------
- congestion_trajectory.png
- class_retention_oscillations.png
- fluctuation_analysis.png
- dynamics_stats.csv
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
        description="Visualize high-resolution NoC dynamics under extreme load."
    )
    parser.add_argument(
        "--input",
        type=Path,
        required=True,
        help="Path to dynamics_summary.csv",
    )
    parser.add_argument(
        "--outdir",
        type=Path,
        default=Path("figures_dynamics"),
        help="Directory for output figures and summary tables",
    )
    parser.add_argument(
        "--rolling-window",
        type=int,
        default=20,
        help="Window size for rolling standard deviation of total_q_occ",
    )
    parser.add_argument(
        "--label",
        type=str,
        default="INJ=900",
        help="Experiment label to include in figure titles",
    )
    parser.add_argument(
        "--dpi",
        type=int,
        default=300,
        help="Output figure DPI",
    )
    parser.add_argument(
        "--zoom-end",
        type=int,
        default=1000,
        help="End cycle for early-stage zoom in retention plot",
    )
    parser.add_argument(
        "--smooth-window",
        type=int,
        default=5,
        help="Rolling mean window for smoothing retention-rate curves",
    )
    return parser.parse_args()


def load_and_validate_csv(csv_path: Path) -> pd.DataFrame:
    if not csv_path.exists():
        raise FileNotFoundError(f"Input file not found: {csv_path}")

    df = pd.read_csv(csv_path)

    missing = [col for col in REQUIRED_COLUMNS if col not in df.columns]
    if missing:
        raise ValueError(
            f"Missing required columns: {missing}. "
            f"Expected columns: {REQUIRED_COLUMNS}"
        )

    df = df.copy()
    df = df.sort_values("cycle").reset_index(drop=True)

    for col in REQUIRED_COLUMNS:
        df[col] = pd.to_numeric(df[col], errors="raise")

    return df


def compute_metrics(
    df: pd.DataFrame,
    rolling_window: int,
    smooth_window: int,
) -> pd.DataFrame:
    out = df.copy()

    out["q_occ_rolling_std"] = (
        out["total_q_occ"]
        .rolling(window=rolling_window, min_periods=rolling_window)
        .std()
    )

    out["q_occ_rolling_mean"] = (
        out["total_q_occ"]
        .rolling(window=rolling_window, min_periods=rolling_window)
        .mean()
    )

    # Normalized class retention rates
    vip_denom = out["alive_vip"] + out["done_vip"]
    normal_denom = out["alive_normal"] + out["done_normal"]

    out["retention_rate_vip"] = (
        out["alive_vip"] / vip_denom.where(vip_denom != 0, pd.NA)
    ).fillna(0.0)

    out["retention_rate_normal"] = (
        out["alive_normal"] / normal_denom.where(normal_denom != 0, pd.NA)
    ).fillna(0.0)

    # Smoothed versions for cleaner publication plots
    out["retention_rate_vip_smooth"] = (
        out["retention_rate_vip"]
        .rolling(window=smooth_window, min_periods=1)
        .mean()
    )

    out["retention_rate_normal_smooth"] = (
        out["retention_rate_normal"]
        .rolling(window=smooth_window, min_periods=1)
        .mean()
    )

    return out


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


def annotate_peak(
    ax: plt.Axes,
    x: pd.Series,
    y: pd.Series,
    text_prefix: str,
    decimals: int = 2,
    y_offset: int = 10,
) -> None:
    valid = y.dropna()
    if valid.empty:
        return

    peak_idx = valid.idxmax()
    peak_x = x.loc[peak_idx]
    peak_y = y.loc[peak_idx]

    ax.scatter([peak_x], [peak_y], zorder=5)
    ax.annotate(
        f"{text_prefix}\ncycle={int(peak_x)}, value={peak_y:.{decimals}f}",
        xy=(peak_x, peak_y),
        xytext=(10, y_offset),
        textcoords="offset points",
        fontsize=10,
        bbox=dict(boxstyle="round,pad=0.25", alpha=0.12),
        arrowprops=dict(arrowstyle="->", alpha=0.5),
    )


def save_congestion_trajectory(
    df: pd.DataFrame,
    outdir: Path,
    label: str,
    dpi: int,
) -> None:
    fig, ax = plt.subplots()

    ax.plot(df["cycle"], df["total_q_occ"], label="Total queue occupancy")
    ax.set_title(f"Congestion Trajectory ({label})")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Total queue occupancy")
    ax.legend(loc="upper right")

    annotate_peak(
        ax,
        df["cycle"],
        df["total_q_occ"],
        "Peak congestion",
        decimals=2,
        y_offset=10,
    )

    fig.tight_layout()
    fig.savefig(outdir / "congestion_trajectory.png", dpi=dpi, bbox_inches="tight")
    plt.close(fig)


def save_class_retention_oscillations(
    df: pd.DataFrame,
    outdir: Path,
    label: str,
    dpi: int,
    zoom_end: int,
) -> None:
    fig, (ax1, ax2) = plt.subplots(
        2,
        1,
        figsize=(10, 8),
        sharex=False,
        gridspec_kw={"height_ratios": [1, 1]},
    )

    # Top panel: full-range view
    ax1.plot(df["cycle"], df["retention_rate_vip_smooth"], label="VIP retention rate")
    ax1.plot(
        df["cycle"],
        df["retention_rate_normal_smooth"],
        label="NORMAL retention rate",
    )
    ax1.set_title(f"Class Retention Dynamics ({label})")
    ax1.set_xlabel("Cycle")
    ax1.set_ylabel("Retention rate")
    ax1.yaxis.set_major_formatter(PercentFormatter(xmax=1.0, decimals=0))
    ax1.legend(loc="upper right")

    global_max = df[
        ["retention_rate_vip_smooth", "retention_rate_normal_smooth"]
    ].max().max()
    ax1.set_ylim(0.0, max(0.12, global_max * 1.15))

    # Bottom panel: early-stage zoom
    zoom_df = df[df["cycle"] <= zoom_end].copy()
    ax2.plot(
        zoom_df["cycle"],
        zoom_df["retention_rate_vip_smooth"],
        label="VIP retention rate",
    )
    ax2.plot(
        zoom_df["cycle"],
        zoom_df["retention_rate_normal_smooth"],
        label="NORMAL retention rate",
    )
    ax2.set_title(f"Early-stage zoom (cycle ≤ {zoom_end})")
    ax2.set_xlabel("Cycle")
    ax2.set_ylabel("Retention rate")
    ax2.yaxis.set_major_formatter(PercentFormatter(xmax=1.0, decimals=0))
    ax2.legend(loc="upper right")

    zoom_max = zoom_df[
        ["retention_rate_vip_smooth", "retention_rate_normal_smooth"]
    ].max().max()
    ax2.set_ylim(0.0, max(0.12, zoom_max * 1.15))

    fig.tight_layout()
    fig.savefig(
        outdir / "class_retention_oscillations.png",
        dpi=dpi,
        bbox_inches="tight",
    )
    plt.close(fig)


def save_fluctuation_analysis(
    df: pd.DataFrame,
    outdir: Path,
    label: str,
    rolling_window: int,
    dpi: int,
) -> None:
    fig, ax = plt.subplots()

    ax.plot(
        df["cycle"],
        df["q_occ_rolling_std"],
        label=f"Rolling std of total_q_occ (window={rolling_window})",
    )

    ax.set_title(f"Fluctuation Analysis ({label})")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Rolling std of total queue occupancy")
    ax.legend(loc="upper left")

    annotate_peak(
        ax,
        df["cycle"],
        df["q_occ_rolling_std"],
        "Peak fluctuation",
        decimals=2,
        y_offset=10,
    )

    fig.tight_layout()
    fig.savefig(
        outdir / "fluctuation_analysis.png",
        dpi=dpi,
        bbox_inches="tight",
    )
    plt.close(fig)


def summarize_statistics(df: pd.DataFrame) -> pd.DataFrame:
    summary = {
        "metric": [
            "n_samples",
            "cycle_min",
            "cycle_max",
            "total_q_occ_mean",
            "total_q_occ_std",
            "total_q_occ_max",
            "retention_rate_vip_mean",
            "retention_rate_vip_max",
            "retention_rate_normal_mean",
            "retention_rate_normal_max",
            "q_occ_rolling_std_mean",
            "q_occ_rolling_std_max",
        ],
        "value": [
            float(len(df)),
            float(df["cycle"].min()),
            float(df["cycle"].max()),
            float(df["total_q_occ"].mean()),
            float(df["total_q_occ"].std()),
            float(df["total_q_occ"].max()),
            float(df["retention_rate_vip"].mean()),
            float(df["retention_rate_vip"].max()),
            float(df["retention_rate_normal"].mean()),
            float(df["retention_rate_normal"].max()),
            float(df["q_occ_rolling_std"].dropna().mean())
            if not df["q_occ_rolling_std"].dropna().empty
            else float("nan"),
            float(df["q_occ_rolling_std"].dropna().max())
            if not df["q_occ_rolling_std"].dropna().empty
            else float("nan"),
        ],
    }
    return pd.DataFrame(summary)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)

    configure_matplotlib()

    df = load_and_validate_csv(args.input)
    df = compute_metrics(df, args.rolling_window, args.smooth_window)

    save_congestion_trajectory(df, args.outdir, args.label, args.dpi)
    save_class_retention_oscillations(
        df, args.outdir, args.label, args.dpi, args.zoom_end
    )
    save_fluctuation_analysis(
        df, args.outdir, args.label, args.rolling_window, args.dpi
    )

    stats_df = summarize_statistics(df)
    stats_df.to_csv(args.outdir / "dynamics_stats.csv", index=False)

    print(f"[DONE] Figures saved to: {args.outdir}")
    print(f"[DONE] Summary statistics saved to: {args.outdir / 'dynamics_stats.csv'}")


if __name__ == "__main__":
    main()