#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ZONE_MAP = {
    "elite": "ELITE",
    "egalitarian": "EGALITARIAN",
    "rescue": "RESCUE",
    "adaptive": "ADAPTIVE",
}
METRICS = ["q_occ", "done", "alive", "inj"]


def read_zone_csv(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    if "cycle" not in df.columns:
        raise ValueError(f"{path} has no 'cycle' column")
    return df.sort_values("cycle").reset_index(drop=True)


def pick_zone_columns(df: pd.DataFrame, metric: str):
    cols = []
    for zone_key in ZONE_MAP:
        c = f"{metric}_{zone_key}"
        if c in df.columns:
            cols.append(c)
    if not cols:
        raise ValueError(f"No columns found for metric '{metric}'. Available columns: {df.columns.tolist()}")
    return cols


def plot_one_metric(df: pd.DataFrame, metric: str, inj: int, out_path: Path):
    zone_cols = pick_zone_columns(df, metric)

    fig, ax = plt.subplots(figsize=(8, 5))
    for col in zone_cols:
        zone_key = col.split("_", 1)[1]
        ax.plot(df["cycle"], df[col], marker="o", linewidth=1.8, label=ZONE_MAP.get(zone_key, zone_key.upper()))

    titles = {
        "q_occ": "Zone queue occupancy over time",
        "done": "Zone completed packets over time",
        "alive": "Zone alive packets over time",
        "inj": "Zone injected packets over time",
    }
    ylabels = {
        "q_occ": "queue occupancy",
        "done": "done packets",
        "alive": "alive packets",
        "inj": "injected packets",
    }

    ax.set_title(f"{titles[metric]} (inj={inj})")
    ax.set_xlabel("cycle")
    ax.set_ylabel(ylabels[metric])
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def plot_four_panel(df: pd.DataFrame, inj: int, out_path: Path):
    fig, axes = plt.subplots(2, 2, figsize=(12, 8))
    axes = axes.flatten()

    titles = {
        "q_occ": "Queue occupancy",
        "done": "Completed packets",
        "alive": "Alive packets",
        "inj": "Injected packets",
    }
    ylabels = {
        "q_occ": "q_occ",
        "done": "done",
        "alive": "alive",
        "inj": "injected",
    }

    for ax, metric in zip(axes, METRICS):
        zone_cols = pick_zone_columns(df, metric)
        for col in zone_cols:
            zone_key = col.split("_", 1)[1]
            ax.plot(df["cycle"], df[col], marker="o", linewidth=1.6, label=ZONE_MAP.get(zone_key, zone_key.upper()))
        ax.set_title(titles[metric])
        ax.set_xlabel("cycle")
        ax.set_ylabel(ylabels[metric])
        ax.grid(True, alpha=0.3)

    handles, labels = axes[0].get_legend_handles_labels()
    fig.legend(handles, labels, loc="lower center", ncol=4, bbox_to_anchor=(0.5, -0.01))
    fig.suptitle(f"Zone temporal evolution (inj={inj})", y=0.98, fontsize=16)
    fig.tight_layout(rect=[0, 0.04, 1, 0.95])
    fig.savefig(out_path, dpi=180, bbox_inches="tight")
    plt.close(fig)


def plot_compare_metric(dfs_by_inj, metric: str, out_path: Path):
    n = len(dfs_by_inj)
    cols = 2
    rows = (n + cols - 1) // cols
    fig, axes = plt.subplots(rows, cols, figsize=(12, 4 * rows))
    axes = axes.flatten() if hasattr(axes, "flatten") else [axes]

    for ax, (inj, df) in zip(axes, dfs_by_inj.items()):
        zone_cols = pick_zone_columns(df, metric)
        for col in zone_cols:
            zone_key = col.split("_", 1)[1]
            ax.plot(df["cycle"], df[col], marker="o", linewidth=1.6, label=ZONE_MAP.get(zone_key, zone_key.upper()))
        ax.set_title(f"inj={inj}")
        ax.set_xlabel("cycle")
        ax.set_ylabel(metric)
        ax.grid(True, alpha=0.3)
        ax.legend(fontsize=8)

    for ax in axes[len(dfs_by_inj):]:
        ax.axis("off")

    fig.suptitle(f"{metric} across selected injection rates", y=0.995, fontsize=16)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Plot zone temporal evolution from zone_dynamics_summary CSVs.")
    ap.add_argument("--indir", required=True, help="Folder containing torus_zone_dynamics_summary_<inj>.csv")
    ap.add_argument("--tag", default="torus", help="Filename prefix, usually torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True, help="Injection rates to load, e.g. 125 130 135 140")
    ap.add_argument("--outdir", default="results/zone_temporal_figures")
    args = ap.parse_args()

    indir = Path(args.indir)
    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    dfs_by_inj = {}
    for inj in args.rates:
        path = indir / f"{args.tag}_zone_dynamics_summary_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        dfs_by_inj[inj] = read_zone_csv(path)

    # Per-inj 4-panel figures
    for inj, df in dfs_by_inj.items():
        plot_four_panel(df, inj, outdir / f"{args.tag}_zone_temporal_{inj}.png")

    # Cross-inj comparison figures
    for metric in METRICS:
        plot_compare_metric(dfs_by_inj, metric, outdir / f"{args.tag}_{metric}_compare_grid.png")

    notes = outdir / "README.txt"
    notes.write_text(
        "What this script makes:\n"
        "- One 4-panel figure per inj (q_occ, done, alive, inj over cycle)\n"
        "- One comparison grid per metric across selected inj values\n\n"
        "Suggested first read:\n"
        "1) q_occ_compare_grid: which zone starts accumulating first?\n"
        "2) alive_compare_grid: where does backlog remain in-flight?\n"
        "3) done_compare_grid: which zone lags in completion?\n"
        "4) inj_compare_grid: are inputs balanced across zones?\n",
        encoding="utf-8"
    )
    print(f"Saved figures to {outdir}")


if __name__ == "__main__":
    main()
