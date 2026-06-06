#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

INJ_PERMILLE="${INJ_PERMILLE:-50}"
SIM_CYCLES="${SIM_CYCLES:-20000}"
PRINT_EVERY="${PRINT_EVERY:-2000}"

rm -rf obj_dir

verilator --binary --sv -Wno-fatal \
  -Irtl_fbfly -Irtl -Irtl/config -Irtl/common \
  rtl/config/gov_config_pkg.sv \
  rtl/common/fifo_simple.sv \
  rtl/common/congestion_monitor.sv \
  rtl/router/input_unit.sv \
  rtl_fbfly/router/fbfly_routing_comp.sv \
  rtl_fbfly/router/fbfly_router_top_128.sv \
  rtl_fbfly/network/fbfly128_top_128.sv \
  tb/tb_fbfly128_dynamics_128.sv \
  --top-module tb_fbfly128_dynamics_128 \
  -GINJ_PERMILLE=${INJ_PERMILLE} \
  -GSIM_CYCLES=${SIM_CYCLES} \
  -GPRINT_EVERY=${PRINT_EVERY}

./obj_dir/Vtb_fbfly128_dynamics_128 | tee results/run_fbfly128_128.log