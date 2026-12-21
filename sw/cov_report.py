#!/usr/bin/env python3
"""
cov_report.py : run the full regression, aggregate ALL functional-coverage
points (FC_HZD, FC_FWD, FC_INS, FC_ALU, FC_BR, FC_MEM) and write
reports/functional_coverage_report.md (+ a CSV).

Usage (repo root, after `make build`):
    python3 sw/cov_report.py
    python3 sw/cov_report.py --sim obj_dir/Vtb_core --list tests/regression_list.txt

--list format, one test per line (# = comment):
    tb/programs/phase2_exceptions.s --trap-vector 0x40
"""
import argparse
import csv
import re
import subprocess
import sys
from collections import OrderedDict
from pathlib import Path

DEFAULT_TESTS = [
    # Phase 0 / 1
    ("tb/programs/phase0_basic.s", []),
    ("tb/programs/sample_hazards.s", []),
    ("tb/programs/phase1_exmem_forward.s", []),
    ("tb/programs/phase1_memwb_forward.s", []),
    ("tb/programs/phase1_forward_priority.s", []),
    ("tb/programs/phase1_load_use.s", ["--expected-stalls", "1"]),
    ("tb/programs/phase1_x0.s", []),
    # Phase 2
    ("tb/programs/sample_branch.s", []),
    ("tb/programs/phase2_branches.s", []),
    ("tb/programs/phase2_backward.s", []),
    ("tb/programs/phase2_edges.s", []),
    ("tb/programs/phase2_branch_hazards.s", []),
    ("tb/programs/phase2_exceptions.s", ["--trap-vector", "0x40"]),
    ("tb/programs/phase2_perf_loop.s", ["--max-cycles", "5000", "--expected-mispredicts", "2"]),
    ("tb/programs/phase2_perf_nested.s", ["--max-cycles", "5000", "--expected-mispredicts", "13"]),
    ("tb/programs/phase2_perf_call.s", ["--max-cycles", "5000", "--expected-mispredicts", "4"]),
    ("tb/programs/phase2_perf_alternate.s", ["--max-cycles", "5000"]),
    ("tb/programs/phase2_perf_mod4.s", ["--max-cycles", "5000"]),
    # Phase 3
    ("tb/programs/phase3_spatial_locality.s", ["--max-cycles", "10000"]),
    ("tb/programs/phase3_temporal_locality.s", ["--max-cycles", "20000"]),
    ("tb/programs/phase3_conflict_thrash.s", ["--max-cycles", "10000"]),
    ("tb/programs/phase3_subword_cache.s", ["--max-cycles", "5000"]),
]

# Points no RV32I program can hit (excluded from the percentage).
# Add more here with a reason if you decide a bin is unreachable.
UNREACHABLE = {
    "FC_FWD_06c_rs1_unused": "no RV32I instruction reads rs2 without reading rs1",
}

SECTIONS = OrderedDict([
    ("HZD", "Hazard unit"),
    ("FWD", "Forwarding"),
    ("INS", "Instruction / operand / immediate"),
    ("ALU", "ALU corner cases"),
    ("BR",  "Branches"),
    ("MEM", "Memory"),
])

INS_SUB = {
    "CAT": "Instruction category", "INSN": "Individual instruction",
    "RD": "rd register", "RS1": "rs1 register", "RS2": "rs2 register",
    "IMM": "Immediate values", "X": "Cross coverage",
    "REG": "Register relationships", "DIAG": "Diagnostics",
}

# FC_xxx_name            : N     (hazard/fwd/ins/alu/br)
STD_RE = re.compile(r"^\s*(FC_[A-Za-z0-9_ ]*?[A-Za-z0-9_])\s*:\s*(\d+)")
# FC_MEM_01 (LB)         : N
MEM_RE = re.compile(r"^\s*(FC_MEM_\d+)\s*\((.*?)\)\s*:\s*(\d+)")
GROUP_RE = re.compile(r"^\s*\[(Group [A-Z])\]\s*(.*)$")


def load_list(path):
    tests = []
    for line in Path(path).read_text().splitlines():
        line = line.split("#", 1)[0].strip()
        if line:
            p = line.split()
            tests.append((p[0], p[1:]))
    return tests


def classify(name, group):
    """Return (section, subgroup) for a point name."""
    parts = name.split("_")
    sec = parts[1]
    if sec == "INS":
        return sec, INS_SUB.get(parts[2], parts[2])
    if sec == "ALU":
        return sec, parts[2]
    if sec == "MEM":
        return sec, group or "Memory"
    return sec, ""


def parse_output(out, points, test):
    group = ""
    for line in out.splitlines():
        g = GROUP_RE.match(line)
        if g:
            group = f"{g.group(1)}: {g.group(2).strip()}"
            continue
        m = MEM_RE.match(line)
        if m:
            name, desc, n = m.group(1), m.group(2), int(m.group(3))
        else:
            m = STD_RE.match(line)
            if not m:
                continue
            name, desc, n = re.sub(r"\s+", "", m.group(1)), "", int(m.group(2))
        sec, sub = classify(name, group)
        p = points.setdefault(name, {"sec": sec, "sub": sub, "desc": desc,
                                     "total": 0, "tests": OrderedDict()})
        p["total"] += n
        if n > 0:
            p["tests"][test] = p["tests"].get(test, 0) + n


