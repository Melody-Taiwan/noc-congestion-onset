#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def load_final_summaries(indir: Path, tag: str, rates):
    rows = []
    for inj in rates:
        path = indir / f"{tag}_final_summary_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        df = pd.read_csv(path)
        if len(df) == 0:
            continue
        row = df.iloc[0].to_dict()
        row["inj_permille"] = int(row.get("inj_permille", inj))
        rows.append(row)
    if not rows:
        raise ValueError("No final summary rows loaded.")
    return pd.DataFrame(rows).sort_values("inj_permille").reset_index(drop=True)


def save_two_line(df, y1, y2, label1, label2, title, ylabel, out_path):
    fig, ax = plt.subplots(figsize=(8, 5))
    ax.plot(df["inj_permille"], df[y1], marker="o", linewidth=2, label=label1)
    ax.plot(df["inj_permille"], df[y2], marker="o", linewidth=2, label=label2)
    ax.set_title(title)
    ax.set_xlabel("inj_permille")
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def save_multi(df, cols, labels, title, ylabel, out_path):
    fig, ax = plt.subplots(figsize=(8, 5))
    for c, lab in zip(cols, labels):
        if c in df.columns:
            ax.plot(df["inj_permille"], df[c], marker="o", linewidth=2, label=lab)
    ax.set_title(title)
    ax.set_xlabel("inj_permille")
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def save_req_grant_panel(df, out_path):
    fig, axes = plt.subplots(2, 2, figsize=(12, 8))
    axes = axes.flatten()

    if {"vip_req", "vip_grant"} <= set(df.columns):
        axes[0].plot(df["inj_permille"], df["vip_req"], marker="o", linewidth=2, label="VIP req")
        axes[0].plot(df["inj_permille"], df["vip_grant"], marker="o", linewidth=2, label="VIP grant")
        axes[0].set_title("VIP request vs grant")
        axes[0].legend()
        axes[0].grid(True, alpha=0.3)

    if {"normal_req", "normal_grant"} <= set(df.columns):
        axes[1].plot(df["inj_permille"], df["normal_req"], marker="o", linewidth=2, label="NORMAL req")
        axes[1].plot(df["inj_permille"], df["normal_grant"], marker="o", linewidth=2, label="NORMAL grant")
        axes[1].set_title("NORMAL request vs grant")
        axes[1].legend()
        axes[1].grid(True, alpha=0.3)

    if {"vip_grant_highvc", "vip_grant_lowvc"} <= set(df.columns):
        axes[2].plot(df["inj_permille"], df["vip_grant_highvc"], marker="o", linewidth=2, label="VIP high VC")
        axes[2].plot(df["inj_permille"], df["vip_grant_lowvc"], marker="o", linewidth=2, label="VIP low VC")
        axes[2].set_title("VIP grant breakdown")
        axes[2].legend()
        axes[2].grid(True, alpha=0.3)

    if {"normal_grant_highvc", "normal_grant_lowvc"} <= set(df.columns):
        axes[3].plot(df["inj_permille"], df["normal_grant_highvc"], marker="o", linewidth=2, label="NORMAL high VC")
        axes[3].plot(df["inj_permille"], df["normal_grant_lowvc"], marker="o", linewidth=2, label="NORMAL low VC")
        axes[3].set_title("NORMAL grant breakdown")
        axes[3].legend()
        axes[3].grid(True, alpha=0.3)

    for ax in axes:
        ax.set_xlabel("inj_permille")
        ax.set_ylabel("count")

    fig.suptitle("Route 3: arbitration / service signals", y=0.995, fontsize=16)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Route 3 plots from per-rate final summary CSVs.")
    ap.add_argument("--indir", required=True, help="Folder containing torus_final_summary_<inj>.csv")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True)
    ap.add_argument("--outdir", default="results/route3_mechanism")
    args = ap.parse_args()

    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    df = load_final_summaries(Path(args.indir), args.tag, args.rates)
    merged = outdir / f"{args.tag}_final_summary_merged.csv"
    df.to_csv(merged, index=False)

    if {"delivery_ratio_vip", "delivery_ratio_normal"} <= set(df.columns):
        save_two_line(
            df,
            "delivery_ratio_vip", "delivery_ratio_normal",
            "VIP", "NORMAL",
            "Delivery ratio vs injection rate",
            "delivery ratio",
            outdir / "01_delivery_ratio.png",
        )

    if {"avg_rt_vip", "avg_rt_normal"} <= set(df.columns):
        save_two_line(
            df,
            "avg_rt_vip", "avg_rt_normal",
            "VIP", "NORMAL",
            "Average return time vs injection rate",
            "avg return time",
            outdir / "02_avg_return_time.png",
        )

    if {"avg_hops_vip", "avg_hops_normal"} <= set(df.columns):
        save_two_line(
            df,
            "avg_hops_vip", "avg_hops_normal",
            "VIP", "NORMAL",
            "Average hops vs injection rate",
            "avg hops",
            outdir / "03_avg_hops.png",
        )

    req_cols = {"vip_req", "normal_req", "vip_grant", "normal_grant"}
    if req_cols & set(df.columns):
        save_req_grant_panel(df, outdir / "04_req_grant_panel.png")

    if "promoted_done_count" in df.columns:
        save_multi(
            df,
            ["promoted_done_count"],
            ["promoted_done_count"],
            "Promoted done count vs injection rate",
            "count",
            outdir / "05_promoted_done.png",
        )

    notes = outdir / "README.txt"
    notes.write_text(
        "How to read Route 3:\n"
        "- delivery ratio dropping = service completion no longer keeps up.\n"
        "- req rises faster than grant = arbitration/service capacity mismatch.\n"
        "- VC breakdown shows whether priority lanes still carry the load.\n"
        "- promoted_done_count shows how much rescue/promotion behavior is being triggered.\n",
        encoding="utf-8"
    )
    print(f"Saved Route 3 figures to {outdir}")
    print(df.to_string(index=False))


if __name__ == "__main__":
    main()
