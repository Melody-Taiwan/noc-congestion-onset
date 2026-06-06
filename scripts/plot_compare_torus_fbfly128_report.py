#!/usr/bin/env python3
import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 scripts/plot_compare_torus_fbfly128_report.py <torus_final_summary_all.csv> <fbfly_final_summary_all.csv> <outdir>")
        sys.exit(1)

    torus_csv = Path(sys.argv[1])
    fbfly_csv = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = pd.read_csv(torus_csv)
    fbfly = pd.read_csv(fbfly_csv)

    # 新增 normalized metric
    torus["avg_rt_per_hop_vip"] = torus["avg_rt_vip"] / torus["avg_hops_vip"]
    torus["avg_rt_per_hop_normal"] = torus["avg_rt_normal"] / torus["avg_hops_normal"]

    fbfly["avg_rt_per_hop_vip"] = fbfly["avg_rt_vip"] / fbfly["avg_hops_vip"]
    fbfly["avg_rt_per_hop_normal"] = fbfly["avg_rt_normal"] / fbfly["avg_hops_normal"]

    def plot4(y1, y2, y3, y4, ylabel, title, filename):
        plt.figure(figsize=(9, 5.5))
        plt.plot(torus["inj_permille"], torus[y1], marker="o", label="Torus VIP")
        plt.plot(torus["inj_permille"], torus[y2], marker="o", label="Torus Normal")
        plt.plot(fbfly["inj_permille"], fbfly[y3], marker="s", label="FBFly128 VIP")
        plt.plot(fbfly["inj_permille"], fbfly[y4], marker="s", label="FBFly128 Normal")
        plt.xlabel("Injection rate (permille)")
        plt.ylabel(ylabel)
        plt.title(title)
        plt.grid(True, alpha=0.3)
        plt.legend()
        plt.tight_layout()
        plt.savefig(outdir / filename, dpi=200)
        plt.close()

    plot4("delivery_ratio_vip", "delivery_ratio_normal",
          "delivery_ratio_vip", "delivery_ratio_normal",
          "Delivery ratio", "Delivery ratio vs injection rate",
          "delivery_ratio_vs_injection.png")

    plot4("avg_rt_vip", "avg_rt_normal",
          "avg_rt_vip", "avg_rt_normal",
          "Average return time", "Average return time vs injection rate",
          "avg_rt_vs_injection.png")

    plot4("avg_hops_vip", "avg_hops_normal",
          "avg_hops_vip", "avg_hops_normal",
          "Average hops", "Average hops vs injection rate",
          "avg_hops_vs_injection.png")

    plot4("avg_rt_per_hop_vip", "avg_rt_per_hop_normal",
          "avg_rt_per_hop_vip", "avg_rt_per_hop_normal",
          "Average RT per hop", "Average return time per hop vs injection rate",
          "avg_rt_per_hop_vs_injection.png")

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

    summary = pd.DataFrame({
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
        "torus_avg_rt_per_hop_vip": torus["avg_rt_per_hop_vip"],
        "torus_avg_rt_per_hop_normal": torus["avg_rt_per_hop_normal"],
        "fbfly_avg_rt_per_hop_vip": fbfly["avg_rt_per_hop_vip"],
        "fbfly_avg_rt_per_hop_normal": fbfly["avg_rt_per_hop_normal"],
    })
    summary.to_csv(outdir / "global_compare_table.csv", index=False)

    print(f"Saved report-ready global comparison to: {outdir}")


if __name__ == "__main__":
    main()