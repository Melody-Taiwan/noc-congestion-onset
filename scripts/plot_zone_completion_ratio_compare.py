#!/usr/bin/env python3
import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

INJ_LIST = [50,100,150,200,250,300,350,400,450,500,550,600,650,700,750,800,850,900]
ZONE_ORDER = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]

ZONE_DONE_COLS = {
    "ELITE": "done_elite",
    "EGALITARIAN": "done_egalitarian",
    "RESCUE": "done_rescue",
    "ADAPTIVE": "done_adaptive",
}

ZONE_INJ_COLS = {
    "ELITE": "inj_elite",
    "EGALITARIAN": "inj_egalitarian",
    "RESCUE": "inj_rescue",
    "ADAPTIVE": "inj_adaptive",
}


def load_zone_sweep(base_dir: Path, prefix: str):
    rows = []
    for inj in INJ_LIST:
        f = base_dir / f"{prefix}{inj}.csv"
        if not f.exists():
            continue

        df = pd.read_csv(f)
        if len(df) == 0:
            continue

        last = df.iloc[-1]

        for zone in ZONE_ORDER:
            done_col = ZONE_DONE_COLS[zone]
            inj_col = ZONE_INJ_COLS[zone]

            if done_col not in df.columns:
                raise ValueError(f"{f} missing column: {done_col}")
            if inj_col not in df.columns:
                raise ValueError(f"{f} missing column: {inj_col}")

            done_val = last[done_col]
            inj_val = last[inj_col]

            if inj_val > 0:
                ratio = done_val / inj_val
            else:
                ratio = float("nan")

            rows.append({
                "inj_permille": inj,
                "zone": zone,
                "done_count": done_val,
                "inj_count": inj_val,
                "completion_ratio": ratio,
            })

    out = pd.DataFrame(rows)
    if len(out) == 0:
        return out

    out["zone"] = pd.Categorical(out["zone"], categories=ZONE_ORDER, ordered=True)
    return out.sort_values(["zone", "inj_permille"]).reset_index(drop=True)


def plot_metric(torus, fbfly, metric, ylabel, filename, outdir: Path):
    plt.figure(figsize=(9, 5.5))

    for zone in ZONE_ORDER:
        t = torus[torus["zone"] == zone]
        f = fbfly[fbfly["zone"] == zone]

        if len(t) > 0:
            plt.plot(t["inj_permille"], t[metric], marker="o", label=f"Torus {zone}")
        if len(f) > 0:
            plt.plot(f["inj_permille"], f[metric], marker="s", linestyle="--", label=f"FBFly128 {zone}")

    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(f"{ylabel} by governance zone")
    plt.grid(True, alpha=0.3)
    plt.legend(ncol=2, fontsize=9)
    plt.tight_layout()
    plt.savefig(outdir / filename, dpi=200)
    plt.close()


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 scripts/plot_zone_completion_ratio_compare.py <torus_results_dir> <fbfly_experiment_dir> <outdir>")
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    # torus: results/zone_dynamics_summary_50.csv
    torus = load_zone_sweep(torus_dir, "zone_dynamics_summary_")

    # fbfly: results/experiments/fbfly128_hetero_v1/zone_dynamics_summary_50.csv
    fbfly = load_zone_sweep(fbfly_dir, "zone_dynamics_summary_")

    if len(torus) == 0:
        raise ValueError("No torus zone dynamics files found.")
    if len(fbfly) == 0:
        raise ValueError("No fbfly zone dynamics files found.")

    plot_metric(
        torus, fbfly,
        "completion_ratio",
        "Zone completion ratio",
        "zone_completion_ratio_compare.png",
        outdir
    )

    plot_metric(
        torus, fbfly,
        "done_count",
        "Zone done count",
        "zone_done_count_compare.png",
        outdir
    )

    plot_metric(
        torus, fbfly,
        "inj_count",
        "Zone injected count",
        "zone_injected_count_compare.png",
        outdir
    )

    torus = torus.rename(columns={
        "done_count": "torus_done_count",
        "inj_count": "torus_inj_count",
        "completion_ratio": "torus_completion_ratio",
    })
    fbfly = fbfly.rename(columns={
        "done_count": "fbfly_done_count",
        "inj_count": "fbfly_inj_count",
        "completion_ratio": "fbfly_completion_ratio",
    })

    merged = pd.merge(
        torus,
        fbfly,
        on=["inj_permille", "zone"],
        how="outer"
    ).sort_values(["zone", "inj_permille"])

    merged.to_csv(outdir / "zone_completion_ratio_compare_table.csv", index=False)

    print(f"Saved zone completion ratio comparison to: {outdir}")


if __name__ == "__main__":
    main()