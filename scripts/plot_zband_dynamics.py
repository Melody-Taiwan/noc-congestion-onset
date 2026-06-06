import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

if len(sys.argv) < 3:
    print("Usage: python3 scripts/plot_zband_dynamics.py <outdir> <zband_csv1> <zband_csv2> ...")
    sys.exit(1)

outdir = Path(sys.argv[1])
csv_paths = [Path(p) for p in sys.argv[2:]]
outdir.mkdir(parents=True, exist_ok=True)

rows = []
for csv_path in csv_paths:
    df = pd.read_csv(csv_path)

    stem = csv_path.stem
    parts = stem.split("_")
    inj = None
    for p in reversed(parts):
        if p.isdigit():
            inj = int(p)
            break
    if inj is None:
        raise ValueError(f"Cannot infer injection rate from filename: {csv_path.name}")

    df["inj_permille"] = inj
    rows.append(df)

all_df = pd.concat(rows, ignore_index=True)
all_df = all_df.sort_values(["band_name", "inj_permille"])

bands = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]

def plot_metric(metric_col, ylabel, title, filename):
    plt.figure(figsize=(8, 5))
    for band in bands:
        sub = all_df[all_df["band_name"] == band].sort_values("inj_permille")
        if len(sub) == 0:
            continue
        plt.plot(sub["inj_permille"], sub[metric_col], marker="o", label=band)

    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(title)
    plt.grid(True)
    plt.legend()
    plt.tight_layout()
    plt.savefig(outdir / filename, dpi=160)
    plt.close()

plot_metric(
    "avg_rt",
    "Average return time",
    "Governance-Zone Average Return Time vs Injection Rate",
    "zband_dynamics_avg_rt.png"
)

plot_metric(
    "done_count",
    "Completed packet count",
    "Governance-Zone Completed Packet Count vs Injection Rate",
    "zband_dynamics_done_count.png"
)

plot_metric(
    "avg_hops",
    "Average hops",
    "Governance-Zone Average Hops vs Injection Rate",
    "zband_dynamics_avg_hops.png"
)

# also save merged table
all_df.to_csv(outdir / "zband_dynamics_merged.csv", index=False)

print(f"Saved dynamics plots to {outdir}")