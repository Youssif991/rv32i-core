#!/usr/bin/env python3
"""
perf_compare.py — Phase 2: static (always not-taken) vs dynamic (2-bit BHT + BTB).

Runs every benchmark on both Verilator builds (obj_dir_static / obj_dir),
checks each run still matches the golden model, parses the PERF line printed
by tb/tb_core.sv, and prints / saves a markdown table.

Usage:  make perf
"""
import re
import subprocess
import sys

BENCHMARKS = [
    "tb/programs/phase2_perf_loop.s",
    "tb/programs/phase2_perf_nested.s",
    "tb/programs/phase2_perf_alternate.s",
    "tb/programs/phase2_perf_mod4.s",
    "tb/programs/phase2_perf_call.s",
    "tb/programs/phase2_backward.s",
    "tb/programs/phase2_branch_hazards.s",
]
BUILDS = {"static": "obj_dir_static/Vtb_core", "dynamic": "obj_dir/Vtb_core"}
OUT = "Results/Phase2/Predictor/cpi_comparison.md"


def run(prog, sim):
    r = subprocess.run(
        [sys.executable, "sw/run_test.py", prog, "--sim", sim, "--max-cycles", "5000"],
        capture_output=True, text=True)
    out = r.stdout + r.stderr
    ok = r.returncode == 0 and "PASS:" in out
    m = re.search(r"^PERF (.*)$", out, re.M)
    if not m:
        return ok, None
    return ok, dict(re.findall(r"(\w+)=(\S+)", m.group(1)))


def main():
    rows = []
    all_ok = True
    for prog in BENCHMARKS:
        res = {}
        for mode, sim in BUILDS.items():
            ok, perf = run(prog, sim)
            all_ok &= ok and perf is not None
            res[mode] = (ok, perf)
        rows.append((prog.split("/")[-1][:-2], res))

    lines = [
        "| Benchmark | Instrs | Static cycles | Static CPI | Static mispred rate | "
        "Dynamic cycles | Dynamic CPI | Dynamic mispred rate | Speedup | Correct |",
        "|---|---:|---:|---:|---:|---:|---:|---:|---:|:---:|",
    ]
    for name, res in rows:
        (so, s), (do, d) = res["static"], res["dynamic"]
        if not s or not d:
            lines.append(f"| {name} | n/a |  |  |  |  |  |  |  | FAIL |")
            continue
        sp = int(s["cycles"]) / int(d["cycles"])
        lines.append(
            f"| {name} | {d['instrs']} | {s['cycles']} | {s['cpi']} | {s['mispred_rate']}% | "
            f"{d['cycles']} | {d['cpi']} | {d['mispred_rate']}% | {sp:.2f}x | "
            f"{'PASS' if so and do else 'FAIL'} |")
    table = "\n".join(lines)
    print(table)
    import os
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w", encoding="utf-8") as f:
        f.write(table + "\n")
    print(f"\nSaved to {OUT}")
    sys.exit(0 if all_ok else 1)


if __name__ == "__main__":
    main()
