import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

if len(sys.argv) != 3:
    print("Usage: python3 scripts/plot_zband.py <zband_csv> <outdir>")
    sys.exit(1)

csv_path = Path(sys.argv[1])
outdir = Path(sys.argv[2])
outdir.mkdir(parents=True, exist_ok=True)

df = pd.read_csv(csv_path)

# Try to infer injection label from filename, e.g. zband_summary_300.csv
stem = csv_path.stem
inj_label = stem.split("_")[-1] if "_" in stem else "unknown"

bands = df["band_name"].tolist()

def save_bar(ycol, ylabel, title, filename):
    plt.figure(figsize=(7, 5))
    plt.bar(bands, df[ycol])
    plt.xlabel("Governance zone")
    plt.ylabel(ylabel)
    plt.title(title)
    plt.grid(True, axis="y")
    plt.tight_layout()
    plt.savefig(outdir / filename, dpi=160)
    plt.close()

save_bar(
    "avg_rt",
    "Average return time",
    f"Per-Governance-Zone Average Return Time (INJ={inj_label})",
    f"zband_avg_rt_{inj_label}.png"
)

save_bar(
    "done_count",
    "Completed packet count",
    f"Per-Governance-Zone Completed Packet Count (INJ={inj_label})",
    f"zband_done_count_{inj_label}.png"
)

save_bar(
    "avg_hops",
    "Average hops",
    f"Per-Governance-Zone Average Hops (INJ={inj_label})",
    f"zband_avg_hops_{inj_label}.png"
)

print(f"Saved z-band plots to {outdir}")