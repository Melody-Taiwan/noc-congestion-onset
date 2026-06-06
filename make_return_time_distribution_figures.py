#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def load_one(path: Path, inj: int) -> pd.DataFrame:
    df = pd.read_csv(path)
    if "return_time" not in df.columns and {"birth_cycle", "death_cycle"} <= set(df.columns):
        df["return_time"] = df["death_cycle"] - df["birth_cycle"]
    if "class" in df.columns:
        cls = df["class"].astype(str).str.strip().str.upper()
        df["traffic_class"] = cls.map(lambda x: "VIP" if x in {"1", "VIP", "TRUE"} else "NORMAL")
    elif "class_is_vip" in df.columns:
        df["traffic_class"] = df["class_is_vip"].map(lambda x: "VIP" if int(x) == 1 else "NORMAL")
    else:
        raise ValueError(f"No class column found in {path}")
    if "return_time" not in df.columns:
        raise ValueError(f"No return_time column found in {path}")
    df["inj_permille"] = inj
    return df


def make_boxplot(df: pd.DataFrame, out_path: Path):
    injs = sorted(df["inj_permille"].unique().tolist())
    fig, ax = plt.subplots(figsize=(10, 6))

    positions = []
    data = []
    labels = []
    for inj in injs:
        for offset, cls in [(-0.18, "NORMAL"), (0.18, "VIP")]:
            sub = df[(df["inj_permille"] == inj) & (df["traffic_class"] == cls)]["return_time"].dropna()
            if len(sub):
                positions.append(inj + offset)
                data.append(sub.values)
                labels.append((inj, cls))

    bp = ax.boxplot(
        data,
        positions=positions,
        widths=0.28,
        patch_artist=True,
        showfliers=False
    )

    for patch, (_, cls) in zip(bp["boxes"], labels):
        patch.set_alpha(0.35)
        if cls == "NORMAL":
            patch.set_hatch("//")
        else:
            patch.set_hatch("..")

    ax.set_xticks(injs)
    ax.set_xticklabels([str(x) for x in injs])
    ax.set_xlabel("inj_permille")
    ax.set_ylabel("return_time")
    ax.set_title("Return-time distribution across critical band (boxplot)")
    ax.grid(True, axis="y", alpha=0.3)
    ax.legend(
        handles=[
            plt.Line2D([0], [0], color="black", linewidth=8, alpha=0.35, label="NORMAL"),
            plt.Line2D([0], [0], color="black", linewidth=8, alpha=0.35, linestyle="--", label="VIP"),
        ],
        labels=["NORMAL", "VIP"]
    )
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def make_hist_grid(df: pd.DataFrame, injs, out_path: Path, bins: int):
    n = len(injs)
    cols = 2
    rows = (n + cols - 1) // cols
    fig, axes = plt.subplots(rows, cols, figsize=(12, 4 * rows))
    axes = axes.flatten() if hasattr(axes, "flatten") else [axes]

    max_rt = float(df["return_time"].quantile(0.995))
    for ax, inj in zip(axes, injs):
        sub = df[df["inj_permille"] == inj]
        for cls, ls in [("NORMAL", "-"), ("VIP", "--")]:
            vals = sub[sub["traffic_class"] == cls]["return_time"].dropna()
            if len(vals):
                ax.hist(vals, bins=bins, histtype="step", linewidth=2, linestyle=ls, label=cls)
        ax.set_title(f"inj = {inj}")
        ax.set_xlabel("return_time")
        ax.set_ylabel("count")
        ax.set_xlim(left=0, right=max_rt)
        ax.grid(True, alpha=0.25)
        ax.legend()

    for ax in axes[len(injs):]:
        ax.axis("off")

    fig.suptitle("Return-time histogram near transition band", y=0.995)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def make_tail_fraction(df: pd.DataFrame, out_path: Path):
    rows = []
    for inj in sorted(df["inj_permille"].unique().tolist()):
        for cls in ["NORMAL", "VIP"]:
            vals = df[(df["inj_permille"] == inj) & (df["traffic_class"] == cls)]["return_time"].dropna()
            if len(vals) == 0:
                continue
            q95 = vals.quantile(0.95)
            tail_frac = float((vals >= q95).mean())
            p99 = float(vals.quantile(0.99))
            rows.append({
                "inj_permille": inj,
                "traffic_class": cls,
                "p99_return_time": p99,
                "q95_threshold": float(q95),
                "n_packets": int(len(vals)),
                "mean_return_time": float(vals.mean()),
                "std_return_time": float(vals.std()) if len(vals) > 1 else 0.0,
                "max_return_time": float(vals.max()),
                "tail_fraction": tail_frac,
            })
    out_df = pd.DataFrame(rows)
    out_df.to_csv(out_path, index=False)
    return out_df


def main():
    ap = argparse.ArgumentParser(description="Route 1: who breaks first? Return-time distribution figures.")
    ap.add_argument("--indir", required=True, help="Folder containing torus_packet_lifecycle_<inj>.csv files")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True)
    ap.add_argument("--outdir", default="results/route1_distribution")
    ap.add_argument("--bins", type=int, default=60)
    args = ap.parse_args()

    indir = Path(args.indir)
    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    parts = []
    for inj in args.rates:
        path = indir / f"{args.tag}_packet_lifecycle_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        parts.append(load_one(path, inj))
    df = pd.concat(parts, ignore_index=True)

    merged_csv = outdir / f"{args.tag}_distribution_merged.csv"
    df.to_csv(merged_csv, index=False)

    make_boxplot(df, outdir / f"{args.tag}_return_time_boxplot.png")
    make_hist_grid(df, args.rates, outdir / f"{args.tag}_return_time_hist_grid.png", args.bins)
    tails = make_tail_fraction(df, outdir / f"{args.tag}_tail_summary.csv")

    notes = outdir / "route1_notes.txt"
    notes.write_text(
        "Route 1 goal:\n"
        "- Compare return-time distributions at selected inj points.\n"
        "- Check whether transition is driven by a small long-tail subset or a broad right-shift.\n\n"
        "Read this way:\n"
        "- If only a few packets explode, histograms stay concentrated with a stretched far-right tail.\n"
        "- If the whole system destabilizes, the whole box / histogram moves right and widens.\n",
        encoding="utf-8"
    )

    print(f"Saved Route 1 figures to {outdir}")
    print(f"Merged CSV: {merged_csv}")
    print(tails.to_string(index=False))


if __name__ == "__main__":
    main()
