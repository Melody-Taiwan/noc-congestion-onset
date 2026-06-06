#!/usr/bin/env python3
from __future__ import annotations

import sys
from pathlib import Path
import re

import pandas as pd
import matplotlib.pyplot as plt


ZONE_COL_MAP = {
    "ELITE": "q_occ_elite",
    "EGALITARIAN": "q_occ_egalitarian",
    "RESCUE": "q_occ_rescue",
    "ADAPTIVE": "q_occ_adaptive",
}


def infer_inj_from_name(path: Path) -> int:
    m = re.search(r"(\d+)", path.stem)
    if not m:
        raise ValueError(f"Cannot infer inj_permille from filename: {path.name}")
    return int(m.group(1))


def load_zone_q(exp_dir: Path, topo_name: str) -> pd.DataFrame:
    rows = []

    zone_files = sorted(exp_dir.glob("zone_dynamics_summary_*.csv"))
    if not zone_files:
        raise FileNotFoundError(f"No zone_dynamics_summary_*.csv found in {exp_dir}")

    for f in zone_files:
        inj = infer_inj_from_name(f)
        df = pd.read_csv(f)

        for zone, col in ZONE_COL_MAP.items():
            if col not in df.columns:
                raise ValueError(f"{f} missing column: {col}")

            rows.append({
                "inj_permille": inj,
                "topology": topo_name,
                "zone": zone,
                "avg_q_occ": df[col].mean(),
            })

    out = pd.DataFrame(rows)
    out = out.sort_values(["zone", "topology", "inj_permille"]).reset_index(drop=True)
    return out


def plot_zone_compare(df: pd.DataFrame, outdir: Path) -> None:
    plt.figure(figsize=(10, 6))

    styles = {
        ("Torus", "ELITE"): ("o", "-"),
        ("Torus", "EGALITARIAN"): ("o", "--"),
        ("Torus", "RESCUE"): ("o", "-."),
        ("Torus", "ADAPTIVE"): ("o", ":"),
        ("FBFly128", "ELITE"): ("s", "-"),
        ("FBFly128", "EGALITARIAN"): ("s", "--"),
        ("FBFly128", "RESCUE"): ("s", "-."),
        ("FBFly128", "ADAPTIVE"): ("s", ":"),
    }

    for (topology, zone), sdf in df.groupby(["topology", "zone"]):
        marker, linestyle = styles[(topology, zone)]
        plt.plot(
            sdf["inj_permille"],
            sdf["avg_q_occ"],
            marker=marker,
            linestyle=linestyle,
            label=f"{topology} {zone}",
        )

    plt.xlabel("Injection rate (permille)")
    plt.ylabel("Average queue occupancy")
    plt.title("Zone-level Average Queue Occupancy Comparison")
    plt.grid(True, alpha=0.3)
    plt.legend(ncol=2, fontsize=9)
    plt.tight_layout()
    plt.savefig(outdir / "zone_avg_q_occ_compare.png", dpi=200)
    plt.close()


def main() -> None:
    if len(sys.argv) != 4:
        print(
            "Usage: python3 scripts/plot_zone_congestion_compare.py "
            "<torus_exp_dir> <fbfly_exp_dir> <outdir>"
        )
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus_df = load_zone_q(torus_dir, "Torus")
    fbfly_df = load_zone_q(fbfly_dir, "FBFly128")
    df = pd.concat([torus_df, fbfly_df], ignore_index=True)

    plot_zone_compare(df, outdir)
    print(f"Saved plots to {outdir}")


if __name__ == "__main__":
    main()