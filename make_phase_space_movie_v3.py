#!/usr/bin/env python3
"""
make_phase_space_movie_v3.py
─────────────────────────────
v3 改動：
  - 直接讀 packet_lifecycle_inj*.csv（有 return_time / birth_cycle / death_cycle）
  - X 軸 = per-cycle mean latency（用 birth_cycle 分桶）
  - Y 軸 = Gini diversity  1 - Σp²  （對相變最敏感）
           或 --ig-metric entropy / fisher
  - --multi-rate：把多個 injection rate 畫成不同顏色的軌跡，一起呈現相變過程
  - 相變臨界區：從 phase_transition_summary.csv 讀 critical rate，畫標記圈
"""

import argparse
import glob
import re
from pathlib import Path
from collections import defaultdict
import math

import numpy as np
import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter
from matplotlib.collections import LineCollection


# ─── load packet_lifecycle ────────────────────────────────────────────────────

def load_lifecycle(path: str, latency_col: str | None = None) -> pd.DataFrame:
    df = pd.read_csv(path)
    print(f"[load] {Path(path).name}  cols={list(df.columns)}")
    if "class_is_vip" not in df.columns and "class" in df.columns:
        df["class_is_vip"] = df["class"].astype(str).str.upper().apply(
            lambda x: 1 if "VIP" in x or x == "1" else 0
        )
    elif "class_is_vip" not in df.columns:
        df["class_is_vip"] = 0

    # resolve latency column
    if latency_col and latency_col in df.columns:
        df["_latency"] = df[latency_col]
    elif "return_time" in df.columns:
        df["_latency"] = df["return_time"]
    elif "death_cycle" in df.columns and "birth_cycle" in df.columns:
        df["_latency"] = df["death_cycle"] - df["birth_cycle"]
    else:
        df["_latency"] = 1.0
        print("  WARNING: no latency column found; using constant 1")

    # bucket column
    if "birth_cycle" not in df.columns:
        df["birth_cycle"] = 0

    return df


# ─── per-cycle series from lifecycle ─────────────────────────────────────────

def lifecycle_to_series(df: pd.DataFrame,
                         ig_metric: str,
                         smooth: int,
                         class_filter: int | None = None) -> tuple:
    """
    Returns (cycles_arr, latency_arr, ig_arr).
    class_filter: None=all, 0=NORMAL, 1=VIP
    """
    sub = df if class_filter is None else df[df["class_is_vip"] == class_filter]
    if sub.empty:
        return np.array([]), np.array([]), np.array([])

    # X: mean latency per birth_cycle bucket
    lat_series = (sub.groupby("birth_cycle")["_latency"]
                     .mean()
                     .sort_index())

    # Y: IG metric — use birth_cycle bucket, proxy edge load by (src_id, dst_id)
    ig_dict = {}
    if "src_id" in sub.columns and "dst_id" in sub.columns:
        for cyc, grp in sub.groupby("birth_cycle"):
            loads = defaultdict(int)
            for _, row in grp.iterrows():
                key = tuple(sorted((int(row["src_id"]), int(row["dst_id"]))))
                loads[key] += 1
            counts = np.array(list(loads.values()), dtype=float)
            total = counts.sum()
            if total == 0:
                ig_dict[cyc] = 0.0
                continue
            p = counts / total
            if ig_metric == "gini":
                ig_dict[cyc] = float(1.0 - np.sum(p ** 2))
            elif ig_metric == "entropy":
                ig_dict[cyc] = float(-np.sum(p * np.log(p + 1e-12)))
            elif ig_metric == "eff-edges":
                H = -np.sum(p * np.log(p + 1e-12))
                ig_dict[cyc] = float(math.exp(H))
            else:  # fisher
                ig_dict[cyc] = float(len(p)**2 / np.sum(1.0/p))
    else:
        # fallback: variance of latency as IG proxy
        print("  [ig] no src_id/dst_id; using latency variance as IG proxy")
        for cyc, grp in sub.groupby("birth_cycle"):
            ig_dict[cyc] = float(grp["_latency"].var() or 0.0)

    ig_series = pd.Series(ig_dict).sort_index()
    common = sorted(set(lat_series.index) & set(ig_series.index))
    if not common:
        return np.array([]), np.array([]), np.array([])

    x = lat_series.loc[common].values.astype(float)
    y = ig_series.loc[common].values.astype(float)
    cycles = np.array(common)

    if smooth > 1:
        x = pd.Series(x).rolling(smooth, min_periods=1, center=True).mean().values
        y = pd.Series(y).rolling(smooth, min_periods=1, center=True).mean().values

    return cycles, x, y


