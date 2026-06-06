#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

if [ $# -lt 1 ]; then
  echo "Usage: $0 <experiment_name>"
  exit 1
fi

EXP_NAME="$1"
SIM_CYCLES="${SIM_CYCLES:-20000}"
PRINT_EVERY="${PRINT_EVERY:-2000}"

INJ_LIST=(
  50 100 150 200 250 300 350 400 450
  500 550 600 650 700 750 800 850 900
)

OUTDIR="results/experiments/${EXP_NAME}"
mkdir -p "$OUTDIR"

OUTCSV="${OUTDIR}/final_summary_all.csv"
echo "inj_permille,sim_cycles,injected_vip,injected_normal,done_vip,done_normal,delivery_ratio_vip,delivery_ratio_normal,avg_rt_vip,avg_rt_normal,avg_hops_vip,avg_hops_normal,min_rt_vip,max_rt_vip,min_rt_normal,max_rt_normal,vip_req,normal_req,vip_grant,normal_grant,vip_grant_highvc,vip_grant_lowvc,normal_grant_highvc,normal_grant_lowvc" > "$OUTCSV"

for inj in "${INJ_LIST[@]}"; do
  echo "[EXP:${EXP_NAME}] INJ_PERMILLE=$inj SIM_CYCLES=$SIM_CYCLES"

  INJ_PERMILLE="$inj" SIM_CYCLES="$SIM_CYCLES" PRINT_EVERY="$PRINT_EVERY" ./scripts/run_iverilog.sh

  cp -f final_summary.csv          "${OUTDIR}/final_summary_${inj}.csv"
  cp -f dynamics_summary.csv       "${OUTDIR}/dynamics_summary_${inj}.csv"
  cp -f packet_lifecycle.csv       "${OUTDIR}/packet_lifecycle_inj${inj}.csv"
  cp -f zband_summary.csv          "${OUTDIR}/zband_summary_${inj}.csv"
  cp -f zone_dynamics_summary.csv  "${OUTDIR}/zone_dynamics_summary_${inj}.csv"
  cp -f results/run.log            "${OUTDIR}/run_${inj}.log"

  tail -n 1 final_summary.csv >> "$OUTCSV"
done

python3 scripts/plot_experiment.py "$OUTCSV" "$OUTDIR"

echo "[EXP:${EXP_NAME}] done"
echo "Saved to ${OUTDIR}"