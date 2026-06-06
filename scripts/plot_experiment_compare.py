import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

if len(sys.argv) != 4:
    print("Usage: python3 scripts/plot_experiment_compare.py <exp_a_csv> <exp_b_csv> <outdir>")
    sys.exit(1)

csv_a = Path(sys.argv[1])
csv_b = Path(sys.argv[2])
outdir = Path(sys.argv[3])
outdir.mkdir(parents=True, exist_ok=True)

name_a = csv_a.parent.name
name_b = csv_b.parent.name

df_a = pd.read_csv(csv_a)
df_b = pd.read_csv(csv_b)

def save_plot(y_a_vip, y_a_norm, y_b_vip, y_b_norm, ylabel, title, filename):
    plt.figure(figsize=(8, 5))
    plt.plot(df_a["inj_permille"], df_a[y_a_vip], marker="o", label=f"{name_a} VIP")
    plt.plot(df_a["inj_permille"], df_a[y_a_norm], marker="o", label=f"{name_a} NORMAL")
    plt.plot(df_b["inj_permille"], df_b[y_b_vip], marker="s", label=f"{name_b} VIP")
    plt.plot(df_b["inj_permille"], df_b[y_b_norm], marker="s", label=f"{name_b} NORMAL")
    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(title)
    plt.grid(True)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / filename, dpi=160)
    plt.close()

save_plot(
    "avg_rt_vip", "avg_rt_normal",
    "avg_rt_vip", "avg_rt_normal",
    "Average return time",
    "Global Average Return Time vs Injection Rate",
    "global_avg_rt_compare.png"
)

save_plot(
    "delivery_ratio_vip", "delivery_ratio_normal",
    "delivery_ratio_vip", "delivery_ratio_normal",
    "Delivery ratio",
    "Global Delivery Ratio vs Injection Rate",
    "global_delivery_ratio_compare.png"
)

print(f"Saved comparison plots to {outdir}")