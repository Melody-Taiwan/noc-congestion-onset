#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."
mkdir -p build results

INJ_PERMILLE="${INJ_PERMILLE:-50}"
SIM_CYCLES="${SIM_CYCLES:-20000}"
PRINT_EVERY="${PRINT_EVERY:-100}"

# remove stale generic outputs before every run
rm -f final_summary.csv dynamics_summary.csv packet_lifecycle.csv zone_dynamics_summary.csv

echo "[RUN] compiling..."
time iverilog -g2012 -I rtl -I tb \
  -P tb_torus128_dynamics.INJ_PERMILLE=${INJ_PERMILLE} \
  -P tb_torus128_dynamics.SIM_CYCLES=${SIM_CYCLES} \
  -P tb_torus128_dynamics.PRINT_EVERY=${PRINT_EVERY} \
  -o build/torus128_vfull_a.out \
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
  tb/tb_torus128_dynamics.sv

echo "[RUN] compile done."
echo "[RUN] simulating... (inj=${INJ_PERMILLE}/1000, cycles=${SIM_CYCLES})"

time vvp build/torus128_vfull_a.out

# verify new files exist
test -f final_summary.csv
test -f dynamics_summary.csv

# sanity check contents really match requested params
python3 - <<PY
import csv, sys
want_inj = int("${INJ_PERMILLE}")
want_cycles = int("${SIM_CYCLES}")
with open("final_summary.csv", newline="") as f:
    row = next(csv.DictReader(f))
got_inj = int(row["inj_permille"])
got_cycles = int(row["sim_cycles"])
print(f"[CHECK] final_summary says inj={got_inj}, cycles={got_cycles}")
if got_inj != want_inj or got_cycles != want_cycles:
    print("[ERROR] final_summary.csv does not match requested run parameters", file=sys.stderr)
    sys.exit(2)
PY

cp dynamics_summary.csv      "results/dynamics_summary_inj${INJ_PERMILLE}.csv"
cp final_summary.csv        "results/final_summary_inj${INJ_PERMILLE}.csv"
test ! -f packet_lifecycle.csv      || cp packet_lifecycle.csv      "results/packet_lifecycle_inj${INJ_PERMILLE}.csv"
test ! -f zone_dynamics_summary.csv || cp zone_dynamics_summary.csv "results/zone_dynamics_summary_inj${INJ_PERMILLE}.csv"

echo "[RUN] simulation done."
ls -lh results/*inj${INJ_PERMILLE}.csv
