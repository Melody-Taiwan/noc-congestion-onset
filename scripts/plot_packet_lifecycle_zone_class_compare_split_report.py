#!/usr/bin/env python3
import sys
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

INJ_LIST = [50,100,150,200,250,300,350,400,450,500,550,600,650,700,750,800,850,900]
ZONE_ORDER = ["ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"]
CLASS_ORDER = ["VIP", "NORMAL"]

XSIZE = 4
YSIZE = 4


def node_zone_from_src_id(src_id: int) -> str:
    z = src_id // (XSIZE * YSIZE)
    if z < 2:
        return "ELITE"
    elif z < 4:
        return "EGALITARIAN"
    elif z < 6:
        return "RESCUE"
    else:
        return "ADAPTIVE"


def load_lifecycle_sweep(base_dir: Path, prefix: str):
    rows = []
    for inj in INJ_LIST:
        f = base_dir / f"{prefix}{inj}.csv"
        if not f.exists():
            continue

        df = pd.read_csv(f)
        required = ["pkt_id", "class", "src_id", "return_time", "hops"]
        for col in required:
            if col not in df.columns:
                raise ValueError(f"{f} missing column: {col}")

        df["class"] = df["class"].astype(str).str.strip().str.upper()
        df["zone"] = df["src_id"].apply(node_zone_from_src_id)

        grouped = (
            df.groupby(["zone", "class"], dropna=False)
              .agg(
                  done_count=("pkt_id", "count"),
                  avg_rt=("return_time", "mean"),
                  avg_hops=("hops", "mean"),
              )
              .reset_index()
        )

        grouped["avg_rt_per_hop"] = grouped["avg_rt"] / grouped["avg_hops"]

        for _, r in grouped.iterrows():
            rows.append({
                "inj_permille": inj,
                "zone": r["zone"],
                "class": r["class"],
                "done_count": r["done_count"],
                "avg_rt": r["avg_rt"],
                "avg_hops": r["avg_hops"],
                "avg_rt_per_hop": r["avg_rt_per_hop"],
            })

    out = pd.DataFrame(rows)
    if len(out) == 0:
        return out

    out["zone"] = pd.Categorical(out["zone"], categories=ZONE_ORDER, ordered=True)
    out["class"] = pd.Categorical(out["class"], categories=CLASS_ORDER, ordered=True)
    return out.sort_values(["zone", "class", "inj_permille"]).reset_index(drop=True)


def complete_grid(df: pd.DataFrame) -> pd.DataFrame:
    full_index = pd.MultiIndex.from_product(
        [ZONE_ORDER, CLASS_ORDER, INJ_LIST],
        names=["zone", "class", "inj_permille"]
    )

    if len(df) == 0:
        out = pd.DataFrame(index=full_index).reset_index()
        out["done_count"] = 0
        out["avg_rt"] = float("nan")
        out["avg_hops"] = float("nan")
        out["avg_rt_per_hop"] = float("nan")
        return out

    out = (
        df.set_index(["zone", "class", "inj_permille"])
          .reindex(full_index)
          .reset_index()
    )

    out["done_count"] = out["done_count"].fillna(0)
    out["zone"] = pd.Categorical(out["zone"], categories=ZONE_ORDER, ordered=True)
    out["class"] = pd.Categorical(out["class"], categories=CLASS_ORDER, ordered=True)
    return out.sort_values(["zone", "class", "inj_permille"]).reset_index(drop=True)


def plot_metric_for_class(df_torus, df_fbfly, metric, ylabel, cls_name, outpath):
    plt.figure(figsize=(9, 5.5))

    tcls = df_torus[df_torus["class"] == cls_name]
    fcls = df_fbfly[df_fbfly["class"] == cls_name]

    for zone in ZONE_ORDER:
        t = tcls[tcls["zone"] == zone]
        f = fcls[fcls["zone"] == zone]

        plt.plot(t["inj_permille"], t[metric], marker="o", label=f"Torus {zone}")
        plt.plot(f["inj_permille"], f[metric], marker="s", linestyle="--", label=f"FBFly128 {zone}")

    plt.xlabel("Injection rate (permille)")
    plt.ylabel(ylabel)
    plt.title(f"{ylabel} by governance zone ({cls_name})")
    plt.grid(True, alpha=0.3)
    plt.legend(ncol=2, fontsize=9)
    plt.tight_layout()
    plt.savefig(outpath, dpi=200)
    plt.close()


def export_split_tables(df_torus, df_fbfly, outdir: Path):
    for cls_name in CLASS_ORDER:
        t = df_torus[df_torus["class"] == cls_name].copy()
        f = df_fbfly[df_fbfly["class"] == cls_name].copy()

        merged = pd.merge(
            t[["inj_permille", "zone", "done_count", "avg_rt", "avg_hops", "avg_rt_per_hop"]].rename(columns={
                "done_count": "torus_done_count",
                "avg_rt": "torus_avg_rt",
                "avg_hops": "torus_avg_hops",
                "avg_rt_per_hop": "torus_avg_rt_per_hop",
            }),
            f[["inj_permille", "zone", "done_count", "avg_rt", "avg_hops", "avg_rt_per_hop"]].rename(columns={
                "done_count": "fbfly_done_count",
                "avg_rt": "fbfly_avg_rt",
                "avg_hops": "fbfly_avg_hops",
                "avg_rt_per_hop": "fbfly_avg_rt_per_hop",
            }),
            on=["inj_permille", "zone"],
            how="outer"
        ).sort_values(["zone", "inj_permille"])

        merged.to_csv(outdir / f"{cls_name.lower()}_zone_compare_table.csv", index=False)


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 scripts/plot_packet_lifecycle_zone_class_compare_split_report.py <torus_results_dir> <fbfly_experiment_dir> <outdir>")
        sys.exit(1)

    torus_dir = Path(sys.argv[1])
    fbfly_dir = Path(sys.argv[2])
    outdir = Path(sys.argv[3])
    outdir.mkdir(parents=True, exist_ok=True)

    torus = load_lifecycle_sweep(torus_dir, "packet_lifecycle_inj")
    fbfly = load_lifecycle_sweep(fbfly_dir, "packet_lifecycle_")

    if len(torus) == 0:
        raise ValueError("No torus packet lifecycle files found.")
    if len(fbfly) == 0:
        raise ValueError("No fbfly packet lifecycle files found.")

    torus = complete_grid(torus)
    fbfly = complete_grid(fbfly)

    for cls_name in CLASS_ORDER:
        plot_metric_for_class(torus, fbfly, "done_count", "Done count", cls_name,
                              outdir / f"zone_done_{cls_name.lower()}_only.png")
        plot_metric_for_class(torus, fbfly, "avg_rt", "Average return time", cls_name,
                              outdir / f"zone_avg_rt_{cls_name.lower()}_only.png")
        plot_metric_for_class(torus, fbfly, "avg_hops", "Average hops", cls_name,
                              outdir / f"zone_avg_hops_{cls_name.lower()}_only.png")
        plot_metric_for_class(torus, fbfly, "avg_rt_per_hop", "Average RT per hop", cls_name,
                              outdir / f"zone_avg_rt_per_hop_{cls_name.lower()}_only.png")

    torus.to_csv(outdir / "torus_zone_class_long.csv", index=False)
    fbfly.to_csv(outdir / "fbfly_zone_class_long.csv", index=False)
    export_split_tables(torus, fbfly, outdir)

    print(f"Saved report-ready split zone/class comparison to: {outdir}")


if __name__ == "__main__":
    main()