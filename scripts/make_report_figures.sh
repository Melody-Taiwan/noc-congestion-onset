#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

TORUS_SUMMARY="${1:-results/sweep/final_summary_all.csv}"
FBFLY_DIR="${2:-results/experiments/fbfly128_hetero_v1}"
OUTROOT="${3:-results/report_figures}"

mkdir -p "$OUTROOT"

FBFLY_SUMMARY="${FBFLY_DIR}/final_summary_all.csv"

echo "[1/4] Global comparison figures..."
python3 scripts/plot_compare_torus_fbfly128_report.py \
  "$TORUS_SUMMARY" \
  "$FBFLY_SUMMARY" \
  "$OUTROOT/global"

echo "[2/4] Zone aggregate sweep figures..."
python3 scripts/plot_zband_sweep_compare.py \
  results \
  "$FBFLY_DIR" \
  "$OUTROOT/zband"

echo "[3/4] Zone x class split figures..."
python3 scripts/plot_packet_lifecycle_zone_class_compare_split_report.py \
  results \
  "$FBFLY_DIR" \
  "$OUTROOT/zone_class_split"

echo "[4/4] Done."
echo "Saved to: $OUTROOT"