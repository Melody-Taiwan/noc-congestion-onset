#!/usr/bin/env python3
from pathlib import Path
import csv
from statistics import mean

root = Path(__file__).resolve().parents[1]
pkt = root / "packet_lifecycle.csv"
if not pkt.exists():
    print("packet_lifecycle.csv not found")
    raise SystemExit(1)
rows = list(csv.DictReader(pkt.open()))
print(f"rows={len(rows)}")
if rows:
    rt = [int(r['return_time']) for r in rows]
    print(f"avg_return_time={mean(rt):.3f} min={min(rt)} max={max(rt)}")
