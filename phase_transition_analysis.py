#!/usr/bin/env python3
"""
phase_transition_analysis.py
─────────────────────────────
讀取所有 packet_lifecycle_inj*.csv
輸出：
  1. phase_transition_summary.csv   ← 每個 injection rate 的統計
  2. phase_transition_curves.png    ← latency / throughput / variance 曲線
  3. knee_report.txt                ← 臨界點偵測報告

使用方式：
  python3 phase_transition_analysis.py --dir .
  python3 phase_transition_analysis.py --dir ./results --pattern "packet_lifecycle_inj*.csv"
"""

import argparse
import glob
import re
from pathlib import Path

import numpy as np
import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from scipy.signal import savgol_filter


# ─── load ─────────────────────────────────────────────────────────────────────

def load_lifecycle_files(directory: str, pattern: str) -> pd.DataFrame:
    files = sorted(glob.glob(str(Path(directory) / pattern)))
    if not files:
        raise FileNotFoundError(f"No files matching '{pattern}' in '{directory}'")

    frames = []
    for f in files:
        df = pd.read_csv(f)
        # 從檔名抽 injection rate（支援 inj50 / inj_50 / rate50 等格式）
        m = re.search(r'(\d+)', Path(f).stem.split("inj")[-1])
        rate = int(m.group(1)) if m else -1
        df["inj_permille"] = rate
        frames.append(df)
        print(f"  loaded {Path(f).name}  rows={len(df)}  inj={rate}")

    return pd.concat(frames, ignore_index=True)


# ─── stats per (inj_rate, class) ──────────────────────────────────────────────

def compute_stats(df: pd.DataFrame) -> pd.DataFrame:
    # 統一 class 欄位名
    if "class_is_vip" in df.columns:
        df["_cls"] = df["class_is_vip"].map({1: "VIP", 0: "NORMAL"}).fillna("NORMAL")
    elif "class" in df.columns:
        df["_cls"] = df["class"].astype(str).str.upper().map(
            lambda x: "VIP" if "VIP" in x or x == "1" else "NORMAL"
        )
    else:
        df["_cls"] = "NORMAL"

    # latency 欄位
    if "return_time" in df.columns:
        lat_col = "return_time"
    elif "latency" in df.columns:
        lat_col = "latency"
    else:
        df["_lat"] = df["death_cycle"] - df["birth_cycle"]
        lat_col = "_lat"
    print(f"[stats] using latency column: '{lat_col}'")

    rows = []
    for rate, grp in df.groupby("inj_permille"):
        for cls in ["VIP", "NORMAL", "ALL"]:
            sub = grp if cls == "ALL" else grp[grp["_cls"] == cls]
            n = len(sub)
            if n == 0:
                continue
            lat = sub[lat_col].dropna()
            rows.append({
                "inj_permille": rate,
                "class":        cls,
                "n_packets":    n,
                "mean_latency": float(lat.mean()),
                "p50_latency":  float(lat.median()),
                "p95_latency":  float(lat.quantile(0.95)),
                "p99_latency":  float(lat.quantile(0.99)),
                "std_latency":  float(lat.std()),
                "variance":     float(lat.var()),
                "throughput":   float(n),           # packets delivered this run
                # susceptibility proxy χ = Var(L) / Mean(L)
                "susceptibility": float(lat.var() / max(lat.mean(), 1e-9)),
            })

    return pd.DataFrame(rows).sort_values(["class", "inj_permille"])


# ─── knee detection ───────────────────────────────────────────────────────────

def detect_knee(rates: np.ndarray, latencies: np.ndarray) -> int:
    """
    Kneedle-inspired: find the point of maximum curvature on the
    normalised latency vs rate curve.
    Returns index into rates array.
    """
    if len(rates) < 4:
        return len(rates) // 2
    # normalise to [0,1]
    x = (rates - rates.min()) / max(rates.max() - rates.min(), 1e-9)
    y = (latencies - latencies.min()) / max(latencies.max() - latencies.min(), 1e-9)
    # distance from diagonal
    diff = y - x
    return int(np.argmax(diff))


# ─── plot ─────────────────────────────────────────────────────────────────────

