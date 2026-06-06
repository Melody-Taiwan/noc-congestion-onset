#!/usr/bin/env python3
"""
make_phase_space_movie_v1.py
────────────────────────────
資訊幾何相空間軌跡 (2-D Phase Space Trajectory)

  X axis : per-cycle mean latency
             - 優先使用 CSV 中的 latency / hop_latency / flight_time 欄位
             - 若無，以「每 cycle 的平均跳數代理」估算
               (= 同 packet_id 累積到 cycle 結束的 hop 數，需有 packet_id)
             - 若亦無 packet_id，以每 cycle 的 hop 事件數 / 在途 packet 估算

  Y axis : trace(G) — 資訊幾何 Fisher 度量的跡
             --ig-metric fisher   : Σ 1/p_e  (預設，真正的 Fisher 跡)
             --ig-metric entropy  : Shannon entropy H = -Σ p_e log p_e
             --ig-metric eff-edges: exp(H)，有效邊數

  軌跡顏色 : 依時間線性映射 (plasma colormap)
  尾跡     : alpha 漸衰，尾長由 --trail 控制
  VIP/NORM : 可分開畫兩條軌跡 (--split-class)
"""

import argparse
from pathlib import Path
import math

import numpy as np
import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation, FFMpegWriter, PillowWriter
from matplotlib.collections import LineCollection


# ─── data loading ─────────────────────────────────────────────────────────────

def load_trace(path: str) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = {"cycle", "node_id", "next_node_id"}
    if missing := required - set(df.columns):
        raise ValueError(f"Missing columns: {sorted(missing)}")
    df = df[df["next_node_id"] >= 0].copy()
    if "class_is_vip" not in df.columns:
        df["class_is_vip"] = 0
    return df


# ─── latency proxy ────────────────────────────────────────────────────────────

def compute_latency_series(df: pd.DataFrame,
                           latency_col: str | None) -> dict[int, float]:
    """Returns {cycle: mean_latency}."""
    # Case 1: explicit latency column
    if latency_col and latency_col in df.columns:
        return df.groupby("cycle")[latency_col].mean().to_dict()

    # Case 2: auto-detect known column names
    for cname in ("latency", "hop_latency", "flight_time",
                  "packet_latency", "flit_latency"):
        if cname in df.columns:
            print(f"[latency] Using column '{cname}'")
            return df.groupby("cycle")[cname].mean().to_dict()

    # Case 3: packet_id present — count hops per packet at each cycle
    if "packet_id" in df.columns:
        print("[latency] No latency column; computing mean hop-count per packet per cycle.")
        hop_counts = (
            df.groupby(["cycle", "packet_id"])
            .size()
            .reset_index(name="hops")
        )
        return hop_counts.groupby("cycle")["hops"].mean().to_dict()

    # Case 4: fallback — packets_in_flight proxy
    print("[latency] No latency column or packet_id; using hop-events-per-cycle as proxy.")
    return df.groupby("cycle").size().to_dict()


# ─── information geometry metric ─────────────────────────────────────────────

def compute_ig_series(df: pd.DataFrame,
                      metric: str) -> dict[int, float]:
    """Returns {cycle: IG_value}."""
    from collections import defaultdict

    ig = {}
    for cycle, grp in df.groupby("cycle"):
        # edge load distribution this cycle
        loads = defaultdict(int)
        for _, row in grp.iterrows():
            key = tuple(sorted((int(row["node_id"]), int(row["next_node_id"]))))
            loads[key] += 1

        counts = np.array(list(loads.values()), dtype=float)
        total = counts.sum()
        if total == 0:
            ig[cycle] = 0.0
            continue

        p = counts / total          # probability distribution over active edges

        if metric == "fisher":
            # trace(G) = Σ 1/p_e  (Fisher information for categorical)
            # Normalize by N_active to keep comparable across cycles
            val = float(np.sum(1.0 / p) / len(p))

        elif metric == "entropy":
            # Shannon entropy
            val = float(-np.sum(p * np.log(p + 1e-12)))

        elif metric == "eff-edges":
            # Effective number of edges = exp(H)
            H = -np.sum(p * np.log(p + 1e-12))
            val = float(math.exp(H))

        else:
            val = 0.0

        ig[cycle] = val

    return ig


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
        print(f"MP4 failed ({e}). Saving GIF: {fb}")
        anim.save(fb, writer=PillowWriter(fps=fps))


# ─── main ─────────────────────────────────────────────────────────────────────

