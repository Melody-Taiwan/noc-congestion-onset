import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

if len(sys.argv) != 3:
    print("Usage: python3 scripts/plot_experiment.py <csv_path> <outdir>")
    sys.exit(1)

csv_path = Path(sys.argv[1])
outdir = Path(sys.argv[2])
outdir.mkdir(parents=True, exist_ok=True)

df = pd.read_csv(csv_path)

def save_plot(y1, y2, ylabel, title, filename):
    plt.figure(figsize=(8, 5))
    plt.plot(df["inj_permille"], df[y1], marker="o", label="VIP")
    plt.plot(df["inj_permille"], df[y2], marker="o", label="NORMAL")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(title)
    plt.grid(True)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / filename, dpi=160)
    plt.close()

save_plot(
    "delivery_ratio_vip", "delivery_ratio_normal",
    "Delivery ratio",
    "Delivery ratio vs injection rate",
    "delivery_ratio_vs_inj.png"
)

save_plot(
    "avg_rt_vip", "avg_rt_normal",
    "Average return time",
    "Average return time vs injection rate",
    "avg_rt_vs_inj.png"
)

save_plot(
    "max_rt_vip", "max_rt_normal",
    "Max return time",
    "Max return time vs injection rate",
    "max_rt_vs_inj.png"
)

save_plot(
    "avg_hops_vip", "avg_hops_normal",
    "Average hops",
    "Average hops vs injection rate",
    "avg_hops_vs_inj.png"
)

print(f"Saved plots to {outdir}")