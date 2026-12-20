#!/usr/bin/env python3
"""
cache_perf.py — Phase 3: Ideal Memory vs Direct-Mapped Cache CPI & Hit-Rate Report.

Runs Phase 3 locality benchmarks on both Verilator builds:
  - obj_dir_nocache/Vtb_core (CACHE_ENABLE=0, ideal single-cycle memory)
  - obj_dir/Vtb_core         (CACHE_ENABLE=1, 256 B direct-mapped I/D caches)

Verifies every run against sw/golden_model.py, parses PERF and CACHE output lines,
prints a Markdown table, and saves it to Results/Phase3/Cache/cache_cpi_comparison.md.

Usage: make perf-cache
"""
import os
import re
import subprocess
import sys

BENCHMARKS = [
    "tb/programs/phase3_spatial_locality.s",
    "tb/programs/phase3_temporal_locality.s",
    "tb/programs/phase3_conflict_thrash.s",
    "tb/programs/phase3_subword_cache.s",
    "tb/programs/phase2_perf_loop.s",
    "tb/programs/phase2_perf_nested.s",
]

SIM_IDEAL  = "obj_dir_nocache/Vtb_core"
SIM_CACHED = "obj_dir/Vtb_core"
OUT_PATH   = "Results/Phase3/Cache/cache_cpi_comparison.md"


def run_bench(prog, sim):
    r = subprocess.run(
        [sys.executable, "sw/run_test.py", prog, "--sim", sim, "--max-cycles", "20000"],
        capture_output=True, text=True
    )
    out = r.stdout + r.stderr
    ok = (r.returncode == 0) and ("PASS:" in out)
    pm = re.search(r"^PERF (.*)$", out, re.M)
    cm = re.search(r"^CACHE (.*)$", out, re.M)
    perf  = dict(re.findall(r"(\w+)=(\S+)", pm.group(1))) if pm else None
    cache = dict(re.findall(r"(\w+)=(\S+)", cm.group(1))) if cm else None
    return ok, perf, cache


def main():
    lines = [
        "| Benchmark | Instrs | Ideal Cycles | Ideal CPI | Cached Cycles | Cached CPI | "
        "CPI Impact | I-Cache Hit% (H/M) | D-Cache Hit% (H/M) | Combined Hit% | Status |",
        "|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|:---:|",
    ]
    all_ok = True

    for prog in BENCHMARKS:
        name = os.path.basename(prog)[:-2]
        ok_i, perf_i, _       = run_bench(prog, SIM_IDEAL)
        ok_c, perf_c, cache_c = run_bench(prog, SIM_CACHED)
        ok = ok_i and ok_c and (perf_i is not None) and (perf_c is not None) and (cache_c is not None)
        all_ok &= ok

        if not ok:
            lines.append(f"| {name} | n/a | | | | | | | | | FAIL |")
            continue

        cpi_i = float(perf_i["cpi"])
        cpi_c = float(perf_c["cpi"])
        cpi_delta = cpi_c - cpi_i
        slowdown  = int(perf_c["cycles"]) / int(perf_i["cycles"])

        lines.append(
            f"| {name} | {perf_c['instrs']} | {perf_i['cycles']} | {cpi_i:.3f} | "
            f"{perf_c['cycles']} | {cpi_c:.3f} | +{cpi_delta:.3f} ({slowdown:.2f}x) | "
            f"{cache_c['ic_hit_rate']}% ({cache_c['ic_hits']}/{cache_c['ic_misses']}) | "
            f"{cache_c['dc_hit_rate']}% ({cache_c['dc_hits']}/{cache_c['dc_misses']}) | "
            f"{cache_c['tot_hit_rate']}% | PASS |"
        )

    table = "\n".join(lines)
    print(table)
    os.makedirs(os.path.dirname(OUT_PATH), exist_ok=True)
    with open(OUT_PATH, "w", encoding="utf-8") as f:
        f.write(table + "\n")
    print(f"\nSaved to {OUT_PATH}")
    sys.exit(0 if all_ok else 1)


if __name__ == "__main__":
    main()
