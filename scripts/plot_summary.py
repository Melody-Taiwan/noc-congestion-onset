import pandas as pd
import matplotlib.pyplot as plt
from pathlib import Path

csv_path = Path("results/sweep/final_summary_all.csv")
df = pd.read_csv(csv_path)

# 1. delivery ratio
plt.figure(figsize=(8, 5))
plt.plot(df["inj_permille"], df["delivery_ratio_vip"], marker="o", label="VIP")
plt.plot(df["inj_permille"], df["delivery_ratio_normal"], marker="o", label="NORMAL")
plt.xlabel("Injection rate (permille)")
plt.ylabel("Delivery ratio")
plt.title("Delivery ratio vs injection rate")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.savefig("results/sweep/delivery_ratio_vs_inj.png", dpi=160)
plt.close()

# 2. avg return time
plt.figure(figsize=(8, 5))
plt.plot(df["inj_permille"], df["avg_rt_vip"], marker="o", label="VIP")
plt.plot(df["inj_permille"], df["avg_rt_normal"], marker="o", label="NORMAL")
plt.xlabel("Injection rate (permille)")
plt.ylabel("Average return time")
plt.title("Average return time vs injection rate")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.savefig("results/sweep/avg_rt_vs_inj.png", dpi=160)
plt.close()

# 3. max return time
plt.figure(figsize=(8, 5))
plt.plot(df["inj_permille"], df["max_rt_vip"], marker="o", label="VIP")
plt.plot(df["inj_permille"], df["max_rt_normal"], marker="o", label="NORMAL")
plt.xlabel("Injection rate (permille)")
plt.ylabel("Max return time")
plt.title("Max return time vs injection rate")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.savefig("results/sweep/max_rt_vs_inj.png", dpi=160)
plt.close()

# 4. avg hops
plt.figure(figsize=(8, 5))
plt.plot(df["inj_permille"], df["avg_hops_vip"], marker="o", label="VIP")
plt.plot(df["inj_permille"], df["avg_hops_normal"], marker="o", label="NORMAL")
plt.xlabel("Injection rate (permille)")
plt.ylabel("Average hops")
plt.title("Average hops vs injection rate")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.savefig("results/sweep/avg_hops_vs_inj.png", dpi=160)
plt.close()

print(df.to_string(index=False))
print("\nSaved:")
print(" - results/sweep/delivery_ratio_vs_inj.png")
print(" - results/sweep/avg_rt_vs_inj.png")
print(" - results/sweep/max_rt_vs_inj.png")
print(" - results/sweep/avg_hops_vs_inj.png")