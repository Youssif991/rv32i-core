#!/usr/bin/env python3
"""
cov_report.py : run the regression, aggregate functional-coverage hit counts
and write reports/functional_coverage_report.md.

Usage (from the repo root, after `make build`):
    python3 sw/cov_report.py --sim obj_dir/Vtb_core
    python3 sw/cov_report.py --sim obj_dir/Vtb_core --list tests/regression_list.txt

--list file format, one test per line (# starts a comment):
    tb/programs/phase1_load_use.s --expected-stalls 1
    tb/programs/phase2_exceptions.s --trap-vector 0x40
"""
import argparse
import re
import shutil
import subprocess
import sys
from pathlib import Path

DEFAULT_TESTS = [
    # Phase 0: baseline
    ("tb/programs/sample_hazards.s", []),

    # Phase 1: forwarding and load-use hazards
    ("tb/programs/phase1_exmem_forward.s", []),
    ("tb/programs/phase1_memwb_forward.s", []),
    ("tb/programs/phase1_forward_priority.s", []),
    ("tb/programs/phase1_load_use.s", ["--expected-stalls", "1"]),
    ("tb/programs/phase1_x0.s", []),

    # Phase 2 tests will be added when their programs are implemented.
]

# Points that cannot be hit by any RV32I instruction (excluded from the percentage).
UNREACHABLE = {
    "FC_FWD_06c_rs1_unused":
        "no RV32I instruction reads rs2 without reading rs1",
}

POINT_RE = re.compile(r"^\s*(FC_FWD_\w+)\s*:\s*(\d+)")


def load_list(path):
    tests = []
    for line in Path(path).read_text().splitlines():
        line = line.split("#", 1)[0].strip()
        if line:
            parts = line.split()
            tests.append((parts[0], parts[1:]))
    return tests


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--list", default=None)
    ap.add_argument("--out", default="reports/functional_coverage_report.md")
    ap.add_argument("--max-cycles", default="1000")
    args = ap.parse_args()

    tests = load_list(args.list) if args.list else DEFAULT_TESTS
    cov_dir = Path("reports/coverage")
    cov_dir.mkdir(parents=True, exist_ok=True)
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)

    totals = {}      # point -> total hits
    hit_by = {}      # point -> [test names]
    results = []     # (test, status)
    dats = []

    for prog, extra in tests:
        name = Path(prog).stem
        Path("coverage.dat").unlink(missing_ok=True)
        cmd = [sys.executable, "sw/run_test.py", prog, "--sim", args.sim]
        if "--max-cycles" not in extra:
            cmd += ["--max-cycles", args.max_cycles]
        cmd += extra
        proc = subprocess.run(cmd, capture_output=True, text=True)
        out = proc.stdout + proc.stderr
        (cov_dir / f"{name}.log").write_text(out)

        ok = proc.returncode == 0 and "PASS:" in out
        results.append((name, "PASS" if ok else "FAIL"))

        for line in out.splitlines():
            m = POINT_RE.match(line)
            if m:
                pt, n = m.group(1), int(m.group(2))
                totals[pt] = totals.get(pt, 0) + n
                if n > 0:
                    hit_by.setdefault(pt, []).append(name)

        if Path("coverage.dat").exists():
            dst = cov_dir / f"{name}.dat"
            shutil.copy("coverage.dat", dst)
            dats.append(str(dst))

    reachable = [p for p in totals if p not in UNREACHABLE]
    hit = [p for p in reachable if totals[p] > 0]
    pct = 100.0 * len(hit) / len(reachable) if reachable else 0.0

    L = []
    L.append("# Functional coverage report: forwarding (Group 2)\n")
    L.append(f"**Coverage: {len(hit)} / {len(reachable)} reachable points hit ({pct:.1f}%)**\n")
    L.append("## Coverage points\n")
    L.append("| Point | Total hits | Status | Hit by |")
    L.append("|---|---:|---|---|")
    for pt in sorted(totals):
        if pt in UNREACHABLE:
            status, by = f"N/A ({UNREACHABLE[pt]})", ""
        elif totals[pt] > 0:
            status, by = "HIT", ", ".join(hit_by[pt])
        else:
            status, by = "**NOT HIT**", ""
        L.append(f"| {pt} | {totals[pt]} | {status} | {by} |")

    L.append("\n## Tests run\n")
    L.append("| Test | Result |")
    L.append("|---|---|")
    for name, st in results:
        L.append(f"| {name} | {st} |")

    missing = [p for p in sorted(reachable) if totals[p] == 0]
    if missing:
        L.append("\n## Holes (need new directed tests)\n")
        for p in missing:
            L.append(f"- {p}")

    # Merge Verilator's own coverage (cover properties, line, toggle).
    if dats and shutil.which("verilator_coverage"):
        merged = cov_dir / "merged.dat"
        subprocess.run(["verilator_coverage", "--write", str(merged), *dats], check=False)
        subprocess.run(["verilator_coverage", "--annotate", str(cov_dir / "annotated"),
                        str(merged)], check=False)
        L.append(f"\nMerged Verilator coverage: `{merged}`; annotated sources in "
                 f"`{cov_dir / 'annotated'}`.")

    Path(args.out).write_text("\n".join(L) + "\n")
    print("\n".join(L))
    print(f"\nWrote {args.out}")
    sys.exit(0 if all(s == "PASS" for _, s in results) else 1)


if __name__ == "__main__":
    main()