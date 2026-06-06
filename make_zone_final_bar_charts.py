#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ZONE_KEYS = {
    "ELITE": "elite",
    "EGALITARIAN": "egalitarian",
    "RESCUE": "rescue",
    "ADAPTIVE": "adaptive",
}

METRICS = ["alive", "q_occ", "done"]


def load_summary(path: Path) -> pd.DataFrame:
    df = pd.read_csv(path)
    if "inj_permille" not in df.columns:
        raise ValueError("CSV must contain inj_permille")
    return df.sort_values("inj_permille").reset_index(drop=True)


def metric_columns(df: pd.DataFrame, metric: str):
    cols = {}
    for zone_name, zone_key in ZONE_KEYS.items():
        col = f"{metric}_{zone_key}"
        if col in df.columns:
            cols[zone_name] = col
    if not cols:
        raise ValueError(f"No columns found for metric '{metric}'")
    return cols


def plot_metric_bars(df: pd.DataFrame, metric: str, out_path: Path, title: str):
    cols = metric_columns(df, metric)
    injs = df["inj_permille"].tolist()
    x = list(range(len(injs)))

    width = 0.18
    offsets = {
        "ELITE": -1.5 * width,
        "EGALITARIAN": -0.5 * width,
        "RESCUE": 0.5 * width,
        "ADAPTIVE": 1.5 * width,
    }

    fig, ax = plt.subplots(figsize=(10, 5))
    for zone_name in ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]:
        if zone_name not in cols:
            continue
        xpos = [i + offsets[zone_name] for i in x]
        ax.bar(xpos, df[cols[zone_name]], width=width, label=zone_name)

    ax.set_xticks(x)
    ax.set_xticklabels([str(v) for v in injs])
    ax.set_xlabel("inj_permille")
    ax.set_ylabel(metric)
    ax.set_title(title)
    ax.grid(True, axis="y", alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def plot_combined_panel(df: pd.DataFrame, out_path: Path):
    fig, axes = plt.subplots(3, 1, figsize=(10, 13))
    for ax, metric in zip(axes, METRICS):
        cols = metric_columns(df, metric)
        injs = df["inj_permille"].tolist()
        x = list(range(len(injs)))
        width = 0.18
        offsets = {
            "ELITE": -1.5 * width,
            "EGALITARIAN": -0.5 * width,
            "RESCUE": 0.5 * width,
            "ADAPTIVE": 1.5 * width,
        }
        for zone_name in ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]:
            if zone_name not in cols:
                continue
            xpos = [i + offsets[zone_name] for i in x]
            ax.bar(xpos, df[cols[zone_name]], width=width, label=zone_name)
        ax.set_xticks(x)
        ax.set_xticklabels([str(v) for v in injs])
        ax.set_xlabel("inj_permille")
        ax.set_ylabel(metric)
        ax.set_title(f"Final-cycle {metric} by zone")
        ax.grid(True, axis="y", alpha=0.3)

    handles, labels = axes[0].get_legend_handles_labels()
    fig.legend(handles, labels, loc="lower center", ncol=4, bbox_to_anchor=(0.5, 0.01))
    fig.suptitle("Final-cycle zone summary across selected injection rates", y=0.995, fontsize=16)
    fig.tight_layout(rect=[0, 0.04, 1, 0.98])
    fig.savefig(out_path, dpi=180, bbox_inches="tight")
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Make final-cycle zone summary bar charts.")
    ap.add_argument("--input", required=True, help="torus_zone_last_cycle_summary.csv")
    ap.add_argument("--outdir", default="results/zone_final_bars")
    args = ap.parse_args()

    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    df = load_summary(Path(args.input))

    plot_metric_bars(df, "alive", outdir / "01_alive_final_bars.png", "Final-cycle alive packets by zone")
    plot_metric_bars(df, "q_occ", outdir / "02_q_occ_final_bars.png", "Final-cycle queue occupancy by zone")
    plot_metric_bars(df, "done", outdir / "03_done_final_bars.png", "Final-cycle completed packets by zone")
    plot_combined_panel(df, outdir / "04_zone_final_summary_panel.png")

    notes = outdir / "README.txt"
    notes.write_text(
        "Suggested reading order:\n"
        "1) alive bars: where in-flight backlog accumulates most\n"
        "2) q_occ bars: where local queue pressure is strongest\n"
        "3) done bars: where cumulative completion lags or stays similar\n",
        encoding="utf-8"
    )
    print(f"Saved figures to {outdir}")


if __name__ == "__main__":
    main()