def pct(h, t):
    return f"{100.0 * h / t:.1f}%" if t else "n/a"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--list", default=None)
    ap.add_argument("--out", default="reports/functional_coverage_report.md")
    ap.add_argument("--max-cycles", default="1000")
    args = ap.parse_args()

    tests = load_list(args.list) if args.list else DEFAULT_TESTS
    log_dir = Path("reports/coverage")
    log_dir.mkdir(parents=True, exist_ok=True)
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)

    points, results = OrderedDict(), []
    for prog, extra in tests:
        name = Path(prog).stem
        if not Path(prog).exists():
            results.append((name, "MISSING", 0))
            print(f"[skip] {prog} not found")
            continue
        cmd = [sys.executable, "sw/run_test.py", prog, "--sim", args.sim]
        if "--max-cycles" not in extra:
            cmd += ["--max-cycles", args.max_cycles]
        cmd += extra
        print(f"[run ] {name}")
        proc = subprocess.run(cmd, capture_output=True, text=True)
        out = proc.stdout + proc.stderr
        (log_dir / f"{name}.log").write_text(out)
        ok = proc.returncode == 0 and "PASS:" in out
        before = sum(1 for p in points.values() if p["total"] > 0)
        parse_output(out, points, name)
        after = sum(1 for p in points.values() if p["total"] > 0)
        results.append((name, "PASS" if ok else "FAIL", after - before))

    def reachable(n):
        return n not in UNREACHABLE

    def is_hit(n):
        return points[n]["total"] > 0

    L = ["# Functional coverage report\n"]
    r_all = [n for n in points if reachable(n)]
    h_all = [n for n in r_all if is_hit(n)]
    L.append(f"**Overall: {len(h_all)} / {len(r_all)} reachable points hit "
             f"({pct(len(h_all), len(r_all))})**  ·  "
             f"{len(points)} points total, {len(UNREACHABLE)} excluded as unreachable\n")

    # ---- summary per section ----
    L += ["## Summary by area\n", "| Area | Hit | Total | Coverage |", "|---|---:|---:|---:|"]
    for sec, title in SECTIONS.items():
        r = [n for n in r_all if points[n]["sec"] == sec]
        h = [n for n in r if is_hit(n)]
        L.append(f"| {title} | {len(h)} | {len(r)} | {pct(len(h), len(r))} |")

    # ---- tests ----
    L += ["\n## Tests run\n",
          "| Test | Result | New points it hit first |", "|---|---|---:|"]
    for name, st, new in results:
        L.append(f"| {name} | {st} | {new} |")

    # ---- detailed tables ----
    for sec, title in SECTIONS.items():
        names = [n for n in points if points[n]["sec"] == sec]
        if not names:
            continue
        r = [n for n in names if reachable(n)]
        h = [n for n in r if is_hit(n)]
        L.append(f"\n## {title}  ({len(h)}/{len(r)}, {pct(len(h), len(r))})\n")
        subs = list(OrderedDict.fromkeys(points[n]["sub"] for n in names))
        for sub in subs:
            grp = [n for n in names if points[n]["sub"] == sub]
            if sub:
                gr = [n for n in grp if reachable(n)]
                gh = [n for n in gr if is_hit(n)]
                L.append(f"\n### {sub}  ({len(gh)}/{len(gr)})\n")
            L += ["| Point | Description | Hits | Status | Hit by |",
                  "|---|---|---:|---|---|"]
            for n in grp:
                p = points[n]
                if not reachable(n):
                    st, by = f"N/A: {UNREACHABLE[n]}", ""
                elif p["total"] > 0:
                    st = "HIT"
                    t = list(p["tests"])
                    by = ", ".join(t[:4]) + (f" (+{len(t) - 4} more)" if len(t) > 4 else "")
                else:
                    st, by = "**NOT HIT**", ""
                L.append(f"| {n} | {p['desc']} | {p['total']} | {st} | {by} |")

    # ---- holes ----
    L.append("\n## Holes (not hit by any test)\n")
    any_hole = False
    for sec, title in SECTIONS.items():
        holes = [n for n in r_all if points[n]["sec"] == sec and not is_hit(n)]
        if holes:
            any_hole = True
            L.append(f"**{title}** ({len(holes)}): " + ", ".join(f"`{h}`" for h in holes) + "\n")
    if not any_hole:
        L.append("None. Every reachable point is hit.")

    Path(args.out).write_text("\n".join(L) + "\n", encoding="utf-8")

    with open(Path(args.out).with_suffix(".csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["point", "area", "group", "description", "total_hits", "status", "hit_by"])
        for n, p in points.items():
            st = "N/A" if not reachable(n) else ("HIT" if p["total"] else "NOT HIT")
            w.writerow([n, p["sec"], p["sub"], p["desc"], p["total"], st, ";".join(p["tests"])])

    print(f"\nOverall: {len(h_all)}/{len(r_all)} ({pct(len(h_all), len(r_all))})")
    for sec, title in SECTIONS.items():
        r = [n for n in r_all if points[n]["sec"] == sec]
        h = [n for n in r if is_hit(n)]
        print(f"  {title:38s} {len(h):4d}/{len(r):<4d} {pct(len(h), len(r))}")
    print(f"\nWrote {args.out} and {Path(args.out).with_suffix('.csv')}")
    sys.exit(0 if all(s == "PASS" for _, s, _ in results) else 1)


if __name__ == "__main__":
    main()