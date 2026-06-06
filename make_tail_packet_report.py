#!/usr/bin/env python3
import argparse
from pathlib import Path
import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def normalize_class(series: pd.Series) -> pd.Series:
    s = series.astype(str).str.strip().str.upper()
    return s.map(lambda x: "VIP" if x in {"1", "VIP", "TRUE"} else "NORMAL")


def load_lifecycle(path: Path, inj: int) -> pd.DataFrame:
    df = pd.read_csv(path)
    if "return_time" not in df.columns and {"birth_cycle", "death_cycle"} <= set(df.columns):
        df["return_time"] = df["death_cycle"] - df["birth_cycle"]
    if "return_time" not in df.columns:
        raise ValueError(f"No return_time column in {path}")
    if "class" in df.columns:
        df["traffic_class"] = normalize_class(df["class"])
    elif "class_is_vip" in df.columns:
        df["traffic_class"] = df["class_is_vip"].map(lambda x: "VIP" if int(x) == 1 else "NORMAL")
    else:
        df["traffic_class"] = "UNKNOWN"
    df["inj_permille"] = inj
    return df


def candidate_cols(df: pd.DataFrame):
    keep = []
    preferred = [
        "packet_id", "pkt_id",
        "traffic_class", "return_time", "hops",
        "birth_cycle", "death_cycle",
        "src_x", "src_y", "src_z",
        "dst_x", "dst_y", "dst_z",
        "src", "dst",
    ]
    for c in preferred:
        if c in df.columns:
            keep.append(c)
    for c in df.columns:
        if c not in keep and any(k in c.lower() for k in ["src", "dst", "hop", "class", "return", "birth", "death", "packet", "pkt"]):
            keep.append(c)
    keep.append("inj_permille")
    return [c for c in keep if c in df.columns]


def summarize_tail(df: pd.DataFrame, inj: int):
    rows = []
    for cls, sub in df.groupby("traffic_class"):
        vals = sub["return_time"].dropna()
        if len(vals) == 0:
            continue
        thr95 = float(vals.quantile(0.95))
        thr99 = float(vals.quantile(0.99))
        tail95 = sub[sub["return_time"] >= thr95]
        tail99 = sub[sub["return_time"] >= thr99]
        row = {
            "inj_permille": inj,
            "traffic_class": cls,
            "n_packets": int(len(sub)),
            "mean_return_time": float(vals.mean()),
            "p95_return_time": thr95,
            "p99_return_time": thr99,
            "max_return_time": float(vals.max()),
            "tail95_count": int(len(tail95)),
            "tail99_count": int(len(tail99)),
        }
        if "hops" in sub.columns:
            row["mean_hops"] = float(sub["hops"].mean())
            row["tail95_mean_hops"] = float(tail95["hops"].mean()) if len(tail95) else None
            row["tail99_mean_hops"] = float(tail99["hops"].mean()) if len(tail99) else None
        rows.append(row)
    return rows


def top_tail_packets(df: pd.DataFrame, inj: int, topk: int, outdir: Path):
    cols = candidate_cols(df)
    top = df.sort_values("return_time", ascending=False).head(topk)[cols].copy()
    top.to_csv(outdir / f"tail_top_packets_inj{inj}.csv", index=False)
    return top


def summarize_tail_routes(df: pd.DataFrame, inj: int, outdir: Path):
    group_cols = ["traffic_class"]
    for cset in [["src_x", "src_y", "src_z", "dst_x", "dst_y", "dst_z"], ["src", "dst"]]:
        if set(cset) <= set(df.columns):
            group_cols += cset
            break

    thr99 = float(df["return_time"].quantile(0.99))
    tail = df[df["return_time"] >= thr99].copy()
    if len(tail) == 0:
        return None

    agg = (
        tail.groupby(group_cols, dropna=False)
        .agg(
            n_packets=("return_time", "size"),
            mean_return_time=("return_time", "mean"),
            max_return_time=("return_time", "max"),
            mean_hops=("hops", "mean") if "hops" in tail.columns else ("return_time", "mean"),
        )
        .reset_index()
        .sort_values(["n_packets", "max_return_time"], ascending=[False, False])
    )
    agg["inj_permille"] = inj
    agg.to_csv(outdir / f"tail_route_summary_inj{inj}.csv", index=False)
    return agg


def plot_tail_thresholds(summary_df: pd.DataFrame, out_path: Path):
    fig, ax = plt.subplots(figsize=(8, 5))
    for cls, sub in summary_df.groupby("traffic_class"):
        sub = sub.sort_values("inj_permille")
        ax.plot(sub["inj_permille"], sub["p95_return_time"], marker="o", linewidth=2, label=f"{cls} p95")
        ax.plot(sub["inj_permille"], sub["p99_return_time"], marker="o", linewidth=2, linestyle="--", label=f"{cls} p99")
    ax.set_title("Tail thresholds across selected injection rates")
    ax.set_xlabel("inj_permille")
    ax.set_ylabel("return_time")
    ax.grid(True, alpha=0.3)
    ax.legend(ncol=2)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Identify the slowest tail packets near the transition band.")
    ap.add_argument("--indir", required=True, help="Folder containing torus_packet_lifecycle_<inj>.csv")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True, help="e.g. 125 130 135 140")
    ap.add_argument("--topk", type=int, default=50)
    ap.add_argument("--outdir", default="results/tail_packet_report")
    args = ap.parse_args()

    indir = Path(args.indir)
    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    summary_rows = []
    for inj in args.rates:
        path = indir / f"{args.tag}_packet_lifecycle_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        df = load_lifecycle(path, inj)
        top_tail_packets(df, inj, args.topk, outdir)
        summarize_tail_routes(df, inj, outdir)
        summary_rows.extend(summarize_tail(df, inj))

    summary_df = pd.DataFrame(summary_rows).sort_values(["inj_permille", "traffic_class"])
    summary_df.to_csv(outdir / "tail_summary_across_inj.csv", index=False)
    plot_tail_thresholds(summary_df, outdir / "tail_thresholds.png")

    readme = outdir / "README.txt"
    readme.write_text(
        "Main outputs:\n"
        "- tail_top_packets_inj<inj>.csv : top-k slowest packets at each inj\n"
        "- tail_route_summary_inj<inj>.csv : which classes / src-dst patterns dominate the extreme tail\n"
        "- tail_summary_across_inj.csv : p95/p99/max summary by class\n"
        "- tail_thresholds.png : p95/p99 curves across inj\n\n"
        "Questions to ask:\n"
        "1) Do the slowest packets skew VIP or NORMAL?\n"
        "2) Do they concentrate on specific src/dst patterns?\n"
        "3) Do tail packets have unusually high hop counts?\n",
        encoding="utf-8"
    )
    print(f"Saved tail packet report to {outdir}")
    print(summary_df.to_string(index=False))


if __name__ == "__main__":
    main()
