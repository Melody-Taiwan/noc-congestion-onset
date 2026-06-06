#!/usr/bin/env python3
# -*- coding: utf-8 -*-

from __future__ import annotations

import argparse
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Plot retention dynamics for homogeneous governance baselines."
    )
    parser.add_argument("--elite", type=Path, required=True,
                        help="Path to dynamics_summary.csv for homogeneous ELITE")
    parser.add_argument("--egalitarian", type=Path, required=True,
                        help="Path to dynamics_summary.csv for homogeneous EGALITARIAN")
    parser.add_argument("--rescue", type=Path, required=True,
                        help="Path to dynamics_summary.csv for homogeneous RESCUE")
    parser.add_argument("--adaptive", type=Path, required=True,
                        help="Path to dynamics_summary.csv for homogeneous ADAPTIVE")
    parser.add_argument("--outdir", type=Path, required=True,
                        help="Output directory")
    parser.add_argument("--label", type=str, default="INJ=900, PRINT_EVERY=50",
                        help="Figure subtitle label")
    parser.add_argument("--early-max-cycle", type=int, default=1000,
                        help="Max cycle for early-stage zoom")
    return parser.parse_args()


def configure_matplotlib() -> None:
    plt.rcParams.update({
        "figure.figsize": (10, 7),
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
        "lines.linewidth": 2.0,
    })


def safe_retention(alive: pd.Series, done: pd.Series) -> pd.Series:
    denom = alive + done
    denom = denom.replace(0, pd.NA)
    out = alive / denom
    return out.fillna(0.0)


def read_dynamics(path: Path, policy_name: str) -> pd.DataFrame:
    if not path.exists():
        raise FileNotFoundError(f"File not found: {path}")

    df = pd.read_csv(path)
    required = [
        "cycle",
        "alive_vip", "alive_normal",
        "done_vip", "done_normal",
    ]
    missing = [c for c in required if c not in df.columns]
    if missing:
        raise ValueError(f"Missing columns in {path}: {missing}")

    df = df.sort_values("cycle").reset_index(drop=True)

    df["vip_retention"] = safe_retention(df["alive_vip"], df["done_vip"])
    df["normal_retention"] = safe_retention(df["alive_normal"], df["done_normal"])
    df["policy"] = policy_name
    return df


