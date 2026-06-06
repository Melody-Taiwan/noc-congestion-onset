#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
SINDy analysis for 1D congestion dynamics:
    x(t) = total_q_occ
    t    = cycle

Features:
- smoothing (Savitzky-Golay)
- optional standardization
- PolynomialLibrary(degree=3)
- STLSQ sparse optimizer
- prints discovered ODE
- overlays measured trajectory and SINDy-simulated trajectory

Usage example:
python sindy_congestion_compare.py \
  --govworld results/highres/dynamics_summary_900_pe50.csv \
  --elite results/highres_ablation/dynamics_summary_elite_900_pe50.csv \
  --outdir results/plots/sindy_compare \
  --sgolay-window 11 \
  --sgolay-polyorder 3 \
  --threshold 0.05
"""

from __future__ import annotations

import argparse
from pathlib import Path
from dataclasses import dataclass

import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

from scipy.signal import savgol_filter
from scipy.integrate import solve_ivp

from sklearn.preprocessing import StandardScaler

import pysindy as ps


@dataclass
class ProcessedSeries:
    label: str
    t: np.ndarray              # raw time
    x_raw: np.ndarray          # raw total_q_occ
    x_smooth: np.ndarray       # smoothed total_q_occ
    x_scaled: np.ndarray       # standardized smoothed signal
    scaler: StandardScaler     # scaler fitted on smoothed signal


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="SINDy analysis for congestion dynamics comparison."
    )
    parser.add_argument("--govworld", type=Path, required=True,
                        help="Path to govworld_v0 dynamics_summary.csv")
    parser.add_argument("--elite", type=Path, required=True,
                        help="Path to homogeneous ELITE dynamics_summary.csv")
    parser.add_argument("--outdir", type=Path, default=Path("sindy_compare_out"),
                        help="Directory to save output figures")
    parser.add_argument("--sgolay-window", type=int, default=11,
                        help="Savitzky-Golay smoothing window length (odd integer)")
    parser.add_argument("--sgolay-polyorder", type=int, default=3,
                        help="Savitzky-Golay polynomial order")
    parser.add_argument("--threshold", type=float, default=0.05,
                        help="STLSQ sparsity threshold")
    parser.add_argument("--alpha", type=float, default=1e-3,
                        help="STLSQ ridge regularization alpha")
    parser.add_argument("--sim-points", type=int, default=1000,
                        help="Number of points for simulated trajectory")
    return parser.parse_args()


def load_series(csv_path: Path, label: str,
                sgolay_window: int, sgolay_polyorder: int) -> ProcessedSeries:
    if not csv_path.exists():
        raise FileNotFoundError(f"File not found: {csv_path}")

    df = pd.read_csv(csv_path)
    required = {"cycle", "total_q_occ"}
    missing = required - set(df.columns)
    if missing:
        raise ValueError(f"{csv_path} missing columns: {missing}")

    df = df.sort_values("cycle").reset_index(drop=True)

    t = df["cycle"].to_numpy(dtype=float)
    x_raw = df["total_q_occ"].to_numpy(dtype=float)

    # Ensure valid SG parameters
    window = sgolay_window
    if window % 2 == 0:
        window += 1
    if window >= len(x_raw):
        window = len(x_raw) - 1 if len(x_raw) % 2 == 0 else len(x_raw)
    if window < sgolay_polyorder + 2:
        window = sgolay_polyorder + 3
        if window % 2 == 0:
            window += 1
    if window >= len(x_raw):
        window = len(x_raw) - 1 if len(x_raw) % 2 == 0 else len(x_raw)

    x_smooth = savgol_filter(
        x_raw,
        window_length=window,
        polyorder=sgolay_polyorder,
        mode="interp"
    )

    scaler = StandardScaler()
    x_scaled = scaler.fit_transform(x_smooth.reshape(-1, 1)).ravel()

    return ProcessedSeries(
        label=label,
        t=t,
        x_raw=x_raw,
        x_smooth=x_smooth,
        x_scaled=x_scaled,
        scaler=scaler,
    )


def fit_sindy_model(proc: ProcessedSeries,
                    threshold: float,
                    alpha: float) -> ps.SINDy:
    # 1D state -> shape (n_samples, 1)
    X = proc.x_scaled.reshape(-1, 1)

    library = ps.PolynomialLibrary(degree=3, include_bias=True)
    optimizer = ps.STLSQ(threshold=threshold, alpha=alpha)
    differentiation_method = ps.SmoothedFiniteDifference()

    model = ps.SINDy(
        feature_library=library,
        optimizer=optimizer,
        differentiation_method=differentiation_method,
    )

    model.fit(X, t=proc.t)
    return model


def print_equation(model: ps.SINDy, label: str) -> None:
    print("=" * 80)
    print(f"SINDy-discovered ODE for {label}")
    print("State variable here is the standardized smoothed congestion variable x.")
    print("Equation form: dx/dt = f(x)")
    model.print()
    print()
    print("Interpretation guide:")
    print("- Constant term      : external drift / baseline forcing")
    print("- x coefficient      : linear relaxation or amplification")
    print("- x^2 coefficient    : asymmetric nonlinear feedback")
    print("- x^3 coefficient    : saturation, confinement, or strong nonlinear restoring effect")
    print("- Negative highest-order feedback often helps produce bounded dynamics.")
    print("=" * 80)
    print()


def simulate_model(model: ps.SINDy,
                   proc: ProcessedSeries,
                   n_points: int = 1000) -> tuple[np.ndarray, np.ndarray]:
    """
    Simulate SINDy model in scaled state space, then inverse-transform back
    to the original congestion scale.
    """
    t_eval = np.linspace(proc.t[0], proc.t[-1], n_points)
    x0 = np.array([proc.x_scaled[0]])

    x_sim_scaled = model.simulate(x0, t=t_eval)
    x_sim_scaled = np.asarray(x_sim_scaled).reshape(-1, 1)
    x_sim = proc.scaler.inverse_transform(x_sim_scaled).ravel()

    return t_eval, x_sim


def plot_overlay(proc: ProcessedSeries,
                 t_sim: np.ndarray,
                 x_sim: np.ndarray,
                 outdir: Path) -> None:
    plt.figure(figsize=(10, 6))
    plt.plot(proc.t, proc.x_raw, label=f"{proc.label}: raw trajectory")
    plt.plot(proc.t, proc.x_smooth, label=f"{proc.label}: smoothed trajectory")
    plt.plot(t_sim, x_sim, label=f"{proc.label}: SINDy simulated trajectory")
    plt.xlabel("Cycle")
    plt.ylabel("total_q_occ")
    plt.title(f"SINDy trajectory fit: {proc.label}")
    plt.grid(True, alpha=0.35, linestyle="--")
    plt.legend()
    plt.tight_layout()
    outfile = outdir / f"sindy_overlay_{proc.label.replace(' ', '_').lower()}.png"
    plt.savefig(outfile, dpi=300, bbox_inches="tight")
    plt.close()


def plot_combined_overlay(proc_a: ProcessedSeries, sim_a: tuple[np.ndarray, np.ndarray],
                          proc_b: ProcessedSeries, sim_b: tuple[np.ndarray, np.ndarray],
                          outdir: Path) -> None:
    fig, axes = plt.subplots(2, 1, figsize=(10, 10), sharex=False)

    t_sim_a, x_sim_a = sim_a
    axes[0].plot(proc_a.t, proc_a.x_raw, label=f"{proc_a.label}: raw")
    axes[0].plot(proc_a.t, proc_a.x_smooth, label=f"{proc_a.label}: smoothed")
    axes[0].plot(t_sim_a, x_sim_a, label=f"{proc_a.label}: SINDy simulated")
    axes[0].set_title(proc_a.label)
    axes[0].set_ylabel("total_q_occ")
    axes[0].grid(True, alpha=0.35, linestyle="--")
    axes[0].legend()

    t_sim_b, x_sim_b = sim_b
    axes[1].plot(proc_b.t, proc_b.x_raw, label=f"{proc_b.label}: raw")
    axes[1].plot(proc_b.t, proc_b.x_smooth, label=f"{proc_b.label}: smoothed")
    axes[1].plot(t_sim_b, x_sim_b, label=f"{proc_b.label}: SINDy simulated")
    axes[1].set_title(proc_b.label)
    axes[1].set_xlabel("Cycle")
    axes[1].set_ylabel("total_q_occ")
    axes[1].grid(True, alpha=0.35, linestyle="--")
    axes[1].legend()

    fig.suptitle("Measured vs SINDy-simulated congestion trajectories", fontsize=16)
    fig.tight_layout()
    fig.savefig(outdir / "sindy_overlay_comparison.png", dpi=300, bbox_inches="tight")
    plt.close(fig)


def main() -> None:
    args = parse_args()
    args.outdir.mkdir(parents=True, exist_ok=True)

    gov = load_series(
        args.govworld, "govworld_v0",
        args.sgolay_window, args.sgolay_polyorder
    )
    elite = load_series(
        args.elite, "homogeneous ELITE",
        args.sgolay_window, args.sgolay_polyorder
    )

    gov_model = fit_sindy_model(gov, threshold=args.threshold, alpha=args.alpha)
    elite_model = fit_sindy_model(elite, threshold=args.threshold, alpha=args.alpha)

    print_equation(gov_model, gov.label)
    print_equation(elite_model, elite.label)

    gov_sim = simulate_model(gov_model, gov, n_points=args.sim_points)
    elite_sim = simulate_model(elite_model, elite, n_points=args.sim_points)

    plot_overlay(gov, gov_sim[0], gov_sim[1], args.outdir)
    plot_overlay(elite, elite_sim[0], elite_sim[1], args.outdir)
    plot_combined_overlay(gov, gov_sim, elite, elite_sim, args.outdir)

    print(f"[DONE] Output saved to: {args.outdir}")
    print("[FILES]")
    print(f" - {args.outdir / 'sindy_overlay_govworld_v0.png'}")
    print(f" - {args.outdir / 'sindy_overlay_homogeneous_elite.png'}")
    print(f" - {args.outdir / 'sindy_overlay_comparison.png'}")


if __name__ == "__main__":
    main()