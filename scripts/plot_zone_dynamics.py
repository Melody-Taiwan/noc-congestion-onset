#!/usr/bin/env python3
# -*- coding: utf-8 -*-

from __future__ import annotations

import argparse
from pathlib import Path
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt


REQUIRED_COLUMNS = [
    "cycle",
    "q_occ_elite", "q_occ_egalitarian", "q_occ_rescue", "q_occ_adaptive",
    "done_elite", "done_egalitarian", "done_rescue", "done_adaptive",
    "alive_elite", "alive_egalitarian", "alive_rescue", "alive_adaptive",
    "inj_elite", "inj_egalitarian", "inj_rescue", "inj_adaptive",
]

ZONE_NAMES = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]

Q_OCC_COLS = [
    "q_occ_elite", "q_occ_egalitarian", "q_occ_rescue", "q_occ_adaptive"
]
DONE_COLS = [
    "done_elite", "done_egalitarian", "done_rescue", "done_adaptive"
]
ALIVE_COLS = [
    "alive_elite", "alive_egalitarian", "alive_rescue", "alive_adaptive"
]
INJ_COLS = [
    "inj_elite", "inj_egalitarian", "inj_rescue", "inj_adaptive"
]


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Plot raw and normalized zone-level dynamics."
    )
    parser.add_argument("--input", type=Path, required=True,
                        help="Path to zone_dynamics_summary.csv")
    parser.add_argument("--outdir", type=Path, required=True,
                        help="Directory for output plots")
    parser.add_argument("--rolling-window", type=int, default=20,
                        help="Rolling window for fluctuation analysis")
    parser.add_argument("--flow-window", type=int, default=1,
                        help="Optional smoothing window for flow curves")
    parser.add_argument("--label", type=str, default="govworld_v0",
                        help="Experiment label shown in titles")
    parser.add_argument("--dpi", type=int, default=300)
    return parser.parse_args()


def configure_matplotlib() -> None:
    plt.rcParams.update({
        "figure.figsize": (10, 6),
        "figure.dpi": 120,
        "savefig.dpi": 300,
        "font.size": 12,
        "axes.titlesize": 16,
        "axes.labelsize": 13,
        "axes.grid": True,
        "grid.alpha": 0.35,
        "grid.linestyle": "--",
        "legend.frameon": True,
        "legend.fontsize": 10,
        "lines.linewidth": 2.0,
    })


def safe_div(num: pd.Series, den: pd.Series) -> pd.Series:
    den = den.replace(0, np.nan)
    out = num / den
    return out.fillna(0.0)


def load_and_validate(csv_path: Path) -> pd.DataFrame:
    if not csv_path.exists():
        raise FileNotFoundError(f"Input file not found: {csv_path}")

    df = pd.read_csv(csv_path)
    missing = [c for c in REQUIRED_COLUMNS if c not in df.columns]
    if missing:
        raise ValueError(f"Missing required columns: {missing}")

    df = df.sort_values("cycle").reset_index(drop=True)

    for c in REQUIRED_COLUMNS:
        df[c] = pd.to_numeric(df[c], errors="raise")

    return df


