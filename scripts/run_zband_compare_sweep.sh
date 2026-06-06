#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

FBFLY_DIR="${1:-results/experiments/fbfly128_hetero_v1}"
OUTDIR="${2:-results/compare_torus_vs_fbfly128_zband}"

mkdir -p "$OUTDIR"

INJ_LIST=(
  50 100 150 200 250 300 350 400 450
  500 550 600 650 700 750 800 850 900
)

for inj in "${INJ_LIST[@]}"; do
  TORUS_FILE="results/zband_summary_${inj}.csv"
  FBFLY_FILE="${FBFLY_DIR}/zband_summary_${inj}.csv"

  if [[ -f "$TORUS_FILE" && -f "$FBFLY_FILE" ]]; then
    echo "[OK] inj=${inj}"
    python3 scripts/plot_zband_compare.py \
      "$TORUS_FILE" \
      "$FBFLY_FILE" \
      "inj${inj}" \
      "$OUTDIR"
  else
    echo "[SKIP] inj=${inj} missing file"
    echo "       torus: $TORUS_FILE"
    echo "       fbfly: $FBFLY_FILE"
  fi
done

echo "Saved all zband comparisons to: $OUTDIR"