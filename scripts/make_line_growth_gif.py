#!/usr/bin/env python3
from __future__ import annotations

import sys
import re
from pathlib import Path

import pandas as pd
import matplotlib.pyplot as plt
import imageio.v2 as imageio


ZONE_COL_MAP = {
    "ELITE": "q_occ_elite",
    "EGALITARIAN": "q_occ_egalitarian",
    "RESCUE": "q_occ_rescue",
    "ADAPTIVE": "q_occ_adaptive",
}


def infer_inj_from_name(path: Path) -> int:
    m = re.search(r"(\d+)", path.stem)
    if not m:
        raise ValueError(f"Cannot infer injection rate from filename: {path.name}")
    return int(m.group(1))


def load_zone_q(exp_dir: Path, topology_name: str) -> pd.DataFrame:
    rows = []
    files = sorted(exp_dir.glob("zone_dynamics_summary_*.csv"))
    if not files:
        raise FileNotFoundError(f"No zone_dynamics_summary_*.csv found in {exp_dir}")

    for f in files:
        inj = infer_inj_from_name(f)
        df = pd.read_csv(f)

        missing = [c for c in ZONE_COL_MAP.values() if c not in df.columns]
        if missing:
            raise ValueError(f"{f} missing columns: {missing}")

        row = {
            "inj_permille": inj,
            "topology": topology_name,
        }
        for zone, col in ZONE_COL_MAP.items():
            row[zone] = df[col].mean()
        row["GLOBAL"] = df[list(ZONE_COL_MAP.values())].sum(axis=1).mean()
        rows.append(row)

    out = pd.DataFrame(rows).sort_values("inj_permille").reset_index(drop=True)
    return out


def save_gif(frame_paths: list[Path], out_gif: Path, duration: float = 0.6) -> None:
    images = [imageio.imread(p) for p in frame_paths]
    imageio.mimsave(out_gif, images, duration=duration, loop=0)


def make_global_growth_frames(
    torus_df: pd.DataFrame,
    fbfly_df: pd.DataFrame,
    tmp_dir: Path,
) -> list[Path]:
    inj_list = sorted(torus_df["inj_permille"].tolist())
    y_max = max(torus_df["GLOBAL"].max(), fbfly_df["GLOBAL"].max()) * 1.08

    frame_paths = []
    for i in range(1, len(inj_list) + 1):
        cur_t = torus_df.iloc[:i]
        cur_f = fbfly_df.iloc[:i]

        fig, ax = plt.subplots(figsize=(10, 5.8))
        ax.plot(cur_t["inj_permille"], cur_t["GLOBAL"], marker="o", linewidth=2.2, label="Torus")
        ax.plot(cur_f["inj_permille"], cur_f["GLOBAL"], marker="s", linewidth=2.2, label="FBFly128")

        ax.set_title(f"Global Queue Occupancy Growth (up to inj = {inj_list[i-1]} permille)")
        ax.set_xlabel("Injection rate (permille)")
        ax.set_ylabel("Average total queue occupancy")
        ax.set_xlim(min(inj_list) - 20, max(inj_list) + 20)
        ax.set_ylim(0, y_max)
        ax.grid(True, alpha=0.3)
        ax.legend()
        fig.tight_layout()

        frame = tmp_dir / f"global_{i:03d}.png"
        fig.savefig(frame, dpi=180)
        plt.close(fig)
        frame_paths.append(frame)

    return frame_paths


def make_zone_growth_frames(
    torus_df: pd.DataFrame,
    fbfly_df: pd.DataFrame,
    tmp_dir: Path,
) -> list[Path]:
    inj_list = sorted(torus_df["inj_permille"].tolist())
    zones = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]
    y_max = max(
        torus_df[zones].max().max(),
        fbfly_df[zones].max().max(),
    ) * 1.08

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

    frame_paths = []
    for i in range(1, len(inj_list) + 1):
        cur_t = torus_df.iloc[:i]
        cur_f = fbfly_df.iloc[:i]

        fig, ax = plt.subplots(figsize=(10, 6))
        for zone in zones:
            m, ls = styles[("Torus", zone)]
            ax.plot(
                cur_t["inj_permille"],
                cur_t[zone],
                marker=m,
                linestyle=ls,
                linewidth=2,
                label=f"Torus {zone}",
            )
        for zone in zones:
            m, ls = styles[("FBFly128", zone)]
            ax.plot(
                cur_f["inj_permille"],
                cur_f[zone],
                marker=m,
                linestyle=ls,
                linewidth=2,
                label=f"FBFly128 {zone}",
            )

        ax.set_title(f"Zone Queue Occupancy Growth (up to inj = {inj_list[i-1]} permille)")
        ax.set_xlabel("Injection rate (permille)")
        ax.set_ylabel("Average queue occupancy")
        ax.set_xlim(min(inj_list) - 20, max(inj_list) + 20)
        ax.set_ylim(0, y_max)
        ax.grid(True, alpha=0.3)
        ax.legend(ncol=2, fontsize=9)
        fig.tight_layout()

        frame = tmp_dir / f"zone_{i:03d}.png"
        fig.savefig(frame, dpi=180)
        plt.close(fig)
        frame_paths.append(frame)

    return frame_paths


def main() -> None:
    if len(sys.argv) != 4:
        print(
            "Usage: python3 scripts/make_line_growth_gif.py "
            "<torus_exp_dir> <fbfly_exp_dir> <outdir>"
        )
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus_df = load_zone_q(torus_dir, "Torus")
    fbfly_df = load_zone_q(fbfly_dir, "FBFly128")

    tmp_dir = outdir / ".tmp_line_growth_frames"
    tmp_dir.mkdir(parents=True, exist_ok=True)

    global_frames = make_global_growth_frames(torus_df, fbfly_df, tmp_dir)
    save_gif(global_frames, outdir / "global_queue_growth.gif", duration=0.7)

    zone_frames = make_zone_growth_frames(torus_df, fbfly_df, tmp_dir)
    save_gif(zone_frames, outdir / "zone_queue_growth.gif", duration=0.7)

    print(f"Saved GIFs to {outdir}")


if __name__ == "__main__":
    main()