def compute_metrics(df: pd.DataFrame, rolling_window: int, flow_window: int) -> pd.DataFrame:
    out = df.copy()

    zone_map = {
        "elite": ("q_occ_elite", "done_elite", "alive_elite", "inj_elite"),
        "egalitarian": ("q_occ_egalitarian", "done_egalitarian", "alive_egalitarian", "inj_egalitarian"),
        "rescue": ("q_occ_rescue", "done_rescue", "alive_rescue", "inj_rescue"),
        "adaptive": ("q_occ_adaptive", "done_adaptive", "alive_adaptive", "inj_adaptive"),
    }

    for z, (q_col, d_col, a_col, i_col) in zone_map.items():
        # raw flow
        flow_col = f"flow_{z}"
        out[flow_col] = out[d_col].diff().fillna(out[d_col])

        # inj flow
        inj_flow_col = f"inj_flow_{z}"
        out[inj_flow_col] = out[i_col].diff().fillna(out[i_col])

        # smoothed raw flow
        if flow_window > 1:
            out[f"{flow_col}_smooth"] = out[flow_col].rolling(
                window=flow_window, min_periods=1
            ).mean()
            out[f"{inj_flow_col}_smooth"] = out[inj_flow_col].rolling(
                window=flow_window, min_periods=1
            ).mean()
        else:
            out[f"{flow_col}_smooth"] = out[flow_col]
            out[f"{inj_flow_col}_smooth"] = out[inj_flow_col]

        # rolling fluctuation
        out[f"fluct_{z}"] = out[q_col].rolling(
            window=rolling_window, min_periods=rolling_window
        ).std()

        # normalized retention rate
        out[f"retention_{z}"] = safe_div(out[a_col], out[a_col] + out[d_col])

        # normalized delivery efficiency
        out[f"delivery_eff_{z}"] = safe_div(out[d_col], out[i_col])

        # queue pressure per injected packet
        out[f"pressure_per_inj_{z}"] = safe_div(out[q_col], out[i_col])

        # queue pressure per alive packet
        out[f"pressure_per_alive_{z}"] = safe_div(out[q_col], out[a_col])

        # normalized flow efficiency
        out[f"flow_eff_{z}"] = safe_div(out[f"{flow_col}_smooth"], out[f"{inj_flow_col}_smooth"])

    return out


def annotate_peak(ax: plt.Axes, x: pd.Series, y: pd.Series, label: str, decimals: int = 2) -> None:
    valid = y.dropna()
    if valid.empty:
        return

    idx = valid.idxmax()
    x_peak = x.loc[idx]
    y_peak = y.loc[idx]

    ax.scatter([x_peak], [y_peak], zorder=5)
    ax.annotate(
        f"{label}\ncycle={int(x_peak)}, value={y_peak:.{decimals}f}",
        xy=(x_peak, y_peak),
        xytext=(8, 8),
        textcoords="offset points",
        fontsize=9,
        bbox=dict(boxstyle="round,pad=0.2", alpha=0.12),
        arrowprops=dict(arrowstyle="->", alpha=0.4),
    )


def plot_lines(
    df: pd.DataFrame,
    xcol: str,
    ycols: list[str],
    legend_names: list[str],
    title: str,
    ylabel: str,
    outfile: Path,
    dpi: int,
    annotate: bool = False,
    ylim: tuple[float, float] | None = None,
) -> None:
    fig, ax = plt.subplots()

    for ycol, name in zip(ycols, legend_names):
        ax.plot(df[xcol], df[ycol], label=name)
        if annotate:
            annotate_peak(ax, df[xcol], df[ycol], f"{name} peak")

    ax.set_title(title)
    ax.set_xlabel("Cycle")
    ax.set_ylabel(ylabel)
    if ylim is not None:
        ax.set_ylim(*ylim)
    ax.legend(loc="best")

    fig.tight_layout()
    fig.savefig(outfile, dpi=dpi, bbox_inches="tight")
    plt.close(fig)


