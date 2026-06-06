#!/usr/bin/env python3
import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

ORDER = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]
INJ_LIST = [50,100,150,200,250,300,350,400,450,500,550,600,650,700,750,800,850,900]

def load_sweep(base_dir: Path):
    rows = []
    for inj in INJ_LIST:
        f = base_dir / f"zband_summary_{inj}.csv"
        if not f.exists():
            continue
        df = pd.read_csv(f)
        for _, r in df.iterrows():
            rows.append({
                "inj_permille": inj,
                "band_name": r["band_name"],
                "done_count": r["done_count"],
                "avg_rt": r["avg_rt"],
                "avg_hops": r["avg_hops"],
            })
    out = pd.DataFrame(rows)
    out["band_name"] = pd.Categorical(out["band_name"], categories=ORDER, ordered=True)
    return out.sort_values(["band_name", "inj_permille"]).reset_index(drop=True)

def plot_metric(torus, fbfly, metric, ylabel, outpath):
    plt.figure(figsize=(9, 5.5))
    for band in ORDER:
        t = torus[torus["band_name"] == band]
        f = fbfly[fbfly["band_name"] == band]
        plt.plot(t["inj_permille"], t[metric], marker="o", label=f"Torus {band}")
        plt.plot(f["inj_permille"], f[metric], marker="s", linestyle="--", label=f"FBFly128 {band}")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(f"{ylabel} by governance zone")
    plt.grid(True, alpha=0.3)
    plt.legend(ncol=2, fontsize=9)
    plt.tight_layout()
    plt.savefig(outpath, dpi=200)
    plt.close()

def main():
    if len(sys.argv) != 4:
        print("Usage: python3 scripts/plot_zband_sweep_compare.py <torus_dir> <fbfly_dir> <outdir>")
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = load_sweep(torus_dir)
    fbfly = load_sweep(fbfly_dir)

    plot_metric(torus, fbfly, "done_count", "Done count", outdir / "zband_done_sweep_compare.png")
    plot_metric(torus, fbfly, "avg_rt", "Average return time", outdir / "zband_avg_rt_sweep_compare.png")
    plot_metric(torus, fbfly, "avg_hops", "Average hops", outdir / "zband_avg_hops_sweep_compare.png")

    torus.to_csv(outdir / "torus_zband_sweep_long.csv", index=False)
    fbfly.to_csv(outdir / "fbfly_zband_sweep_long.csv", index=False)

    print(f"Saved zband sweep comparison to: {outdir}")

if __name__ == "__main__":
    main()