#!/usr/bin/env python3
import sys
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt


def main():
    if len(sys.argv) != 5:
        print("Usage: python3 scripts/plot_zband_compare.py <torus_zband.csv> <fbfly_zband.csv> <label_suffix> <outdir>")
        sys.exit(1)

    torus_csv = Path(sys.argv[1])
    fbfly_csv = Path(sys.argv[2])
    label_suffix = sys.argv[3]
    outdir = Path(sys.argv[4])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = pd.read_csv(torus_csv)
    fbfly = pd.read_csv(fbfly_csv)

    # 預期欄位：band_name, done_count, avg_rt, avg_hops
    required = ["band_name", "done_count", "avg_rt", "avg_hops"]
    for col in required:
        if col not in torus.columns:
            raise ValueError(f"Torus zband csv missing column: {col}")
        if col not in fbfly.columns:
            raise ValueError(f"FBFly zband csv missing column: {col}")

    # 對齊 band 順序
    order = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]
    torus["band_name"] = pd.Categorical(torus["band_name"], categories=order, ordered=True)
    fbfly["band_name"] = pd.Categorical(fbfly["band_name"], categories=order, ordered=True)

    torus = torus.sort_values("band_name").reset_index(drop=True)
    fbfly = fbfly.sort_values("band_name").reset_index(drop=True)

    x = range(len(order))

    # done_count
    plt.figure(figsize=(8, 5))
    plt.plot(x, torus["done_count"], marker="o", label="Torus")
    plt.plot(x, fbfly["done_count"], marker="s", label="FBFly128")
    plt.xticks(x, order)
    plt.ylabel("Done count")
    plt.title(f"Z-band done count comparison ({label_suffix})")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / f"zband_done_compare_{label_suffix}.png", dpi=200)
    plt.close()

    # avg_rt
    plt.figure(figsize=(8, 5))
    plt.plot(x, torus["avg_rt"], marker="o", label="Torus")
    plt.plot(x, fbfly["avg_rt"], marker="s", label="FBFly128")
    plt.xticks(x, order)
    plt.ylabel("Average return time")
    plt.title(f"Z-band avg RT comparison ({label_suffix})")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / f"zband_avg_rt_compare_{label_suffix}.png", dpi=200)
    plt.close()

    # avg_hops
    plt.figure(figsize=(8, 5))
    plt.plot(x, torus["avg_hops"], marker="o", label="Torus")
    plt.plot(x, fbfly["avg_hops"], marker="s", label="FBFly128")
    plt.xticks(x, order)
    plt.ylabel("Average hops")
    plt.title(f"Z-band avg hops comparison ({label_suffix})")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / f"zband_avg_hops_compare_{label_suffix}.png", dpi=200)
    plt.close()

    merged = torus.merge(
        fbfly,
        on="band_name",
        suffixes=("_torus", "_fbfly128")
    )
    merged.to_csv(outdir / f"zband_compare_table_{label_suffix}.csv", index=False)

    print(f"Saved z-band comparison to: {outdir}")


if __name__ == "__main__":
    main()