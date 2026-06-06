#!/usr/bin/env python3
import argparse
from pathlib import Path

import numpy as np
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


def plot_fixed_hist_grid(df: pd.DataFrame, injs, out_path: Path, max_rt: float, bins: int):
    cols = 2
    rows = (len(injs) + cols - 1) // cols
    fig, axes = plt.subplots(rows, cols, figsize=(12, 4 * rows))
    axes = np.array(axes).reshape(-1)

    edges = np.linspace(0, max_rt, bins + 1)

    for ax, inj in zip(axes, injs):
        sub = df[df["inj_permille"] == inj]
        for cls, ls in [("NORMAL", "-"), ("VIP", "--")]:
            vals = sub[sub["traffic_class"] == cls]["return_time"].dropna()
            vals = vals[vals <= max_rt]
            if len(vals):
                ax.hist(vals, bins=edges, histtype="step", linewidth=2, linestyle=ls, label=cls)
        ax.set_title(f"inj = {inj}")
        ax.set_xlabel("return_time")
        ax.set_ylabel("count")
        ax.set_xlim(0, max_rt)
        ax.grid(True, alpha=0.25)
        ax.legend()

    for ax in axes[len(injs):]:
        ax.axis("off")

    fig.suptitle(f"Fixed-range return-time histogram (0–{int(max_rt)})", y=0.995)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def plot_ccdf(df: pd.DataFrame, injs, out_path: Path, max_rt: float):
    fig, ax = plt.subplots(figsize=(9, 6))
    for inj in injs:
        sub = df[df["inj_permille"] == inj]
        for cls, ls in [("NORMAL", "-"), ("VIP", "--")]:
            vals = sub[sub["traffic_class"] == cls]["return_time"].dropna().sort_values().to_numpy()
            if len(vals) == 0:
                continue
            vals = vals[vals <= max_rt]
            if len(vals) == 0:
                continue
            y = 1.0 - np.arange(1, len(vals) + 1) / len(vals)
            ax.plot(vals, y, linestyle=ls, linewidth=1.8, label=f"{cls}@{inj}")

    ax.set_title("Return-time tail comparison (CCDF)")
    ax.set_xlabel("return_time")
    ax.set_ylabel("P(Return time > x)")
    ax.set_xlim(0, max_rt)
    ax.set_yscale("log")
    ax.grid(True, alpha=0.3)
    ax.legend(ncol=2, fontsize=8)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def summarize_tail(df: pd.DataFrame, out_path: Path):
    rows = []
    for inj in sorted(df["inj_permille"].unique().tolist()):
        for cls in ["NORMAL", "VIP"]:
            vals = df[(df["inj_permille"] == inj) & (df["traffic_class"] == cls)]["return_time"].dropna()
            if len(vals) == 0:
                continue
            rows.append({
                "inj_permille": inj,
                "traffic_class": cls,
                "mean_return_time": float(vals.mean()),
                "std_return_time": float(vals.std()) if len(vals) > 1 else 0.0,
                "p90": float(vals.quantile(0.90)),
                "p95": float(vals.quantile(0.95)),
                "p99": float(vals.quantile(0.99)),
                "max_return_time": float(vals.max()),
            })
    out_df = pd.DataFrame(rows)
    out_df.to_csv(out_path, index=False)
    return out_df


def main():
    ap = argparse.ArgumentParser(description="Route 1 v2: fixed-range histogram + CCDF for return-time tails.")
    ap.add_argument("--indir", required=True)
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True)
    ap.add_argument("--outdir", default="results/route1_distribution_v2")
    ap.add_argument("--max-rt", type=float, default=200.0)
    ap.add_argument("--bins", type=int, default=50)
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

    df.to_csv(outdir / f"{args.tag}_distribution_merged.csv", index=False)
    plot_fixed_hist_grid(df, args.rates, outdir / f"{args.tag}_return_time_hist_fixed.png", args.max_rt, args.bins)
    plot_ccdf(df, args.rates, outdir / f"{args.tag}_return_time_ccdf.png", args.max_rt)
    tail_df = summarize_tail(df, outdir / f"{args.tag}_tail_summary.csv")

    notes = outdir / "route1_v2_notes.txt"
    notes.write_text(
        "How to read:\n"
        "- Fixed-range histogram: compare body of the distribution under the same x-range.\n"
        "- CCDF: compare tails; slower decay means heavier long-tail behavior.\n"
        "- If 130/135/140 develop much heavier tails than 125, transition is tail-driven.\n",
        encoding="utf-8"
    )

    print(f"Saved Route 1 v2 figures to {outdir}")
    print(tail_df.to_string(index=False))


if __name__ == "__main__":
    main()
