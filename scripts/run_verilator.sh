#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

rm -rf build_verilator
mkdir -p build_verilator results

verilator \
  -Wall \
  -Wno-fatal \
  --binary \
  --sv \
  --timing \
  --top-module tb_torus128_dynamics \
  -Irtl \
  -Irtl/config \
  -Itb \
  -GINJ_PERMILLE=${INJ_PERMILLE:-50} \
  -GSIM_CYCLES=${SIM_CYCLES:-10000} \
  -GPRINT_EVERY=${PRINT_EVERY:-5000} \
  rtl/config/gov_config_pkg.sv \
  rtl/common/sync_2ff.sv \
  rtl/common/fifo_simple.sv \
  rtl/common/rr_arbiter.sv \
  rtl/common/priority_mask.sv \
  rtl/router/input_unit.sv \
  rtl/router/routing_comp.sv \
  rtl/router/age_manager.sv \
  rtl/router/vc_allocator.sv \
  rtl/router/switch_allocator.sv \
  rtl/router/crossbar7x7.sv \
  rtl/router/vc_state_table.sv \
  rtl/router/credit_counter.sv \
  rtl/router/output_unit.sv \
  rtl/router/route_reservation.sv \
  rtl/router/router_top.sv \
  rtl/network/torus_coord_map.sv \
  rtl/network/torus_link.sv \
  rtl/network/fault_injector.sv \
  rtl/network/congestion_monitor.sv \
  rtl/network/torus128_top.sv \
  tb/tb_torus128_dynamics.sv \
  -Mdir build_verilator

./build_verilator/Vtb_torus128_dynamics | tee results/run_verilator.log