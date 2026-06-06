#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

SIM_CYCLES="${SIM_CYCLES:-10000}"
PRINT_EVERY="${PRINT_EVERY:-5000}"
INJ_LIST=(300 500 700 900)

mkdir -p results/parallel_runs

for inj in "${INJ_LIST[@]}"; do
  outdir="results/parallel_runs/inj_${inj}"
  mkdir -p "$outdir"

  (
    echo "[RUN] inj=$inj"
    INJ_PERMILLE="$inj" SIM_CYCLES="$SIM_CYCLES" PRINT_EVERY="$PRINT_EVERY" ./scripts/run_iverilog.sh

    cp -f final_summary.csv    "$outdir/final_summary.csv"
    cp -f dynamics_summary.csv "$outdir/dynamics_summary.csv"
    cp -f packet_lifecycle.csv "$outdir/packet_lifecycle.csv"
    cp -f results/run.log      "$outdir/run.log"
  ) > "$outdir/stdout.log" 2>&1 &
done

wait
echo "[DONE] all parallel runs finished"