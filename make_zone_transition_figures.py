#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def load_zone_file(path: Path, inj: int) -> pd.DataFrame:
    df = pd.read_csv(path)
    if "cycle" not in df.columns:
        raise ValueError(f"No cycle column in {path}")
    df["inj_permille"] = inj
    return df


def melt_zone_metrics(df: pd.DataFrame, metric_prefix: str, zone_map=None):
    if zone_map is None:
        zone_map = {"E": "Elite", "G": "Egalitarian", "R": "Rescue", "A": "Adaptive"}
    cols = [f"{metric_prefix}_{z}" for z in zone_map.keys() if f"{metric_prefix}_{z}" in df.columns]
    out = []
    for c in cols:
        z = c.split("_")[-1]
        tmp = df[["inj_permille", "cycle", c]].copy()
        tmp["zone"] = z
        tmp["zone_name"] = zone_map.get(z, z)
        tmp["metric"] = metric_prefix
        tmp = tmp.rename(columns={c: "value"})
        out.append(tmp)
    if not out:
        return pd.DataFrame(columns=["inj_permille", "cycle", "value", "zone", "zone_name", "metric"])
    return pd.concat(out, ignore_index=True)


def plot_metric_grid(melted: pd.DataFrame, out_path: Path, title: str):
    injs = sorted(melted["inj_permille"].unique().tolist())
    cols = 2
    rows = (len(injs) + cols - 1) // cols
    fig, axes = plt.subplots(rows, cols, figsize=(12, 4 * rows))
    axes = axes.flatten() if hasattr(axes, "flatten") else [axes]

    for ax, inj in zip(axes, injs):
        sub = melted[melted["inj_permille"] == inj]
        for zone in ["E", "G", "R", "A"]:
            zsub = sub[sub["zone"] == zone].sort_values("cycle")
            if len(zsub):
                ax.plot(zsub["cycle"], zsub["value"], marker="o", linewidth=1.8, label=zone)
        ax.set_title(f"inj = {inj}")
        ax.set_xlabel("cycle")
        ax.set_ylabel("value")
        ax.grid(True, alpha=0.3)
        ax.legend(title="zone")

    for ax in axes[len(injs):]:
        ax.axis("off")

    fig.suptitle(title, y=0.995)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def summarize_last_cycle(df: pd.DataFrame, out_path: Path):
    rows = []
    for inj in sorted(df["inj_permille"].unique().tolist()):
        sub = df[df["inj_permille"] == inj].sort_values("cycle")
        if len(sub) == 0:
            continue
        last = sub.iloc[-1].to_dict()
        rows.append(last)
    out_df = pd.DataFrame(rows)
    out_df.to_csv(out_path, index=False)
    return out_df


def main():
    ap = argparse.ArgumentParser(description="Route 2: which zone breaks first?")
    ap.add_argument("--indir", required=True, help="Folder containing torus_zone_dynamics_summary_<inj>.csv files")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True)
    ap.add_argument("--outdir", default="results/route2_zone")
    args = ap.parse_args()

    indir = Path(args.indir)
    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    parts = []
    for inj in args.rates:
        path = indir / f"{args.tag}_zone_dynamics_summary_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        parts.append(load_zone_file(path, inj))
    df = pd.concat(parts, ignore_index=True)
    df.to_csv(outdir / f"{args.tag}_zone_dynamics_merged.csv", index=False)

    q_occ = melt_zone_metrics(df, "q_occ")
    done = melt_zone_metrics(df, "done")
    alive = melt_zone_metrics(df, "alive")
    injm = melt_zone_metrics(df, "inj")

    if len(q_occ):
        plot_metric_grid(q_occ, outdir / f"{args.tag}_zone_q_occ_grid.png", "Zone queue occupancy across candidate transition points")
    if len(done):
        plot_metric_grid(done, outdir / f"{args.tag}_zone_done_grid.png", "Zone completed packets across candidate transition points")
    if len(alive):
        plot_metric_grid(alive, outdir / f"{args.tag}_zone_alive_grid.png", "Zone alive packets across candidate transition points")
    if len(injm):
        plot_metric_grid(injm, outdir / f"{args.tag}_zone_injected_grid.png", "Zone injected packets across candidate transition points")

    last_df = summarize_last_cycle(df, outdir / f"{args.tag}_zone_last_cycle_summary.csv")

    notes = outdir / "route2_notes.txt"
    notes.write_text(
        "Route 2 goal:\n"
        "- Identify whether transition onset is spatially uniform or starts from specific zones.\n\n"
        "How to read:\n"
        "- q_occ rising first in one zone => that zone is an early bottleneck.\n"
        "- alive rising while done stalls => backlog accumulates there.\n"
        "- injected remaining balanced but q_occ diverging => structure, not just input bias, is driving the instability.\n",
        encoding="utf-8"
    )

    print(f"Saved Route 2 figures to {outdir}")
    print(last_df.to_string(index=False))


if __name__ == "__main__":
    main()
