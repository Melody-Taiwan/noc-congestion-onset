#!/usr/bin/env python3
"""
make_phase_space_movie_v2.py
────────────────────────────
修正 v1 的問題：
  1. X 軸 latency：
       優先 latency/hop_latency/flight_time 欄位
       → 其次 packet_id 累積跳數
       → 其次 在途封包數（packets_in_flight proxy）
       → 最後 每 cycle hop 密度（= hop_count / active_edges，比 v1 更有變化）
  2. Y 軸 IG 度量改為「正規化 Fisher trace」= (Σ 1/p_e) / N_active
       這樣跨 cycle 的 N_active 變動不會淹沒訊號
  3. 自動偵測並印出 CSV 欄位，方便 debug
  4. --show-csv-info 印出各 cycle 的 (x, y) 值前 20 筆，確認資料有變化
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
from collections import defaultdict


# ─── helpers ──────────────────────────────────────────────────────────────────

def load_trace(path: str) -> pd.DataFrame:
    df = pd.read_csv(path)
    required = {"cycle", "node_id", "next_node_id"}
    if missing := required - set(df.columns):
        raise ValueError(f"Missing: {sorted(missing)}")
    df = df[df["next_node_id"] >= 0].copy()
    if "class_is_vip" not in df.columns:
        df["class_is_vip"] = 0
    print(f"[CSV] columns  : {list(df.columns)}")
    print(f"[CSV] rows     : {len(df)}")
    print(f"[CSV] cycles   : {df['cycle'].nunique()}  "
          f"({df['cycle'].min()} – {df['cycle'].max()})")
    return df


# ─── latency ──────────────────────────────────────────────────────────────────

def compute_latency(df: pd.DataFrame, col: str | None) -> dict[int, float]:
    # 1) explicit column
    if col and col in df.columns:
        print(f"[latency] explicit column '{col}'")
        return df.groupby("cycle")[col].mean().to_dict()
    # 2) auto-detect
    for c in ("latency", "hop_latency", "flight_time", "packet_latency"):
        if c in df.columns:
            print(f"[latency] auto-detected column '{c}'")
            return df.groupby("cycle")[c].mean().to_dict()
    # 3) packet_id hop-count
    if "packet_id" in df.columns:
        print("[latency] using packet_id hop-count per cycle")
        hc = df.groupby(["cycle","packet_id"]).size().reset_index(name="hops")
        return hc.groupby("cycle")["hops"].mean().to_dict()
    # 4) packets_in_flight proxy: count distinct (src,dst) pairs or rows per cycle
    #    divided by active node count → more sensitive than raw row count
    print("[latency] fallback: hop_count / sqrt(active_nodes) per cycle")
    result = {}
    for cyc, grp in df.groupby("cycle"):
        n_hops   = len(grp)
        n_active = grp["node_id"].nunique()
        result[cyc] = n_hops / max(math.sqrt(n_active), 1.0)
    return result


# ─── information geometry ─────────────────────────────────────────────────────

def compute_ig(df: pd.DataFrame, metric: str) -> dict[int, float]:
    """
    Normalized IG metric per cycle.
    metric: fisher | entropy | eff-edges | gini
    """
    result = {}
    for cyc, grp in df.groupby("cycle"):
        loads = defaultdict(int)
        for _, row in grp.iterrows():
            key = tuple(sorted((int(row["node_id"]), int(row["next_node_id"]))))
            loads[key] += 1

        counts = np.array(list(loads.values()), dtype=float)
        N = len(counts)
        total = counts.sum()
        if total == 0 or N == 0:
            result[cyc] = 0.0
            continue

        p = counts / total

        if metric == "fisher":
            # Normalized Fisher trace: (Σ 1/p_e) / N
            # = N when uniform (p_e = 1/N → 1/p_e = N → Σ = N² → /N = N)
            # < N when concentrated  (intuitively: concentration REDUCES trace)
            # Use inverse so "more concentrated → higher value" for intuition:
            # norm_fisher = N² / (Σ 1/p_e)  ∈ (0, 1] scaled by N
            raw = float(np.sum(1.0 / p))
            val = (N * N) / raw          # = N when uniform, <N when concentrated
        elif metric == "entropy":
            val = float(-np.sum(p * np.log(p + 1e-12)))
        elif metric == "eff-edges":
            H = -np.sum(p * np.log(p + 1e-12))
            val = float(math.exp(H))
        elif metric == "gini":
            # Gini concentration: 1 - Σp² (= 0 when all on one edge)
            val = float(1.0 - np.sum(p ** 2))
        else:
            val = 0.0

        result[cyc] = val
    return result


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
    ap = argparse.ArgumentParser()
    ap.add_argument("--input",        default="packet_move_trace.csv")
    ap.add_argument("--out",          default="phase_space_v2.mp4")
    ap.add_argument("--topology",     default="",
                    help="Label only (torus|fbfly)")
    ap.add_argument("--fps",          type=int,   default=15)
    ap.add_argument("--stride",       type=int,   default=1)
    ap.add_argument("--trail",        type=int,   default=40)
    ap.add_argument("--latency-col",  default=None)
    ap.add_argument("--ig-metric",
                    choices=["fisher","entropy","eff-edges","gini"],
                    default="fisher")
    ap.add_argument("--split-class",  action="store_true")
    ap.add_argument("--smooth",       type=int,   default=5)
    ap.add_argument("--dot-size",     type=float, default=70.0)
    ap.add_argument("--show-csv-info",action="store_true",
                    help="Print first 20 (cycle, x, y) rows for debugging.")
    ap.add_argument("--title",        default="")
    args = ap.parse_args()

    ig_label_map = {
        "fisher":    "IG Fisher (normalised: N²/Σ1/pₑ)",
        "entropy":   "Shannon H = −Σ pₑ log pₑ",
        "eff-edges": "Effective edge count exp(H)",
        "gini":      "Gini diversity 1−Σpₑ²",
    }
    ig_label = ig_label_map[args.ig_metric]
    topo_tag  = f" [{args.topology}]" if args.topology else ""
    title = args.title or f"Phase-Space Trajectory{topo_tag}   Y={ig_label}"

    df = load_trace(args.input)

    def build_series(sub: pd.DataFrame):
        lat = compute_latency(sub, args.latency_col)
        ig  = compute_ig(sub, args.ig_metric)
        cycles = sorted(set(lat) & set(ig))
        x = pd.Series([lat[c] for c in cycles], index=cycles, dtype=float)
        y = pd.Series([ig[c]  for c in cycles], index=cycles, dtype=float)
        if args.smooth > 1:
            x = x.rolling(args.smooth, min_periods=1, center=True).mean()
            y = y.rolling(args.smooth, min_periods=1, center=True).mean()
        return (np.array(cycles),
                x.values.astype(float),
                y.values.astype(float))

    if args.split_class:
        vc, vx, vy = build_series(df[df["class_is_vip"]==1])
        nc, nx_, ny = build_series(df[df["class_is_vip"]==0])
        n_frames = min(len(vc), len(nc))
        all_x = np.concatenate([vx, nx_])
        all_y = np.concatenate([vy, ny])
    else:
        ac, ax_, ay = build_series(df)
        n_frames = len(ac)
        all_x, all_y = ax_, ay

    # subsample
    sl = slice(None, None, max(1, args.stride))
    if args.split_class:
        vc,vx,vy  = vc[sl], vx[sl], vy[sl]
        nc,nx_,ny = nc[sl], nx_[sl], ny[sl]
        n_frames  = min(len(vc), len(nc))
    else:
        ac,ax_,ay = ac[sl], ax_[sl], ay[sl]
        n_frames  = len(ac)

    if args.show_csv_info:
        print("\n[DEBUG] first 20 (cycle, x, y):")
        src = zip(vc,vx,vy) if args.split_class else zip(ac,ax_,ay)
        for i,(c,x,y) in enumerate(src):
            if i >= 20: break
            print(f"  cycle={c:6d}  x={x:.4f}  y={y:.4f}")

    # variance check
    x_var = np.nanstd(all_x)
    y_var = np.nanstd(all_y)
    print(f"\n[stats] X std={x_var:.4f}  Y std={y_var:.4f}")
    if x_var < 1e-6 or y_var < 1e-6:
        print("  ⚠  One axis is nearly constant — try --ig-metric entropy or --ig-metric gini")
        print("     Or your CSV may lack a per-packet latency column (add packet_id or latency).")

    def padded(arr, frac=0.08):
        lo,hi = float(np.nanmin(arr)), float(np.nanmax(arr))
        pad = max((hi-lo)*frac, abs(hi)*0.02+1e-6)
        return lo-pad, hi+pad

    xlim = padded(all_x)
    ylim = padded(all_y)

    # ── figure ──
    fig, ax = plt.subplots(figsize=(10, 7), facecolor="#0d0d0d")
    ax.set_facecolor("#0d0d0d")

    cmap_all  = plt.cm.plasma
    cmap_vip  = plt.cm.YlOrRd
    cmap_norm = plt.cm.cool
    trail     = max(2, args.trail)

    def draw_trail_and_dot(xs, ys, cmap, fi, label):
        t0  = max(0, fi - trail)
        seg_x = xs[t0:fi+1]
        seg_y = ys[t0:fi+1]
        n = len(seg_x)
        if n >= 2:
            pts    = np.array([seg_x, seg_y]).T.reshape(-1,1,2)
            segs   = np.concatenate([pts[:-1], pts[1:]], axis=1)
            alphas = np.linspace(0.04, 0.80, n-1)
            t_vals = np.linspace(t0/max(len(xs)-1,1),
                                  fi/max(len(xs)-1,1), n-1)
            colors = [(*cmap(t)[:3], a) for t,a in zip(t_vals, alphas)]
            ax.add_collection(LineCollection(segs, colors=colors,
                                             linewidths=1.5, zorder=2))
        # glow + dot
        cx, cy = xs[fi], ys[fi]
        t_now  = fi / max(len(xs)-1, 1)
        c      = cmap(t_now)
        ax.scatter(cx, cy, s=args.dot_size*5, color=(*c[:3],0.15), zorder=4)
        ax.scatter(cx, cy, s=args.dot_size,   color=c,
                   edgecolors="white", linewidths=0.8, zorder=5, label=label)

    def update(fi):
        ax.clear()
        ax.set_facecolor("#0d0d0d")
        for sp in ax.spines.values(): sp.set_color("#444")
        ax.tick_params(colors="#aaa", labelsize=9)
        ax.set_xlim(*xlim); ax.set_ylim(*ylim)
        ax.set_xlabel("Mean Latency", fontsize=11, color="#ccc")
        ax.set_ylabel(ig_label, fontsize=10, color="#ccc")
        ax.set_title(title, color="#eee", fontsize=11, fontweight="bold", pad=10)
        ax.grid(True, color="#1e1e1e", linewidth=0.7, zorder=0)

        if args.split_class:
            fi_v = min(fi, len(vx)-1)
            fi_n = min(fi, len(nx_)-1)
            draw_trail_and_dot(vx, vy, cmap_vip,  fi_v, "VIP")
            draw_trail_and_dot(nx_, ny, cmap_norm, fi_n, "NORMAL")
            info = (f"VIP   cycle: {vc[fi_v]}\n"
                    f"NORMAL cycle: {nc[fi_n]}\n"
                    f"VIP   (x={vx[fi_v]:.3f}, y={vy[fi_v]:.3f})\n"
                    f"NORM  (x={nx_[fi_n]:.3f}, y={ny[fi_n]:.3f})")
            ax.legend(loc="lower right", fontsize=9,
                      facecolor="#1a1a1a", edgecolor="#555", labelcolor="#ddd")
        else:
            fi_ = min(fi, len(ax_)-1)
            draw_trail_and_dot(ax_, ay, cmap_all, fi_, "state")
            info = (f"cycle: {ac[fi_]}\n"
                    f"x={ax_[fi_]:.4f}\n"
                    f"y={ay[fi_]:.4f}")

        ax.text(0.015, 0.985, info, transform=ax.transAxes,
                ha="left", va="top", color="#ddd", fontsize=8.5,
                family="monospace",
                bbox=dict(facecolor="#111", edgecolor="#555",
                          alpha=0.88, boxstyle="round,pad=0.35"))
        return []

    anim = FuncAnimation(fig, update, frames=n_frames,
                         interval=int(1000/max(args.fps,1)), blit=False)
    save_animation(fig, anim, Path(args.out), args.fps)
    plt.close(fig)
    print(f"\nSaved: {args.out}  ({n_frames} frames)")


if __name__ == "__main__":
    main()
