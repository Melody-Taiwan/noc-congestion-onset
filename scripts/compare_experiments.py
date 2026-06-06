import sys
from pathlib import Path
import pandas as pd

if len(sys.argv) != 3:
    print("Usage: python3 scripts/compare_experiments.py <baseline_exp> <candidate_exp>")
    sys.exit(1)

base_name = sys.argv[1]
cand_name = sys.argv[2]

base_csv = Path(f"results/experiments/{base_name}/final_summary_all.csv")
cand_csv = Path(f"results/experiments/{cand_name}/final_summary_all.csv")

if not base_csv.exists():
    print(f"Missing baseline csv: {base_csv}")
    sys.exit(1)

if not cand_csv.exists():
    print(f"Missing candidate csv: {cand_csv}")
    sys.exit(1)

base = pd.read_csv(base_csv)
cand = pd.read_csv(cand_csv)

merged = base.merge(cand, on="inj_permille", suffixes=("_base", "_cand"))

merged["delta_delivery_gap"] = (
    (merged["delivery_ratio_vip_cand"] - merged["delivery_ratio_normal_cand"]) -
    (merged["delivery_ratio_vip_base"] - merged["delivery_ratio_normal_base"])
)

merged["delta_avg_rt_gap"] = (
    (merged["avg_rt_normal_cand"] - merged["avg_rt_vip_cand"]) -
    (merged["avg_rt_normal_base"] - merged["avg_rt_vip_base"])
)

merged["delta_max_rt_gap"] = (
    (merged["max_rt_normal_cand"] - merged["max_rt_vip_cand"]) -
    (merged["max_rt_normal_base"] - merged["max_rt_vip_base"])
)

cols = [
    "inj_permille",
    "delivery_ratio_vip_base", "delivery_ratio_normal_base",
    "delivery_ratio_vip_cand", "delivery_ratio_normal_cand",
    "avg_rt_vip_base", "avg_rt_normal_base",
    "avg_rt_vip_cand", "avg_rt_normal_cand",
    "max_rt_vip_base", "max_rt_normal_base",
    "max_rt_vip_cand", "max_rt_normal_cand",
    "delta_delivery_gap",
    "delta_avg_rt_gap",
    "delta_max_rt_gap",
]

print(merged[cols].to_string(index=False))

print("\nInterpretation:")
for _, row in merged.iterrows():
    inj = int(row["inj_permille"])
    d1 = row["delta_delivery_gap"]
    d2 = row["delta_avg_rt_gap"]
    d3 = row["delta_max_rt_gap"]

    msg = []
    if d1 > 0:
        msg.append("VIP delivery gap improved")
    elif d1 < 0:
        msg.append("VIP delivery gap worsened")

    if d2 > 0:
        msg.append("VIP avg RT advantage improved")
    elif d2 < 0:
        msg.append("VIP avg RT advantage worsened")

    if d3 > 0:
        msg.append("VIP max RT advantage improved")
    elif d3 < 0:
        msg.append("VIP max RT advantage worsened")

    if not msg:
        msg.append("almost no QoS change")

    print(f"INJ={inj}: " + "; ".join(msg))