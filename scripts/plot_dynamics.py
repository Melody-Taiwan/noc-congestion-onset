#!/usr/bin/env python3
from pathlib import Path
import csv
import matplotlib.pyplot as plt

root = Path(__file__).resolve().parents[1]
summary = root / "dynamics_summary.csv"
if not summary.exists():
    raise SystemExit("dynamics_summary.csv not found")
rows = list(csv.DictReader(summary.open()))
cycles = [int(r['cycle']) for r in rows]
total_q = [int(r['total_q_occ']) for r in rows]
max_q = [int(r['max_q_occ']) for r in rows]
plt.figure()
plt.plot(cycles, total_q, label='total_q_occ')
plt.plot(cycles, max_q, label='max_q_occ')
plt.xlabel('cycle')
plt.ylabel('occupancy')
plt.legend()
plt.tight_layout()
out = root / 'results' / 'dynamics_plot.png'
out.parent.mkdir(exist_ok=True)
plt.savefig(out)
print(out)
