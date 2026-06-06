# torus128_dbpwr_class_isolated_noc

A full-project skeleton for a `4x4x8` (`128-router`) 3D Torus NoC with DB-PWR-inspired routing hooks, VIP/NORMAL VC class isolation, and global network-dynamics instrumentation.

## Philosophy
This repository is **not** a toy mini-project layout. It is the full repository structure for the final target, with vFull-A providing a compile/run friendly first executable slice.

## vFull-A status
Implemented now:
- 128-node top-level shell
- router submodule split
- local input buffering
- routing computation skeleton
- hop/wait-aware VIP classification hook
- class-isolated VC allocator with class-local round-robin
- basic credit-counter stub
- global TB with CSV export

Deferred to later phases:
- full torus inter-router link stitching
- network-wide contention and backpressure realism
- escape-channel aware detour
- fault-injection driven reroute verification

## Run with WSL + Icarus
```bash
sudo apt update
sudo apt install -y iverilog gtkwave python3 python3-venv

cd torus128_dbpwr_class_isolated_noc
./scripts/run_iverilog.sh
python3 scripts/analyze_csv.py
python3 scripts/plot_dynamics.py
```

2026/03/12
## Important note
To maximize Icarus compatibility, this repository intentionally avoids heavy use of SystemVerilog interfaces/packages/classes in vFull-A.

# torus128_dbpwr_class_isolated_noc

128-node (4x4x8) 3D Torus NoC RTL prototype with:
- DB-PWR-style routing skeleton
- VIP / NORMAL traffic classes
- synchronous inter-router links
- SystemVerilog testbench for network dynamics observation
- CSV export for return time / hop statistics / congestion summary

---

## Project Structure

```text
torus128_dbpwr_class_isolated_noc/
├── rtl/
│   ├── common/
│   ├── router/
│   └── network/
├── tb/
├── scripts/
├── build/          # generated
├── results/        # generated
├── requirements.txt
├── .gitignore
└── README.md

Environment Setup (WSL)

Recommended: use a project-local virtual environment.

python3 -m venv .venv
source .venv/bin/activate
pip install -r requirements.txt
Build and Run

Run a single simulation:

./scripts/run_iverilog.sh

Run with custom parameters:

INJ_PERMILLE=50 SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh

Example offered loads:

INJ_PERMILLE=50  SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh
INJ_PERMILLE=100 SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh
INJ_PERMILLE=200 SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh
INJ_PERMILLE=300 SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh
INJ_PERMILLE=400 SIM_CYCLES=5000 PRINT_EVERY=100 ./scripts/run_iverilog.sh
Sweep Run

Run all preset loads:

./scripts/run_sweep.sh

This generates:

results/final_summary_inj50.csv

results/final_summary_inj100.csv

results/final_summary_inj200.csv

results/final_summary_inj300.csv

results/final_summary_inj400.csv

results/sweep/final_summary_all.csv

Plotting

Generate plots from the sweep results:

python3 scripts/plot_sweep.py

Output directory:

results/sweep/plots/

Expected plots:

avg_return_time_vs_injection.png

avg_hops_vs_injection.png

delivered_packets_vs_injection.png

vip_latency_advantage_vs_injection.png

Main Outputs
1. packet_lifecycle.csv

Per-packet lifecycle records:

packet id

class (VIP / NORMAL)

source / destination

birth cycle

death cycle

return time

hop count

2. dynamics_summary.csv

Periodic network-level summary:

alive VIP packets

alive NORMAL packets

completed VIP packets

completed NORMAL packets

total queue occupancy

max queue occupancy

3. final_summary.csv

Run-level aggregate metrics:

offered load

total delivered VIP / NORMAL packets

average return time

average hop count

min / max return time

Current Status

Implemented:

128-node 3D torus topology (4x4x8)

synchronous inter-router forwarding

end-to-end packet delivery

VIP / NORMAL packet generation and tracking

CSV-based network dynamics observation

Current simplifications:

simplified arbitration

simplified credit return model

no full fault-detour validation yet

no finalized production-grade VC isolation microarchitecture yet

Notes

This project is intended as an RTL-oriented NoC architecture prototype for:

validating hardware feasibility of DB-PWR-like routing ideas

studying congestion dynamics under different injection loads

exporting observables for later Python phase-transition analysis