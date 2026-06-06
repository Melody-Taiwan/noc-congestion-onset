#!/usr/bin/env python3
import argparse
from pathlib import Path

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt


def load_final_summaries(indir: Path, tag: str, rates):
    rows = []
    for inj in rates:
        path = indir / f"{tag}_final_summary_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        df = pd.read_csv(path)
        if len(df) == 0:
            continue
        row = df.iloc[0].to_dict()
        row["inj_permille"] = int(row.get("inj_permille", inj))
        rows.append(row)
    if not rows:
        raise ValueError("No final summary rows loaded.")
    return pd.DataFrame(rows).sort_values("inj_permille").reset_index(drop=True)


def normalize_class(df: pd.DataFrame) -> pd.DataFrame:
    out = df.copy()
    if "traffic_class" in out.columns:
        cls = out["traffic_class"].astype(str).str.strip().str.upper()
        out["traffic_class"] = cls.map(lambda x: "VIP" if x in {"1", "VIP", "TRUE"} else "NORMAL")
        return out
    if "class" in out.columns:
        cls = out["class"].astype(str).str.strip().str.upper()
        out["traffic_class"] = cls.map(lambda x: "VIP" if x in {"1", "VIP", "TRUE"} else "NORMAL")
        return out
    if "class_is_vip" in out.columns:
        out["traffic_class"] = out["class_is_vip"].map(lambda x: "VIP" if int(x) == 1 else "NORMAL")
        return out
    out["traffic_class"] = "UNKNOWN"
    return out


def load_lifecycle_std(indir: Path, tag: str, rates):
    rows = []
    for inj in rates:
        path = indir / f"{tag}_packet_lifecycle_{inj}.csv"
        if not path.exists():
            raise FileNotFoundError(f"Missing file: {path}")
        df = pd.read_csv(path)
        if "return_time" not in df.columns and {"birth_cycle", "death_cycle"} <= set(df.columns):
            df["return_time"] = df["death_cycle"] - df["birth_cycle"]
        if "return_time" not in df.columns:
            raise ValueError(f"No return_time column in {path}")
        df = normalize_class(df)

        vip = df[df["traffic_class"] == "VIP"]["return_time"]
        normal = df[df["traffic_class"] == "NORMAL"]["return_time"]
        system = df["return_time"]

        rows.append({
            "inj_permille": inj,
            "std_rt_vip": float(vip.std()) if len(vip) > 1 else 0.0,
            "std_rt_normal": float(normal.std()) if len(normal) > 1 else 0.0,
            "std_rt_system": float(system.std()) if len(system) > 1 else 0.0,
            "mean_rt_system_lifecycle": float(system.mean()),
            "max_rt_system_lifecycle": float(system.max()),
        })
    return pd.DataFrame(rows).sort_values("inj_permille").reset_index(drop=True)


def minmax01(s: pd.Series) -> pd.Series:
    s = s.astype(float)
    lo, hi = s.min(), s.max()
    if hi - lo == 0:
        return pd.Series([0.0] * len(s), index=s.index)
    return (s - lo) / (hi - lo)


def build_onset_score(final_df: pd.DataFrame, std_df: pd.DataFrame):
    out = final_df.merge(std_df, on="inj_permille", how="left")

    out["mean_rt_system"] = (out["avg_rt_vip"] + out["avg_rt_normal"]) / 2.0
    out["delivery_system"] = (out["delivery_ratio_vip"] + out["delivery_ratio_normal"]) / 2.0
    out["max_rt_system"] = out[["max_rt_vip", "max_rt_normal"]].max(axis=1)

    # Use lifecycle-derived std as the main volatility signal
    out["delta_mean_rt"] = out["mean_rt_system"].diff().fillna(0.0)
    out["delta_std_rt"] = out["std_rt_system"].diff().fillna(0.0)
    out["delta_max_rt"] = out["max_rt_system"].diff().fillna(0.0)

    # positive means delivery got worse
    out["delivery_drop"] = (-out["delivery_system"].diff()).fillna(0.0)
    out["delivery_drop"] = out["delivery_drop"].clip(lower=0.0)

    # normalize
    out["n_delta_mean_rt"] = minmax01(out["delta_mean_rt"])
    out["n_delta_std_rt"] = minmax01(out["delta_std_rt"])
    out["n_delta_max_rt"] = minmax01(out["delta_max_rt"])
    out["n_delivery_drop"] = minmax01(out["delivery_drop"])

    # v2 scores
    out["onset_score_v2"] = (
        out["n_delta_std_rt"] +
        out["n_delta_max_rt"] +
        out["n_delivery_drop"]
    ) / 3.0

    out["onset_score_v2_plus_mean"] = (
        0.35 * out["n_delta_std_rt"] +
        0.35 * out["n_delta_max_rt"] +
        0.20 * out["n_delivery_drop"] +
        0.10 * out["n_delta_mean_rt"]
    )

    thr = 0.7 * float(out["onset_score_v2"].max())
    cand = out[out["onset_score_v2"] >= thr]
    onset_inj = int(cand.iloc[0]["inj_permille"]) if len(cand) else None

    return out, onset_inj, thr