# ─── save ─────────────────────────────────────────────────────────────────────

def save_animation(fig, anim, out_path: Path, fps: int):
    out_path.parent.mkdir(parents=True, exist_ok=True)
    if out_path.suffix.lower() == ".gif":
        anim.save(out_path, writer=PillowWriter(fps=fps))
        return
    try:
        anim.save(out_path, writer=FFMpegWriter(fps=fps, bitrate=2400))
    except Exception as e:
        fb = out_path.with_suffix(".gif")
        print(f"MP4 failed ({e}), saving GIF: {fb}")
        anim.save(fb, writer=PillowWriter(fps=fps))


# ─── main ─────────────────────────────────────────────────────────────────────

def main():
    ap = argparse.ArgumentParser(
        description="Phase-space movie v3: packet_lifecycle input, multi-rate support."
    )
    ap.add_argument("--input",       default="packet_lifecycle_inj*.csv",
                    help="Glob pattern or single file")
    ap.add_argument("--out",         default="phase_space_v3.mp4")
    ap.add_argument("--fps",         type=int,   default=15)
    ap.add_argument("--stride",      type=int,   default=1)
    ap.add_argument("--trail",       type=int,   default=50)
    ap.add_argument("--ig-metric",
                    choices=["gini","entropy","eff-edges","fisher"],
                    default="gini")
    ap.add_argument("--latency-col", default=None)
    ap.add_argument("--split-class", action="store_true",
                    help="Draw VIP and NORMAL as separate trajectories")
    ap.add_argument("--multi-rate",  action="store_true",
                    help="Load all matched files, one coloured trajectory per rate")
    ap.add_argument("--smooth",      type=int,   default=5)
    ap.add_argument("--summary-csv", default=None,
                    help="phase_transition_summary.csv to mark critical region")
    ap.add_argument("--title",       default="")
    args = ap.parse_args()

    ig_labels = {
        "gini":      "Gini diversity  1−Σpₑ²",
        "entropy":   "Shannon H = −Σ pₑ log pₑ",
        "eff-edges": "Effective pairs exp(H)",
        "fisher":    "Normalised Fisher  N²/Σ(1/pₑ)",
    }
    ig_label = ig_labels[args.ig_metric]

    # ── gather files ──────────────────────────────────────────────────────────
    files = sorted(glob.glob(args.input))
    if not files:
        files = [args.input]
    if not files or not Path(files[0]).exists():
        raise FileNotFoundError(f"No files found: {args.input}")

    # ── build series ──────────────────────────────────────────────────────────
    # trajectories: list of {"label", "cycles", "x", "y", "color"}
    cmap_rates = plt.cm.viridis
    trajectories = []

    if args.multi_rate:
        for i, f in enumerate(files):
            m = re.search(r'(\d+)', Path(f).stem.split("inj")[-1])
            rate = int(m.group(1)) if m else i
            df = load_lifecycle(f, args.latency_col)
            cyc, x, y = lifecycle_to_series(df, args.ig_metric, args.smooth)
            if len(cyc) == 0:
                continue
            color = cmap_rates(i / max(len(files)-1, 1))
            trajectories.append({"label": f"inj={rate}‰", "cycles": cyc,
                                  "x": x, "y": y, "color": color})
    else:
        df = load_lifecycle(files[0], args.latency_col)
        if args.split_class:
            for cls_id, cls_name, color in [(1,"VIP","#e05c1a"),(0,"NORMAL","#1a7abf")]:
                cyc, x, y = lifecycle_to_series(df, args.ig_metric, args.smooth, cls_id)
                if len(cyc):
                    trajectories.append({"label": cls_name, "cycles": cyc,
                                         "x": x, "y": y, "color": color})
        else:
            cyc, x, y = lifecycle_to_series(df, args.ig_metric, args.smooth)
            trajectories.append({"label": "ALL", "cycles": cyc,
                                  "x": x, "y": y, "color": "#bb88ff"})

    if not trajectories:
        raise RuntimeError("No data could be loaded.")

    # check variance
    for t in trajectories:
        xs, ys = t["x"], t["y"]
        print(f"[{t['label']}]  X std={np.nanstd(xs):.4f}  Y std={np.nanstd(ys):.4f}  "
              f"X range=[{np.nanmin(xs):.2f}, {np.nanmax(xs):.2f}]  "
              f"Y range=[{np.nanmin(ys):.2f}, {np.nanmax(ys):.2f}]")

    # global limits
    all_x = np.concatenate([t["x"] for t in trajectories])
    all_y = np.concatenate([t["y"] for t in trajectories])
    def pad(arr, f=0.08):
        lo,hi = float(np.nanmin(arr)), float(np.nanmax(arr))
        p = max((hi-lo)*f, abs(hi)*0.02+1e-6)
        return lo-p, hi+p
    xlim = pad(all_x)
    ylim = pad(all_y)

    # optional critical region from summary
    crit_lines = []
    if args.summary_csv and Path(args.summary_csv).exists():
        sumdf = pd.read_csv(args.summary_csv)
        for cls in ["VIP","NORMAL","ALL"]:
            sub = sumdf[sumdf["class"]==cls].sort_values("inj_permille")
            if sub.empty: continue
            ci = sub["susceptibility"].idxmax()
            crit_lines.append((sub.loc[ci,"inj_permille"], cls))

    n_frames = max(len(t["cycles"]) for t in trajectories)
    n_frames = len(range(0, n_frames, max(1, args.stride)))

    title = args.title or f"Phase-Space Trajectory   Y = {ig_label}"

    # ── figure ────────────────────────────────────────────────────────────────
    fig, ax = plt.subplots(figsize=(11, 7.5), facecolor="#0d0d0d")
    ax.set_facecolor("#0d0d0d")
    trail = max(2, args.trail)

    def draw_one(traj, fi_raw, trail_len):
        xs = traj["x"]
        ys = traj["y"]
        color = traj["color"]
        n    = len(xs)
        fi   = min(fi_raw, n-1)
        t0   = max(0, fi - trail_len)
        sx   = xs[t0:fi+1]
        sy   = ys[t0:fi+1]
        nseg = len(sx)
        if nseg >= 2:
            pts    = np.array([sx, sy]).T.reshape(-1,1,2)
            segs   = np.concatenate([pts[:-1],pts[1:]], axis=1)
            alphas = np.linspace(0.03, 0.88, nseg-1)
            base   = matplotlib.colors.to_rgb(color)
            cols   = [(*base, a) for a in alphas]
            ax.add_collection(LineCollection(segs, colors=cols,
                                             linewidths=1.8, zorder=2))
        # glow + dot
        cx, cy = xs[fi], ys[fi]
        base = matplotlib.colors.to_rgb(color)
        ax.scatter(cx, cy, s=320, color=(*base,0.15), zorder=4)
        ax.scatter(cx, cy, s=80,  color=color,
                   edgecolors="white", linewidths=0.9,
                   zorder=5, label=traj["label"])

    frame_indices = list(range(0, max(len(t["cycles"]) for t in trajectories),
                               max(1, args.stride)))

    def update(fi_idx):
        ax.clear()
        ax.set_facecolor("#0d0d0d")
        for sp in ax.spines.values(): sp.set_color("#444")
        ax.tick_params(colors="#aaa", labelsize=9)
        ax.set_xlim(*xlim); ax.set_ylim(*ylim)
        ax.set_xlabel("Mean Latency  (return_time)", fontsize=11, color="#ccc")
        ax.set_ylabel(ig_label, fontsize=10, color="#ccc")
        ax.set_title(title, color="#eee", fontsize=11, fontweight="bold", pad=10)
        ax.grid(True, color="#1c1c1c", linewidth=0.7, zorder=0)

        fi = frame_indices[fi_idx]
        for traj in trajectories:
            draw_one(traj, fi, trail)

        # info box
        info_parts = []
        for traj in trajectories:
            n = len(traj["cycles"])
            idx = min(fi, n-1)
            info_parts.append(
                f"{traj['label']:8s} cycle={traj['cycles'][idx]:5d}"
                f"  x={traj['x'][idx]:.3f}  y={traj['y'][idx]:.4f}"
            )
        ax.text(0.015, 0.985, "\n".join(info_parts),
                transform=ax.transAxes, ha="left", va="top",
                color="#ddd", fontsize=8, family="monospace",
                bbox=dict(facecolor="#111", edgecolor="#555",
                          alpha=0.88, boxstyle="round,pad=0.35"))

        ax.legend(loc="lower right", fontsize=9,
                  facecolor="#1a1a1a", edgecolor="#555", labelcolor="#ddd")
        return []

    anim = FuncAnimation(fig, update, frames=len(frame_indices),
                         interval=int(1000/max(args.fps,1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"\nSaved: {args.out}  ({len(frame_indices)} frames)")


if __name__ == "__main__":
    main()