def main():
    ap = argparse.ArgumentParser(
        description="Phase-space trajectory: mean latency vs information-geometry metric."
    )
    ap.add_argument("--input",        default="packet_move_trace.csv")
    ap.add_argument("--out",          default="phase_space_v1.mp4")
    ap.add_argument("--fps",          type=int,   default=15)
    ap.add_argument("--stride",       type=int,   default=1)
    ap.add_argument("--trail",        type=int,   default=40,
                    help="Number of past states to show with fading alpha.")
    ap.add_argument("--latency-col",  default=None,
                    help="CSV column to use as latency. Auto-detected if omitted.")
    ap.add_argument("--ig-metric",
                    choices=["fisher", "entropy", "eff-edges"], default="fisher",
                    help="Information geometry Y-axis metric.")
    ap.add_argument("--split-class",  action="store_true",
                    help="Draw separate VIP and NORMAL trajectories.")
    ap.add_argument("--smooth",       type=int,   default=3,
                    help="Rolling-average window for smoothing series (1 = off).")
    ap.add_argument("--dot-size",     type=float, default=60.0)
    ap.add_argument("--title",        default="")
    args = ap.parse_args()

    ig_labels = {
        "fisher":    "trace(G) = Σ 1/p_e  [Fisher metric]",
        "entropy":   "H = −Σ p_e log p_e  [Shannon entropy]",
        "eff-edges": "exp(H)  [Effective edge count]",
    }
    title = args.title or f"Phase-Space Trajectory  [{ig_labels[args.ig_metric]}]"

    df = load_trace(args.input)

    def build_series(sub_df, label="all"):
        lat = compute_latency_series(sub_df, args.latency_col)
        ig  = compute_ig_series(sub_df, args.ig_metric)
        cycles = sorted(set(lat) & set(ig))
        x = pd.Series([lat[c] for c in cycles], index=cycles, dtype=float)
        y = pd.Series([ig[c]  for c in cycles], index=cycles, dtype=float)
        if args.smooth > 1:
            w = args.smooth
            x = x.rolling(w, min_periods=1, center=True).mean()
            y = y.rolling(w, min_periods=1, center=True).mean()
        return cycles, x.values, y.values

    if args.split_class:
        vip_cycles,    vip_x,    vip_y    = build_series(df[df["class_is_vip"] == 1], "VIP")
        norm_cycles,   norm_x,   norm_y   = build_series(df[df["class_is_vip"] == 0], "NORMAL")
        all_cycles = sorted(set(vip_cycles) | set(norm_cycles))
    else:
        all_cycles, all_x, all_y = build_series(df, "all")

    # subsample by stride
    if args.split_class:
        vip_cycles  = vip_cycles[::  max(1, args.stride)]
        vip_x       = vip_x[::      max(1, args.stride)]
        vip_y       = vip_y[::      max(1, args.stride)]
        norm_cycles = norm_cycles[:: max(1, args.stride)]
        norm_x      = norm_x[::     max(1, args.stride)]
        norm_y      = norm_y[::     max(1, args.stride)]
        frame_cycles = list(range(min(len(vip_cycles), len(norm_cycles))))
    else:
        all_cycles = all_cycles[:: max(1, args.stride)]
        all_x      = all_x[::     max(1, args.stride)]
        all_y      = all_y[::     max(1, args.stride)]
        frame_cycles = list(range(len(all_cycles)))

    n_frames = len(frame_cycles)

    # axis limits with 5% padding
    def padded(arr, frac=0.05):
        lo, hi = float(np.nanmin(arr)), float(np.nanmax(arr))
        pad = max((hi - lo) * frac, abs(hi) * 0.01 + 1e-6)
        return lo - pad, hi + pad

    if args.split_class:
        xlim = padded(np.concatenate([vip_x, norm_x]))
        ylim = padded(np.concatenate([vip_y, norm_y]))
    else:
        xlim = padded(all_x)
        ylim = padded(all_y)

    # ── figure setup ──────────────────────────────────────────────────────────
    fig, ax = plt.subplots(figsize=(10, 7), facecolor="#0d0d0d")
    ax.set_facecolor("#0d0d0d")
    for spine in ax.spines.values():
        spine.set_color("#444444")
    ax.tick_params(colors="#aaaaaa", labelsize=9)
    ax.xaxis.label.set_color("#cccccc")
    ax.yaxis.label.set_color("#cccccc")
    ax.set_xlim(*xlim)
    ax.set_ylim(*ylim)
    ax.set_xlabel("Mean Latency (proxy)", fontsize=11)
    ax.set_ylabel(ig_labels[args.ig_metric], fontsize=11)
    ax.set_title(title, color="#eeeeee", fontsize=12, fontweight="bold", pad=12)
    ax.grid(True, color="#2a2a2a", linewidth=0.6, zorder=0)

    # colormap objects (time → color)
    cmap_all  = plt.cm.plasma
    cmap_vip  = plt.cm.YlOrRd
    cmap_norm = plt.cm.cool

    # pre-build normalized time index for color lookup
    if not args.split_class:
        t_norm = np.linspace(0, 1, len(all_x))

    # ── animation ─────────────────────────────────────────────────────────────

    trail = max(1, args.trail)

    def update(fi: int):
        ax.clear()
        ax.set_facecolor("#0d0d0d")
        for spine in ax.spines.values():
            spine.set_color("#444444")
        ax.tick_params(colors="#aaaaaa", labelsize=9)
        ax.set_xlim(*xlim)
        ax.set_ylim(*ylim)
        ax.set_xlabel("Mean Latency (proxy)", fontsize=11, color="#cccccc")
        ax.set_ylabel(ig_labels[args.ig_metric], fontsize=11, color="#cccccc")
        ax.set_title(title, color="#eeeeee", fontsize=12, fontweight="bold", pad=12)
        ax.grid(True, color="#2a2a2a", linewidth=0.6, zorder=0)

        def draw_trail(xs, ys, cmap, fi_local):
            t_start = max(0, fi_local - trail)
            t_end   = fi_local + 1
            seg_x = xs[t_start:t_end]
            seg_y = ys[t_start:t_end]
            n     = len(seg_x)
            if n < 2:
                return
            # line segments with alpha gradient
            points  = np.array([seg_x, seg_y]).T.reshape(-1, 1, 2)
            segs    = np.concatenate([points[:-1], points[1:]], axis=1)
            alphas  = np.linspace(0.05, 0.85, n - 1)
            t_norm_seg = np.linspace(t_start / max(len(xs)-1,1),
                                     fi_local / max(len(xs)-1,1), n - 1)
            colors = [(*cmap(t)[:3], a) for t, a in zip(t_norm_seg, alphas)]
            lc = LineCollection(segs, colors=colors, linewidths=1.4, zorder=2)
            ax.add_collection(lc)

        def draw_dot(xs, ys, cmap, fi_local, label):
            if fi_local >= len(xs): return
            cx = xs[fi_local]
            cy = ys[fi_local]
            t  = fi_local / max(len(xs)-1, 1)
            c  = cmap(t)
            # glow ring
            ax.scatter(cx, cy, s=args.dot_size * 4.5,
                       color=(*c[:3], 0.18), zorder=4)
            # main dot
            ax.scatter(cx, cy, s=args.dot_size,
                       color=c, edgecolors="white", linewidths=0.7,
                       zorder=5, label=label)

        if args.split_class:
            draw_trail(vip_x,  vip_y,  cmap_vip,  fi)
            draw_trail(norm_x, norm_y, cmap_norm, fi)
            draw_dot(vip_x,  vip_y,  cmap_vip,  fi, "VIP")
            draw_dot(norm_x, norm_y, cmap_norm, fi, "NORMAL")
            cycle_label = (f"VIP cycle:  {vip_cycles[min(fi, len(vip_cycles)-1)]}\n"
                           f"NORM cycle: {norm_cycles[min(fi, len(norm_cycles)-1)]}")
        else:
            draw_trail(all_x, all_y, cmap_all, fi)
            draw_dot(all_x, all_y, cmap_all, fi, "state")
            cycle_label = f"cycle: {all_cycles[fi]}"

        # frame info
        ax.text(0.015, 0.985, cycle_label,
                transform=ax.transAxes, ha="left", va="top",
                color="#dddddd", fontsize=9, family="monospace",
                bbox=dict(facecolor="#111111", edgecolor="#555555",
                          alpha=0.85, boxstyle="round,pad=0.35"))

        if args.split_class:
            ax.legend(loc="lower right", fontsize=9,
                      facecolor="#1a1a1a", edgecolor="#555555",
                      labelcolor="#dddddd")
        return []

    anim = FuncAnimation(fig, update, frames=n_frames,
                         interval=int(1000 / max(args.fps, 1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"Saved: {args.out}")
    print(f"  frames  : {n_frames}")
    print(f"  x range : {xlim}")
    print(f"  y range : {ylim}")
    print(f"  ig      : {args.ig_metric}")


if __name__ == "__main__":
    main()
