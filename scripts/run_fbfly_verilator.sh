#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

INJ_PERMILLE="${INJ_PERMILLE:-50}"
SIM_CYCLES="${SIM_CYCLES:-20000}"
PRINT_EVERY="${PRINT_EVERY:-2000}"

rm -rf obj_dir

verilator --binary --sv -Wno-fatal -Irtl -Irtl/config -Irtl/common \
  rtl/common/*.sv \
  rtl/config/*.sv \
  rtl/router/*.sv \
  rtl/network/fbfly128_top.sv \
  tb/tb_fbfly128_dynamics.sv \
  --top-module tb_fbfly128_dynamics \
  -GINJ_PERMILLE=${INJ_PERMILLE} \
  -GSIM_CYCLES=${SIM_CYCLES} \
  -GPRINT_EVERY=${PRINT_EVERY}

./obj_dir/Vtb_fbfly128_dynamics | tee results/run_fbfly.log