def plot_components(df: pd.DataFrame, out_path: Path, onset_inj, thr):
    fig, ax = plt.subplots(figsize=(9, 5))
    ax.plot(df["inj_permille"], df["n_delta_std_rt"], marker="o", linewidth=2, label="normalized Δstd")
    ax.plot(df["inj_permille"], df["n_delta_max_rt"], marker="o", linewidth=2, label="normalized Δmax")
    ax.plot(df["inj_permille"], df["n_delivery_drop"], marker="o", linewidth=2, label="normalized delivery drop")
    ax.plot(df["inj_permille"], df["n_delta_mean_rt"], marker="o", linewidth=2, linestyle="--", label="normalized Δmean")
    if onset_inj is not None:
        ax.axvline(onset_inj, linestyle="--", alpha=0.7, label=f"suggested onset = {onset_inj}")
    ax.set_title("Onset components (v2 with lifecycle std)")
    ax.set_xlabel("inj_permille")
    ax.set_ylabel("normalized component")
    ax.grid(True, alpha=0.3)
    ax.legend(ncol=2)
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def plot_scores(df: pd.DataFrame, out_path: Path, onset_inj, thr):
    fig, ax = plt.subplots(figsize=(9, 5))
    ax.plot(df["inj_permille"], df["onset_score_v2"], marker="o", linewidth=2, label="onset_score_v2")
    ax.plot(df["inj_permille"], df["onset_score_v2_plus_mean"], marker="o", linewidth=2, linestyle="--", label="v2 + mean")
    ax.axhline(thr, linestyle=":", alpha=0.7, label=f"0.7*max(v2) = {thr:.3f}")
    if onset_inj is not None:
        ax.axvline(onset_inj, linestyle="--", alpha=0.7, label=f"suggested onset = {onset_inj}")
    ax.set_title("Onset score across injection rate (v2)")
    ax.set_xlabel("inj_permille")
    ax.set_ylabel("score")
    ax.grid(True, alpha=0.3)
    ax.legend()
    fig.tight_layout()
    fig.savefig(out_path, dpi=180)
    plt.close(fig)


def main():
    ap = argparse.ArgumentParser(description="Onset score v2 with lifecycle-derived std.")
    ap.add_argument("--indir", required=True, help="Folder containing torus_final_summary_<inj>.csv and torus_packet_lifecycle_<inj>.csv")
    ap.add_argument("--tag", default="torus")
    ap.add_argument("--rates", nargs="+", type=int, required=True)
    ap.add_argument("--outdir", default="results/onset_score_v2")
    args = ap.parse_args()

    outdir = Path(args.outdir)
    outdir.mkdir(parents=True, exist_ok=True)

    final_df = load_final_summaries(Path(args.indir), args.tag, args.rates)
    std_df = load_lifecycle_std(Path(args.indir), args.tag, args.rates)
    scored, onset_inj, thr = build_onset_score(final_df, std_df)

    std_df.to_csv(outdir / f"{args.tag}_lifecycle_std_table.csv", index=False)
    scored.to_csv(outdir / f"{args.tag}_onset_score_table_v2.csv", index=False)

    plot_components(scored, outdir / "01_onset_components_v2.png", onset_inj, thr)
    plot_scores(scored, outdir / "02_onset_score_v2.png", onset_inj, thr)

    readme = outdir / "README.txt"
    readme.write_text(
        "Onset score v2\n\n"
        "Lifecycle-derived volatility is now merged in.\n"
        "Fields:\n"
        "- std_rt_system = std(return_time) from packet_lifecycle_<inj>.csv\n"
        "- mean_rt_system = (avg_rt_vip + avg_rt_normal)/2 from final summary\n"
        "- max_rt_system = max(max_rt_vip, max_rt_normal) from final summary\n"
        "- delivery_system = (delivery_ratio_vip + delivery_ratio_normal)/2 from final summary\n\n"
        "Deltas:\n"
        "- delta_std_rt, delta_max_rt, delta_mean_rt, delivery_drop\n\n"
        "Scores:\n"
        "- onset_score_v2 = (n_delta_std_rt + n_delta_max_rt + n_delivery_drop)/3\n"
        "- onset_score_v2_plus_mean = 0.35*n_delta_std_rt + 0.35*n_delta_max_rt + 0.20*n_delivery_drop + 0.10*n_delta_mean_rt\n\n"
        "Suggested onset rule:\n"
        "- first inj whose onset_score_v2 >= 0.7 * max(onset_score_v2)\n",
        encoding="utf-8"
    )

    print(f"Saved onset-score v2 outputs to {outdir}")
    print(f"Suggested onset inj: {onset_inj}")
    print(scored.to_string(index=False))


if __name__ == "__main__":
    main()