def plot_curves(summary: pd.DataFrame, out_dir: Path, knee_info: dict):
    fig, axes = plt.subplots(2, 2, figsize=(14, 9), facecolor="#f7f7f7")
    fig.suptitle("Phase Transition Analysis — VIP / NORMAL / ALL",
                 fontsize=14, fontweight="bold", y=0.98)

    colors = {"VIP": "#e05c1a", "NORMAL": "#1a7abf", "ALL": "#555555"}
    styles = {"VIP": "-o", "NORMAL": "-s", "ALL": "-^"}

    metrics = [
        ("mean_latency",  "Mean Latency",       axes[0, 0]),
        ("p95_latency",   "P95 Latency",         axes[0, 1]),
        ("susceptibility","Susceptibility χ",    axes[1, 0]),
        ("throughput",    "Delivered Packets",   axes[1, 1]),
    ]

    for col, label, ax in metrics:
        ax.set_facecolor("white")
        ax.grid(True, color="#e0e0e0", linewidth=0.7)
        for cls in ["VIP", "NORMAL", "ALL"]:
            sub = summary[summary["class"] == cls].sort_values("inj_permille")
            if sub.empty:
                continue
            ax.plot(sub["inj_permille"], sub[col],
                    styles[cls], color=colors[cls],
                    linewidth=1.8, markersize=5, label=cls)
        # mark knee
        if col in ("mean_latency", "susceptibility"):
            for cls, info in knee_info.items():
                if cls not in colors:
                    continue
                kr = info.get("knee_rate")
                sub = summary[(summary["class"] == cls)].sort_values("inj_permille")
                if kr is not None and not sub.empty:
                    ky = sub[sub["inj_permille"] == kr][col]
                    if not ky.empty:
                        ax.axvline(kr, color=colors[cls], linestyle="--",
                                   linewidth=1.2, alpha=0.6)
                        ax.scatter([kr], [ky.values[0]], s=120, zorder=5,
                                   color=colors[cls], marker="*")
        ax.set_xlabel("Injection Rate (permille)", fontsize=10)
        ax.set_ylabel(label, fontsize=10)
        ax.set_title(label, fontsize=11, fontweight="bold")
        ax.legend(fontsize=9)

    plt.tight_layout()
    out = out_dir / "phase_transition_curves.png"
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[plot] saved {out}")


# ─── main ─────────────────────────────────────────────────────────────────────

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir",     default=".",
                    help="Directory containing packet_lifecycle_inj*.csv")
    ap.add_argument("--pattern", default="packet_lifecycle_inj*.csv")
    ap.add_argument("--out-dir", default=".",
                    help="Directory for output files")
    args = ap.parse_args()

    out_dir = Path(args.out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)

    print("[load] scanning files...")
    df = load_lifecycle_files(args.dir, args.pattern)
    print(f"[load] total rows: {len(df)}")

    print("[stats] computing per-rate stats...")
    summary = compute_stats(df)

    csv_out = out_dir / "phase_transition_summary.csv"
    summary.to_csv(csv_out, index=False)
    print(f"[stats] saved {csv_out}")

    # knee detection per class
    knee_info = {}
    report_lines = ["=== Phase Transition Knee Report ===\n"]
    for cls in ["VIP", "NORMAL", "ALL"]:
        sub = summary[summary["class"] == cls].sort_values("inj_permille")
        if len(sub) < 4:
            continue
        rates = sub["inj_permille"].values.astype(float)
        lats  = sub["mean_latency"].values.astype(float)
        ki = detect_knee(rates, lats)
        knee_rate = int(rates[ki])
        knee_lat  = float(lats[ki])
        knee_info[cls] = {"knee_rate": knee_rate, "knee_lat": knee_lat}

        # susceptibility peak (= true critical point)
        susc = sub["susceptibility"].values
        ci   = int(np.argmax(susc))
        crit_rate = int(rates[ci])

        report_lines += [
            f"Class: {cls}",
            f"  Knee  (max curvature)     : inj={knee_rate}/1000  mean_lat={knee_lat:.2f}",
            f"  Critical (max χ)          : inj={crit_rate}/1000  χ={susc[ci]:.4f}",
            f"  Suggestion: focus detailed trace around inj={crit_rate-100}~{crit_rate+100}",
            "",
        ]

    report_txt = "\n".join(report_lines)
    print("\n" + report_txt)
    knee_file = out_dir / "knee_report.txt"
    knee_file.write_text(report_txt)
    print(f"[knee] saved {knee_file}")

    print("[plot] generating curves...")
    plot_curves(summary, out_dir, knee_info)
    print("\nDone. Next step:")
    print("  python3 make_phase_space_movie_v2.py \\")
    print("    --input packet_lifecycle_inj<CRITICAL_RATE>.csv \\")
    print("    --latency-col return_time --split-class --ig-metric gini")


if __name__ == "__main__":
    main()
