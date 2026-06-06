from __future__ import annotations

import csv
from pathlib import Path

import matplotlib.pyplot as plt


def load_summary(csv_path: Path) -> dict[str, list[float]]:
    data: dict[str, list[float]] = {
        "inj_permille": [],
        "sim_cycles": [],
        "done_vip": [],
        "done_normal": [],
        "avg_rt_vip": [],
        "avg_rt_normal": [],
        "avg_hops_vip": [],
        "avg_hops_normal": [],
        "min_rt_vip": [],
        "max_rt_vip": [],
        "min_rt_normal": [],
        "max_rt_normal": [],
    }

    with csv_path.open("r", newline="") as f:
        reader = csv.DictReader(f)
        for row in reader:
            for key in data:
                data[key].append(float(row[key]))

    return data


def save_plot(x, y1, y2, xlabel: str, ylabel: str, label1: str, label2: str, out_path: Path) -> None:
    plt.figure(figsize=(8, 5))
    plt.plot(x, y1, marker="o", label=label1)
    plt.plot(x, y2, marker="s", label=label2)
    plt.xlabel(xlabel)
    plt.ylabel(ylabel)
    plt.title(f"{ylabel} vs {xlabel}")
    plt.grid(True, alpha=0.3)
    plt.legend()
    plt.tight_layout()
    plt.savefig(out_path, dpi=160)
    plt.close()


def save_single_plot(x, y, xlabel: str, ylabel: str, out_path: Path) -> None:
    plt.figure(figsize=(8, 5))
    plt.plot(x, y, marker="o")
    plt.xlabel(xlabel)
    plt.ylabel(ylabel)
    plt.title(f"{ylabel} vs {xlabel}")
    plt.grid(True, alpha=0.3)
    plt.tight_layout()
    plt.savefig(out_path, dpi=160)
    plt.close()


def main() -> None:
    base_dir = Path(__file__).resolve().parent.parent
    csv_path = base_dir / "results" / "sweep" / "final_summary_all.csv"
    out_dir = base_dir / "results" / "sweep" / "plots"
    out_dir.mkdir(parents=True, exist_ok=True)

    if not csv_path.exists():
        raise FileNotFoundError(f"Summary CSV not found: {csv_path}")

    data = load_summary(csv_path)

    x = [v / 1000.0 for v in data["inj_permille"]]

    save_plot(
        x,
        data["avg_rt_vip"],
        data["avg_rt_normal"],
        xlabel="Injection rate",
        ylabel="Average return time",
        label1="VIP",
        label2="NORMAL",
        out_path=out_dir / "avg_return_time_vs_injection.png",
    )

    save_plot(
        x,
        data["avg_hops_vip"],
        data["avg_hops_normal"],
        xlabel="Injection rate",
        ylabel="Average hops",
        label1="VIP",
        label2="NORMAL",
        out_path=out_dir / "avg_hops_vs_injection.png",
    )

    save_plot(
        x,
        data["done_vip"],
        data["done_normal"],
        xlabel="Injection rate",
        ylabel="Delivered packets",
        label1="VIP",
        label2="NORMAL",
        out_path=out_dir / "delivered_packets_vs_injection.png",
    )

    vip_advantage = [
        normal - vip for vip, normal in zip(data["avg_rt_vip"], data["avg_rt_normal"])
    ]
    save_single_plot(
        x,
        vip_advantage,
        xlabel="Injection rate",
        ylabel="NORMAL avg_rt - VIP avg_rt",
        out_path=out_dir / "vip_latency_advantage_vs_injection.png",
    )

    print("[PLOT] done")
    print(f"[PLOT] input : {csv_path}")
    print(f"[PLOT] output: {out_dir}")


if __name__ == "__main__":
    main()