#!/usr/bin/env python3
from __future__ import annotations

import sys
from pathlib import Path
import re

import pandas as pd
import matplotlib.pyplot as plt


ZONE_Q_COLS = [
    "q_occ_elite",
    "q_occ_egalitarian",
    "q_occ_rescue",
    "q_occ_adaptive",
]


def infer_inj_from_name(path: Path) -> int:
    m = re.search(r"(\d+)", path.stem)
    if not m:
        raise ValueError(f"Cannot infer inj_permille from filename: {path.name}")
    return int(m.group(1))


def load_final_summary(exp_dir: Path) -> pd.DataFrame:
    csv_path = exp_dir / "final_summary_all.csv"
    if not csv_path.exists():
        raise FileNotFoundError(f"Missing {csv_path}")
    df = pd.read_csv(csv_path)
    df = df.sort_values("inj_permille").reset_index(drop=True)
    return df


def compute_avg_q_occ(exp_dir: Path) -> pd.DataFrame:
    rows = []
    zone_files = sorted(exp_dir.glob("zone_dynamics_summary_*.csv"))
    if not zone_files:
        raise FileNotFoundError(f"No zone_dynamics_summary_*.csv found in {exp_dir}")

    for f in zone_files:
        inj = infer_inj_from_name(f)
        zdf = pd.read_csv(f)

        missing = [c for c in ZONE_Q_COLS if c not in zdf.columns]
        if missing:
            raise ValueError(f"{f} missing columns: {missing}")

        total_q = zdf[ZONE_Q_COLS].sum(axis=1)
        rows.append({
            "inj_permille": inj,
            "avg_q_occ": total_q.mean(),
            "max_q_occ_observed": total_q.max(),
        })

    out = pd.DataFrame(rows).sort_values("inj_permille").reset_index(drop=True)
    return out


def add_rt_per_hop(df: pd.DataFrame) -> pd.DataFrame:
    out = df.copy()

    out["avg_rt_per_hop_vip"] = out["avg_rt_vip"] / out["avg_hops_vip"].replace(0, pd.NA)
    out["avg_rt_per_hop_normal"] = out["avg_rt_normal"] / out["avg_hops_normal"].replace(0, pd.NA)

    return out


def plot_global_avg_rt(torus: pd.DataFrame, fbfly: pd.DataFrame, outdir: Path) -> None:
    plt.figure(figsize=(9, 5.2))

    plt.plot(torus["inj_permille"], torus["avg_rt_vip"], marker="o", label="Torus VIP")
    plt.plot(torus["inj_permille"], torus["avg_rt_normal"], marker="o", label="Torus NORMAL")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_vip"], marker="s", label="FBFly VIP")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_normal"], marker="s", label="FBFly NORMAL")

    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average return time")
    plt.title("Global Average Return Time Comparison")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "avg_rt_compare.png", dpi=200)
    plt.close()


def plot_global_rt_per_hop(torus: pd.DataFrame, fbfly: pd.DataFrame, outdir: Path) -> None:
    plt.figure(figsize=(9, 5.2))

    plt.plot(torus["inj_permille"], torus["avg_rt_per_hop_vip"], marker="o", label="Torus VIP")
    plt.plot(torus["inj_permille"], torus["avg_rt_per_hop_normal"], marker="o", label="Torus NORMAL")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_per_hop_vip"], marker="s", label="FBFly VIP")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_per_hop_normal"], marker="s", label="FBFly NORMAL")

    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average RT per hop")
    plt.title("Global Average RT per Hop Comparison")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "avg_rt_per_hop_compare.png", dpi=200)
    plt.close()


def plot_avg_q_occ(torus_q: pd.DataFrame, fbfly_q: pd.DataFrame, outdir: Path) -> None:
    plt.figure(figsize=(9, 5.2))

    plt.plot(torus_q["inj_permille"], torus_q["avg_q_occ"], marker="o", label="Torus")
    plt.plot(fbfly_q["inj_permille"], fbfly_q["avg_q_occ"], marker="s", label="FBFly128")

    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average total queue occupancy")
    plt.title("Average Global Queue Occupancy Comparison")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "avg_q_occ_compare.png", dpi=200)
    plt.close()


def main() -> None:
    if len(sys.argv) != 4:
        print(
            "Usage: python3 scripts/plot_latency_congestion_compare.py "
            "<torus_exp_dir> <fbfly_exp_dir> <outdir>"
        )
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = add_rt_per_hop(load_final_summary(torus_dir))
    fbfly = add_rt_per_hop(load_final_summary(fbfly_dir))

    torus_q = compute_avg_q_occ(torus_dir)
    fbfly_q = compute_avg_q_occ(fbfly_dir)

    plot_global_avg_rt(torus, fbfly, outdir)
    plot_global_rt_per_hop(torus, fbfly, outdir)
    plot_avg_q_occ(torus_q, fbfly_q, outdir)

    print(f"Saved plots to {outdir}")


if __name__ == "__main__":
    main()