def plot_full_and_zoom(df_map: dict[str, pd.DataFrame], outdir: Path, label: str, early_max_cycle: int) -> None:
    # VIP retention (full-range view but zoomed y for actual data visibility)
    fig, axes = plt.subplots(2, 1, figsize=(10, 10), sharex=False)

    for policy, df in df_map.items():
        axes[0].plot(df["cycle"], df["vip_retention"], label=policy)

    axes[0].set_title(f"VIP Retention Dynamics ({label})")
    axes[0].set_ylabel("Retention rate")
    axes[0].set_ylim(0.0, 0.10)
    axes[0].legend(loc="best")
    axes[0].text(
        0.98, 0.02,
        "Note: y-axis is zoomed for visual comparison",
        transform=axes[0].transAxes,
        ha="right", va="bottom", fontsize=9, alpha=0.8
    )

    for policy, df in df_map.items():
        sub = df[df["cycle"] <= early_max_cycle]
        axes[1].plot(sub["cycle"], sub["vip_retention"], label=policy)

    axes[1].set_title(f"VIP Early-stage Zoom (cycle ≤ {early_max_cycle})")
    axes[1].set_xlabel("Cycle")
    axes[1].set_ylabel("Retention rate")
    axes[1].set_ylim(0.0, 0.10)
    axes[1].legend(loc="best")
    axes[1].text(
        0.98, 0.02,
        "Note: y-axis is zoomed for visual comparison",
        transform=axes[1].transAxes,
        ha="right", va="bottom", fontsize=9, alpha=0.8
    )

    fig.tight_layout()
    fig.savefig(outdir / "vip_retention_dynamics.png", bbox_inches="tight")
    plt.close(fig)

    # NORMAL retention
    fig, axes = plt.subplots(2, 1, figsize=(10, 10), sharex=False)

    for policy, df in df_map.items():
        axes[0].plot(df["cycle"], df["normal_retention"], label=policy)

    axes[0].set_title(f"NORMAL Retention Dynamics ({label})")
    axes[0].set_ylabel("Retention rate")
    axes[0].set_ylim(0.0, 0.12)
    axes[0].legend(loc="best")
    axes[0].text(
        0.98, 0.02,
        "Note: y-axis is zoomed for visual comparison",
        transform=axes[0].transAxes,
        ha="right", va="bottom", fontsize=9, alpha=0.8
    )

    for policy, df in df_map.items():
        sub = df[df["cycle"] <= early_max_cycle]
        axes[1].plot(sub["cycle"], sub["normal_retention"], label=policy)

    axes[1].set_title(f"NORMAL Early-stage Zoom (cycle ≤ {early_max_cycle})")
    axes[1].set_xlabel("Cycle")
    axes[1].set_ylabel("Retention rate")
    axes[1].set_ylim(0.0, 0.12)
    axes[1].legend(loc="best")
    axes[1].text(
        0.98, 0.02,
        "Note: y-axis is zoomed for visual comparison",
        transform=axes[1].transAxes,
        ha="right", va="bottom", fontsize=9, alpha=0.8
    )

    fig.tight_layout()
    fig.savefig(outdir / "normal_retention_dynamics.png", bbox_inches="tight")
    plt.close(fig)

    # Combined early-stage comparison
    fig, ax = plt.subplots(figsize=(10, 7))
    for policy, df in df_map.items():
        sub = df[df["cycle"] <= early_max_cycle]
        ax.plot(sub["cycle"], sub["vip_retention"], label=f"{policy}: VIP retention")
        ax.plot(sub["cycle"], sub["normal_retention"], label=f"{policy}: NORMAL retention")

    ax.set_title(f"Early-stage Class Retention Comparison (cycle ≤ {early_max_cycle})")
    ax.set_xlabel("Cycle")
    ax.set_ylabel("Retention rate")
    ax.set_ylim(0.0, 0.12)
    ax.legend(loc="best", ncol=2)
    ax.text(
        0.98, 0.02,
        "Note: y-axis is zoomed for visual comparison",
        transform=ax.transAxes,
        ha="right", va="bottom", fontsize=9, alpha=0.8
    )

    fig.tight_layout()
    fig.savefig(outdir / "early_stage_class_retention_comparison.png", bbox_inches="tight")
    plt.close(fig)


def save_summary(df_map: dict[str, pd.DataFrame], outdir: Path) -> None:
    rows = []
    for policy, df in df_map.items():
        rows.append({
            "policy": policy,
            "vip_retention_final": float(df["vip_retention"].iloc[-1]),
            "normal_retention_final": float(df["normal_retention"].iloc[-1]),
            "vip_retention_mean": float(df["vip_retention"].mean()),
            "normal_retention_mean": float(df["normal_retention"].mean()),
        })
    pd.DataFrame(rows).to_csv(outdir / "homogeneous_retention_summary.csv", index=False)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)
    configure_matplotlib()

    df_map = {
        "ELITE": read_dynamics(args.elite, "ELITE"),
        "EGALITARIAN": read_dynamics(args.egalitarian, "EGALITARIAN"),
        "RESCUE": read_dynamics(args.rescue, "RESCUE"),
        "ADAPTIVE": read_dynamics(args.adaptive, "ADAPTIVE"),
    }

    plot_full_and_zoom(df_map, args.outdir, args.label, args.early_max_cycle)
    save_summary(df_map, args.outdir)

    print("[DONE] Saved retention figures to:", args.outdir)
    print("[DONE] Saved summary CSV to:", args.outdir / "homogeneous_retention_summary.csv")


if __name__ == "__main__":
    main()