def summarize_stats(df: pd.DataFrame) -> pd.DataFrame:
    rows = []
    zone_map = {
        "ELITE": "elite",
        "EGALITARIAN": "egalitarian",
        "RESCUE": "rescue",
        "ADAPTIVE": "adaptive",
    }

    for zone_name, z in zone_map.items():
        rows.extend([
            {"zone": zone_name, "metric": "q_occ_mean", "value": float(df[f"q_occ_{z}"].mean())},
            {"zone": zone_name, "metric": "q_occ_max", "value": float(df[f"q_occ_{z}"].max())},
            {"zone": zone_name, "metric": "alive_mean", "value": float(df[f"alive_{z}"].mean())},
            {"zone": zone_name, "metric": "alive_max", "value": float(df[f"alive_{z}"].max())},
            {"zone": zone_name, "metric": "done_final", "value": float(df[f"done_{z}"].iloc[-1])},
            {"zone": zone_name, "metric": "inj_final", "value": float(df[f"inj_{z}"].iloc[-1])},
            {"zone": zone_name, "metric": "delivery_eff_final", "value": float(df[f"delivery_eff_{z}"].iloc[-1])},
            {"zone": zone_name, "metric": "retention_final", "value": float(df[f"retention_{z}"].iloc[-1])},
            {"zone": zone_name, "metric": "pressure_per_inj_final", "value": float(df[f"pressure_per_inj_{z}"].iloc[-1])},
            {"zone": zone_name, "metric": "flow_eff_mean", "value": float(df[f"flow_eff_{z}"].mean())},
            {"zone": zone_name, "metric": "fluct_mean", "value": float(df[f"fluct_{z}"].dropna().mean()) if not df[f"fluct_{z}"].dropna().empty else float("nan")},
            {"zone": zone_name, "metric": "fluct_max", "value": float(df[f"fluct_{z}"].dropna().max()) if not df[f"fluct_{z}"].dropna().empty else float("nan")},
        ])

    return pd.DataFrame(rows)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)
    configure_matplotlib()

    df = load_and_validate(args.input)
    df = compute_metrics(df, args.rolling_window, args.flow_window)

    # Raw plots
    plot_lines(
        df, "cycle",
        ["q_occ_elite", "q_occ_egalitarian", "q_occ_rescue", "q_occ_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Queue Occupancy ({args.label})",
        "Zone total queue occupancy",
        args.outdir / "zone_q_occ.png",
        args.dpi,
        annotate=True,
    )

    plot_lines(
        df, "cycle",
        ["alive_elite", "alive_egalitarian", "alive_rescue", "alive_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Alive Packet Count ({args.label})",
        "Alive packet count",
        args.outdir / "zone_alive.png",
        args.dpi,
    )

    plot_lines(
        df, "cycle",
        ["done_elite", "done_egalitarian", "done_rescue", "done_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Cumulative Completed Packets ({args.label})",
        "Cumulative completed packets",
        args.outdir / "zone_done_cumulative.png",
        args.dpi,
    )

    plot_lines(
        df, "cycle",
        ["flow_elite_smooth", "flow_egalitarian_smooth", "flow_rescue_smooth", "flow_adaptive_smooth"],
        ZONE_NAMES,
        f"Per-Zone Completion Flow ({args.label})",
        "Completed packets per sample interval",
        args.outdir / "zone_done_flow.png",
        args.dpi,
    )

    plot_lines(
        df, "cycle",
        ["fluct_elite", "fluct_egalitarian", "fluct_rescue", "fluct_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Queue Fluctuation ({args.label})",
        f"Rolling std of zone q_occ (window={args.rolling_window})",
        args.outdir / "zone_q_occ_fluctuation.png",
        args.dpi,
        annotate=True,
    )

    # Normalized plots
    plot_lines(
        df, "cycle",
        ["retention_elite", "retention_egalitarian", "retention_rescue", "retention_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Retention Rate ({args.label})",
        "Retention rate",
        args.outdir / "zone_retention_rate.png",
        args.dpi,
        ylim=(0.0, 1.0),
    )

    plot_lines(
        df, "cycle",
        ["delivery_eff_elite", "delivery_eff_egalitarian", "delivery_eff_rescue", "delivery_eff_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Delivery Efficiency ({args.label})",
        "done / injected",
        args.outdir / "zone_delivery_efficiency.png",
        args.dpi,
        ylim=(0.0, 1.0),
    )

    plot_lines(
        df, "cycle",
        ["pressure_per_inj_elite", "pressure_per_inj_egalitarian", "pressure_per_inj_rescue", "pressure_per_inj_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Queue Pressure per Injected Packet ({args.label})",
        "q_occ / injected",
        args.outdir / "zone_queue_pressure_per_inj.png",
        args.dpi,
    )

    plot_lines(
        df, "cycle",
        ["flow_eff_elite", "flow_eff_egalitarian", "flow_eff_rescue", "flow_eff_adaptive"],
        ZONE_NAMES,
        f"Per-Zone Flow Efficiency ({args.label})",
        "Δdone / Δinj",
        args.outdir / "zone_flow_efficiency.png",
        args.dpi,
    )

    stats_df = summarize_stats(df)
    stats_df.to_csv(args.outdir / "zone_summary_stats.csv", index=False)

    print(f"[DONE] Saved plots to: {args.outdir}")
    print(f"[DONE] Saved stats to: {args.outdir / 'zone_summary_stats.csv'}")


if __name__ == "__main__":
    main()