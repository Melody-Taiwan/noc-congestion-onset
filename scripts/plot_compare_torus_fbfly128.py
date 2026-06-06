#!/usr/bin/env python3
import sys
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 scripts/plot_compare_torus_fbfly128.py <torus_final_summary_all.csv> <fbfly_final_summary_all.csv> <outdir>")
        sys.exit(1)

    torus_csv = Path(sys.argv[1])
    fbfly_csv = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = pd.read_csv(torus_csv)
    fbfly = pd.read_csv(fbfly_csv)

    # 只抓共同會用到的欄位，避免多一欄 promoted_done_count 造成困擾
    needed = [
        "inj_permille",
        "delivery_ratio_vip",
        "delivery_ratio_normal",
        "avg_rt_vip",
        "avg_rt_normal",
        "avg_hops_vip",
        "avg_hops_normal",
        "done_vip",
        "done_normal",
    ]

    for col in needed:
        if col not in torus.columns:
            raise ValueError(f"Torus CSV missing column: {col}")
        if col not in fbfly.columns:
            raise ValueError(f"FBFly CSV missing column: {col}")

    # -----------------------------
    # Plot 1: Delivery ratio
    # -----------------------------
    plt.figure(figsize=(9, 5.5))
    plt.plot(torus["inj_permille"], torus["delivery_ratio_vip"], marker="o", label="Torus VIP")
    plt.plot(torus["inj_permille"], torus["delivery_ratio_normal"], marker="o", label="Torus Normal")
    plt.plot(fbfly["inj_permille"], fbfly["delivery_ratio_vip"], marker="s", label="FBFly128 VIP")
    plt.plot(fbfly["inj_permille"], fbfly["delivery_ratio_normal"], marker="s", label="FBFly128 Normal")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Delivery ratio")
    plt.title("Delivery ratio vs injection rate")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "delivery_ratio_vs_injection.png", dpi=200)
    plt.close()

    # -----------------------------
    # Plot 2: Average return time
    # -----------------------------
    plt.figure(figsize=(9, 5.5))
    plt.plot(torus["inj_permille"], torus["avg_rt_vip"], marker="o", label="Torus VIP")
    plt.plot(torus["inj_permille"], torus["avg_rt_normal"], marker="o", label="Torus Normal")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_vip"], marker="s", label="FBFly128 VIP")
    plt.plot(fbfly["inj_permille"], fbfly["avg_rt_normal"], marker="s", label="FBFly128 Normal")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average return time")
    plt.title("Average return time vs injection rate")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "avg_rt_vs_injection.png", dpi=200)
    plt.close()

    # -----------------------------
    # Plot 3: Average hops
    # -----------------------------
    plt.figure(figsize=(9, 5.5))
    plt.plot(torus["inj_permille"], torus["avg_hops_vip"], marker="o", label="Torus VIP")
    plt.plot(torus["inj_permille"], torus["avg_hops_normal"], marker="o", label="Torus Normal")
    plt.plot(fbfly["inj_permille"], fbfly["avg_hops_vip"], marker="s", label="FBFly128 VIP")
    plt.plot(fbfly["inj_permille"], fbfly["avg_hops_normal"], marker="s", label="FBFly128 Normal")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average hops")
    plt.title("Average hops vs injection rate")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "avg_hops_vs_injection.png", dpi=200)
    plt.close()

    # -----------------------------
    # Plot 4: Done packets
    # -----------------------------
    plt.figure(figsize=(9, 5.5))
    plt.plot(torus["inj_permille"], torus["done_vip"], marker="o", label="Torus done VIP")
    plt.plot(torus["inj_permille"], torus["done_normal"], marker="o", label="Torus done Normal")
    plt.plot(fbfly["inj_permille"], fbfly["done_vip"], marker="s", label="FBFly128 done VIP")
    plt.plot(fbfly["inj_permille"], fbfly["done_normal"], marker="s", label="FBFly128 done Normal")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Completed packets")
    plt.title("Completed packets vs injection rate")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / "done_packets_vs_injection.png", dpi=200)
    plt.close()

    # 匯出一份整理好的比較表
    merged = pd.DataFrame({
        "inj_permille": torus["inj_permille"],
        "torus_delivery_vip": torus["delivery_ratio_vip"],
        "torus_delivery_normal": torus["delivery_ratio_normal"],
        "fbfly_delivery_vip": fbfly["delivery_ratio_vip"],
        "fbfly_delivery_normal": fbfly["delivery_ratio_normal"],
        "torus_avg_rt_vip": torus["avg_rt_vip"],
        "torus_avg_rt_normal": torus["avg_rt_normal"],
        "fbfly_avg_rt_vip": fbfly["avg_rt_vip"],
        "fbfly_avg_rt_normal": fbfly["avg_rt_normal"],
        "torus_avg_hops_vip": torus["avg_hops_vip"],
        "torus_avg_hops_normal": torus["avg_hops_normal"],
        "fbfly_avg_hops_vip": fbfly["avg_hops_vip"],
        "fbfly_avg_hops_normal": fbfly["avg_hops_normal"],
        "torus_done_vip": torus["done_vip"],
        "torus_done_normal": torus["done_normal"],
        "fbfly_done_vip": fbfly["done_vip"],
        "fbfly_done_normal": fbfly["done_normal"],
    })
    merged.to_csv(outdir / "torus_vs_fbfly128_comparison.csv", index=False)

    print(f"Saved comparison plots to: {outdir}")


if __name__ == "__main__":
    main()