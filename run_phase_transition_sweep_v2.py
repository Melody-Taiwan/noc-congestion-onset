#!/usr/bin/env python3
import argparse
import os
import shutil
import subprocess
from pathlib import Path

DEFAULT_RATES = [50, 100, 150, 200, 250, 300, 400, 500, 600, 700, 800, 900]

def copy_if_exists(src: Path, dst: Path):
    if src.exists():
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(src, dst)
        return True
    return False

def main():
    ap = argparse.ArgumentParser(description="Run injection-rate sweep for NoC simulator (fixed version).")
    ap.add_argument("--run-script", default="./scripts/run_iverilog.sh")
    ap.add_argument("--outdir", default="results/phase_sweep")
    ap.add_argument("--cycles", type=int, default=5000)
    ap.add_argument("--print-every", type=int, default=500)
    ap.add_argument("--rates", nargs="*", type=int, default=DEFAULT_RATES)
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--keep-logs", action="store_true")
    args = ap.parse_args()

    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    run_script = Path(args.run_script)
    if not run_script.exists():
        raise FileNotFoundError(f"Run script not found: {run_script}")

    print(f"[INFO] output directory: {outdir.resolve()}")
    print(f"[INFO] run script: {run_script}")
    print(f"[INFO] cycles: {args.cycles}")
    print(f"[INFO] rates: {args.rates}")

    for inj in args.rates:
        print("=" * 100)
        print(f"[RUN] inj_permille={inj}")
        env = os.environ.copy()
        env["INJ_PERMILLE"] = str(inj)
        env["SIM_CYCLES"] = str(args.cycles)
        env["PRINT_EVERY"] = str(args.print_every)

        log_path = outdir / f"{args.tag}_run_{inj}.log"
        with log_path.open("w", encoding="utf-8") as logf:
            proc = subprocess.run(
                [str(run_script)],
                stdout=logf,
                stderr=subprocess.STDOUT,
                text=True,
                env=env,
                check=False,
            )

        print(f"[DONE] exit_code={proc.returncode} log={log_path}")
        if proc.returncode != 0:
            print(f"[WARN] simulation failed at inj={inj}; see {log_path}")
            continue

        copied = []
        exact_candidates = [
            (Path(f"results/final_summary_inj{inj}.csv"), outdir / f"{args.tag}_final_summary_{inj}.csv"),
            (Path(f"results/dynamics_summary_inj{inj}.csv"), outdir / f"{args.tag}_dynamics_summary_{inj}.csv"),
            (Path(f"results/packet_lifecycle_inj{inj}.csv"), outdir / f"{args.tag}_packet_lifecycle_{inj}.csv"),
            (Path(f"results/zone_dynamics_summary_inj{inj}.csv"), outdir / f"{args.tag}_zone_dynamics_summary_{inj}.csv"),
        ]
        generic_candidates = [
            (Path("final_summary.csv"), outdir / f"{args.tag}_final_summary_{inj}.csv"),
            (Path("dynamics_summary.csv"), outdir / f"{args.tag}_dynamics_summary_{inj}.csv"),
            (Path("packet_lifecycle.csv"), outdir / f"{args.tag}_packet_lifecycle_{inj}.csv"),
            (Path("zone_dynamics_summary.csv"), outdir / f"{args.tag}_zone_dynamics_summary_{inj}.csv"),
            (Path("packet_hop_trace.csv"), outdir / f"{args.tag}_packet_hop_trace_{inj}.csv"),
            (Path("packet_hop_trace_fbfly128.csv"), outdir / f"{args.tag}_packet_hop_trace_{inj}.csv"),
        ]

        written_targets = set()
        for src, dst in exact_candidates:
            if copy_if_exists(src, dst):
                copied.append(dst.name)
                written_targets.add(dst.name)

        for src, dst in generic_candidates:
            if dst.name in written_targets:
                continue
            if copy_if_exists(src, dst):
                copied.append(dst.name)
                written_targets.add(dst.name)

        print(f"[COPY] {', '.join(copied) if copied else 'no summary files copied'}")

        if not args.keep_logs and log_path.exists() and log_path.stat().st_size == 0:
            log_path.unlink()

    print("=" * 100)
    print("[ALL DONE]")

if __name__ == "__main__":
    main()
