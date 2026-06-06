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

        for zone, col in ZONE_COL_MAP.items():
            if col not in df.columns:
                raise ValueError(f"{f} missing column: {col}")

            rows.append(
                {
                    "inj_permille": inj,
                    "topology": topology_name,
                    "zone": zone,
                    "avg_q_occ": df[col].mean(),
                }
            )

    out = pd.DataFrame(rows)
    out = out.sort_values(["inj_permille", "topology", "zone"]).reset_index(drop=True)
    return out


def make_frame(
    df: pd.DataFrame,
    inj: int,
    out_png: Path,
    y_max: float,
) -> None:
    cur = df[df["inj_permille"] == inj].copy()

    # 固定順序
    zone_order = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]
    topo_order = ["Torus", "FBFly128"]

    xpos = []
    heights = []
    labels = []
    colors = []

    zone_colors = {
        "ELITE": "#1f77b4",
        "EGALITARIAN": "#ff7f0e",
        "RESCUE": "#2ca02c",
        "ADAPTIVE": "#d62728",
    }

    x = 0
    for topo in topo_order:
        for zone in zone_order:
            row = cur[(cur["topology"] == topo) & (cur["zone"] == zone)]
            if len(row) == 0:
                val = 0.0
            else:
                val = float(row["avg_q_occ"].iloc[0])

            xpos.append(x)
            heights.append(val)
            labels.append(f"{topo}\n{zone}")
            colors.append(zone_colors[zone])
            x += 1

        x += 0.7  # 兩個 topology 中間留空

    plt.figure(figsize=(10, 5.8))
    plt.bar(xpos, heights, color=colors)

    plt.xticks(xpos, labels, rotation=30, ha="right")
    plt.ylabel("Average queue occupancy")
    plt.ylim(0, y_max)
    plt.title(f"Zone Congestion Comparison (inj = {inj} permille)")
    plt.grid(axis="y", alpha=0.3)
    plt.tight_layout()
    plt.savefig(out_png, dpi=180)
    plt.close()


def main() -> None:
    if len(sys.argv) != 4:
        print(
            "Usage: python3 scripts/make_zone_congestion_gif.py "
            "<torus_exp_dir> <fbfly_exp_dir> <out_gif>"
        )
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    out_gif = Path(sys.argv[3])

    torus_df = load_zone_q(torus_dir, "Torus")
    fbfly_df = load_zone_q(fbfly_dir, "FBFly128")
    df = pd.concat([torus_df, fbfly_df], ignore_index=True)

    inj_list = sorted(df["inj_permille"].unique())
    y_max = float(df["avg_q_occ"].max()) * 1.10

    tmp_dir = out_gif.parent / f".tmp_zone_gif_frames"
    tmp_dir.mkdir(parents=True, exist_ok=True)

    frame_paths = []
    for inj in inj_list:
        frame_path = tmp_dir / f"frame_{inj:04d}.png"
        make_frame(df, inj, frame_path, y_max)
        frame_paths.append(frame_path)

    images = [imageio.imread(p) for p in frame_paths]
    imageio.mimsave(out_gif, images, duration=0.7, loop=0)

    print(f"Saved GIF to {out_gif}")


if __name__ == "__main__":
    main()