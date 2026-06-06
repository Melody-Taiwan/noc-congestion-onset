#!/usr/bin/env python3
import argparse
import re
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

def infer_rate_from_name(path: Path):
    m = re.search(r'_(\d+)\.csv$', path.name)
    return int(m.group(1)) if m else None

def normalize_class_value(v):
    s = str(v).strip().upper()
    if s in {"1", "VIP", "TRUE"}:
        return "VIP"
    if s in {"0", "NORMAL", "FALSE"}:
        return "NORMAL"
    try:
        return "VIP" if int(float(str(v).strip())) == 1 else "NORMAL"
    except Exception:
        return str(v).strip()

def read_final_summary(path: Path):
    df = pd.read_csv(path)
    if len(df) == 0:
        return None
    row = df.iloc[0].to_dict()
    row["inj_permille"] = int(row.get("inj_permille", infer_rate_from_name(path) or -1))
    return row

def read_packet_lifecycle(path: Path, inj_permille: int):
    df = pd.read_csv(path)
    if len(df) == 0 or "class" not in df.columns:
        return []
    if "return_time" not in df.columns and {"birth_cycle", "death_cycle"} <= set(df.columns):
        df["return_time"] = df["death_cycle"] - df["birth_cycle"]
    df = df.copy()
    df["traffic_class"] = df["class"].map(normalize_class_value)

    rows = []
    for label, grp in df.groupby("traffic_class"):
        rows.append({
            "inj_permille": inj_permille,
            "traffic_class": label,
            "n_packets": int(len(grp)),
            "mean_return_time": float(grp["return_time"].mean()) if "return_time" in grp.columns else None,
            "std_return_time": float(grp["return_time"].std()) if "return_time" in grp.columns and len(grp) > 1 else 0.0,
            "p95_return_time": float(grp["return_time"].quantile(0.95)) if "return_time" in grp.columns else None,
            "mean_hops": float(grp["hops"].mean()) if "hops" in grp.columns else None,
        })
    return rows

def save_line_plot(df: pd.DataFrame, xcol: str, ycol: str, out_path: Path, title: str, ylabel: str):
    fig, ax = plt.subplots(figsize=(8, 5))
    for label, grp in df.groupby("traffic_class"):
        grp = grp.sort_values(xcol)
        ax.plot(grp[xcol], grp[ycol], marker="o", label=label)
    ax.set_title(title)
    ax.set_xlabel(xcol)
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=160)
    plt.close(fig)

def save_single_line(df: pd.DataFrame, xcol: str, ycol: str, out_path: Path, title: str, ylabel: str):
    fig, ax = plt.subplots(figsize=(8, 5))
    grp = df.sort_values(xcol)
    ax.plot(grp[xcol], grp[ycol], marker="o")
    ax.set_title(title)
    ax.set_xlabel(xcol)
    ax.set_ylabel(ylabel)
    ax.grid(True, alpha=0.3)
    fig.tight_layout()
    fig.savefig(out_path, dpi=160)
    plt.close(fig)

def main():
    ap = argparse.ArgumentParser(description="Analyze NoC phase-transition sweep outputs.")
    ap.add_argument("--indir", default="results/phase_sweep")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--outdir", default="results/phase_analysis")
    args = ap.parse_args()

    indir = Path(args.indir)
    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    final_files = sorted(indir.glob(f"{args.tag}_final_summary_*.csv"))
    lifecycle_files = sorted(indir.glob(f"{args.tag}_packet_lifecycle_*.csv"))
    if not final_files and not lifecycle_files:
        raise FileNotFoundError(f"No matching sweep files found in {indir} for tag={args.tag}")

    final_rows = []
    for f in final_files:
        row = read_final_summary(f)
        if row is not None:
            final_rows.append(row)
    final_df = pd.DataFrame(final_rows).sort_values("inj_permille") if final_rows else pd.DataFrame()

    lifecycle_rows = []
    for f in lifecycle_files:
        inj = infer_rate_from_name(f)
        if inj is not None:
            lifecycle_rows.extend(read_packet_lifecycle(f, inj))
    lifecycle_df = pd.DataFrame(lifecycle_rows)
    if len(lifecycle_df):
        lifecycle_df = lifecycle_df.sort_values(["inj_permille", "traffic_class"])

    if len(final_df):
        final_df.to_csv(outdir / f"{args.tag}_final_summary_merged.csv", index=False)
    if len(lifecycle_df):
        lifecycle_df.to_csv(outdir / f"{args.tag}_lifecycle_by_class.csv", index=False)

    if len(lifecycle_df):
        save_line_plot(lifecycle_df, "inj_permille", "mean_return_time",
                       outdir / f"{args.tag}_mean_return_time.png",
                       f"{args.tag} mean return time vs injection rate", "mean return time")
        save_line_plot(lifecycle_df, "inj_permille", "p95_return_time",
                       outdir / f"{args.tag}_p95_return_time.png",
                       f"{args.tag} p95 return time vs injection rate", "p95 return time")
        save_line_plot(lifecycle_df, "inj_permille", "std_return_time",
                       outdir / f"{args.tag}_std_return_time.png",
                       f"{args.tag} latency fluctuation vs injection rate", "std return time")

    if len(final_df):
        cols = set(final_df.columns)
        if {"inj_permille", "delivery_ratio_vip"} <= cols:
            save_single_line(final_df, "inj_permille", "delivery_ratio_vip",
                             outdir / f"{args.tag}_delivery_ratio_vip.png",
                             f"{args.tag} VIP delivery ratio vs injection rate", "VIP delivery ratio")
        if {"inj_permille", "delivery_ratio_normal"} <= cols:
            save_single_line(final_df, "inj_permille", "delivery_ratio_normal",
                             outdir / f"{args.tag}_delivery_ratio_normal.png",
                             f"{args.tag} NORMAL delivery ratio vs injection rate", "NORMAL delivery ratio")
        if {"inj_permille", "max_q_occ"} <= cols:
            save_single_line(final_df, "inj_permille", "max_q_occ",
                             outdir / f"{args.tag}_max_q_occ.png",
                             f"{args.tag} max queue occupancy vs injection rate", "max_q_occ")

    summary_txt = outdir / f"{args.tag}_analysis_summary.txt"
    with summary_txt.open("w", encoding="utf-8") as f:
        f.write(f"tag: {args.tag}\n")
        f.write(f"final_summary_files: {len(final_files)}\n")
        f.write(f"packet_lifecycle_files: {len(lifecycle_files)}\n")
        if len(lifecycle_df):
            f.write("\nmean_return_time_by_class:\n")
            f.write(lifecycle_df.pivot(index="inj_permille", columns="traffic_class", values="mean_return_time").to_string())
            f.write("\n\nstd_return_time_by_class:\n")
            f.write(lifecycle_df.pivot(index="inj_permille", columns="traffic_class", values="std_return_time").to_string())
        if len(final_df):
            f.write("\n\nfinal_summary_columns:\n")
            f.write(", ".join(map(str, final_df.columns.tolist())))
    print(f"Saved analysis to {outdir}")

if __name__ == "__main__":
    main()
