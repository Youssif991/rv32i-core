#!/usr/bin/env python3
"""
cov_report.py : run the full regression, aggregate ALL functional-coverage
points (FC_HZD, FC_FWD, FC_INS, FC_ALU, FC_BR, FC_MEM), tag each point with
the related assertions, check that no assertion is vacuous, and write
reports/functional_coverage_report.md (+ a CSV).

Usage (repo root, after `make build`):
    python3 sw/cov_report.py
    python3 sw/cov_report.py --sim obj_dir/Vtb_core --list tests/regression_list.txt

--list format, one test per line (# = comment):
    tb/programs/phase2_exceptions.s --trap-vector 0x40
"""
import argparse
import csv
import glob
import re
import subprocess
import sys
from collections import Counter, OrderedDict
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
    ("tb/programs/phase3_tlb_4kb_pages.s", ["--max-cycles", "5000"]),
    ("tb/programs/phase3_tlb_high_addr.s", ["--max-cycles", "1000"]),
    ("tb/programs/phase3_tlb_locality.s", ["--max-cycles", "5000"]),
    # Coverage closure
    ("tb/programs/full_regression.s", ["--max-cycles", "6000", "--trap-vector", "0x40"]),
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

# ---------------- assertion data ----------------
SVA_GLOB = "verification/assertions/*.sv"

# Assertions whose antecedent cover is not called <name>_vac
ALIAS = {
    "A04a_load_use_causes_stall": "A04_cov_load_use",
    "A04b_load_use_stalls_id": "A04_cov_load_use",
    "A04c_load_use_inserts_bubble": "A04_cov_load_use",
    "A05_stall_is_one_cycle": "A05_cov_stall_released",
    "A07h_pipe_stall_composition": "A07h_vac",
    "A08_ifid_holds_load_advances": "A08_vac",
    "A09_redirect_beats_bubble_after_stall": "A09_vac",
    "PIPE_06a_reset_clears_valid": "PIPE_06_vac",
    "PIPE_06b_reset_clears_ctrl": "PIPE_06_vac",
    "PIPE_06c_reset_state": "PIPE_06c_vac",
}
# Antecedent is "no hazard" or "always": checked on ordinary cycles
ALWAYS = {"A04d_no_false_load_use_stall", "A06_hazard_outputs_equal"}

# (regex on the coverage point, related assertion IDs). First match wins.
RULES = [
    (r"HZD_(01|02|03|X1)", "A04a A04b A04c"),
    (r"HZD_(04|09|10|11|12)", "A04d"),
    (r"HZD_(05|16)", "A04a"), (r"HZD_06", "A04b"), (r"HZD_07", "A04c"),
    (r"HZD_08", "A06"), (r"HZD_(13|15|X2)", "A05_stall"),
    (r"HZD_14", "PIPE_05"), (r"HZD_17", "A11a"),
    (r"FWD_01", "FWD_01"), (r"FWD_02", "FWD_02"), (r"FWD_03", "FWD_03"),
    (r"FWD_04", "FWD_04"), (r"FWD_05a", "FWD_05"), (r"FWD_05b", "FWD_06"),
    (r"FWD_06", "FWD_08"), (r"FWD_07", "FWD_07"), (r"FWD_08", "FWD_10 FWD_11"),
    (r"BR_(01|07|08|19a)", "A07a"), (r"BR_(02|09|10|19b)", "A07b"),
    (r"BR_(03|11|12|19c|24a)", "A07c"), (r"BR_(04|13|14|19d|24b)", "A07d"),
    (r"BR_(05|15|16|19e|24c)", "A07e"), (r"BR_(06|17|18|19f|24d)", "A07f"),
    (r"BR_(19|2[0-4])", "A07a A07b A07c A07d A07e A07f"),
    (r"BR_(2[5-9]|30|33)", "A08_branch"), (r"BR_31", "A11b"),
    (r"BR_32", "A13c"), (r"BR_3[45]", "A12b"), (r"BR_36", "A18"),
    (r"BR_DIAG", "A17"),
    (r"MEM_(0[678])\b", "MEM_03 MEM_14a"),
    (r"MEM_(19|20|34|35|36)\b", "MEM_04"),
    (r"MEM_(10|11|17|18)\b", "MEM_05"),
    (r"MEM_30\b", "MEM_03"), (r"MEM_31\b", "MEM_01b"),
    (r"MEM_32\b", "MEM_02a"), (r"MEM_33\b", "MEM_10"),
    (r"MEM_40\b", "MEM_14b"), (r"MEM_43\b", "MEM_06"),
    (r"MEM_(1[2-5]|2[1-6])\b", "MEM_07 MEM_08"),
    (r"MEM_", "MEM_08"),
    (r"ALU_|INS_X_ALU|INS_IMM_(I_ALU|LUI|AUIPC|S[LR])", "FWD_18"),
    (r"INS_INSN_I_(ECALL|ILLEGAL)", "A15a"),
    (r"INS_INSN_I_JALR|INS_IMM_JALR", "A10a"),
    (r"INS_INSN_I_JAL|INS_IMM_jal", "A09_jal"),
    (r"INS_INSN_I_B", "A07a A07b A07c A07d A07e A07f"),
    (r"INS_INSN_I_(LB|LH|LW)|INS_IMM_LOAD", "MEM_08"),
    (r"INS_INSN_I_S[BHW]|INS_IMM_STORE", "MEM_03 MEM_14a"),
    (r"INS_INSN_I_", "FWD_18"),
]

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


def read_cover_hits(path, hits):
    """Add the user cover-property counts of one Verilator .dat file."""
    for line in path.read_text(errors="replace").splitlines():
        m = re.match(r"C '(.*)' (\d+)\s*$", line)
        if not m:
            continue
        kv = dict(f.split("\x02", 1) for f in m[1].split("\x01") if "\x02" in f)
        if kv.get("page", "").startswith("v_user"):
            hits[kv.get("h", "").split(".")[-1]] += int(m[2])


def load_assertion_names():
    names = set()
    for f in glob.glob(SVA_GLOB):
        text = Path(f).read_text(encoding="utf-8", errors="replace")
        names.update(re.findall(r"^\s*`\w+_ASSERT\(\s*(\w+)", text, re.M))
        names.update(re.findall(r"^\s*(\w+)\s*:\s*assert property", text, re.M))
    names -= {"NAME", "X_01_no_unknowns"}
    return sorted(names)


def assertion_status(name, hits):
    if name in ALWAYS:
        return "always checked"
    n = hits.get(ALIAS.get(name, name + "_vac"))
    if n is None:
        return "NO COVER DATA"
    return str(n) if n else "VACUOUS"


def related_assertions(point, names):
    ids = next((v for k, v in RULES if re.search(k, point)), "")
    return [n for i in ids.split() for n in names
            if re.match(re.escape(i) + r"(_|[a-z]|$)", n)]


def pct(h, t):
    return f"{100.0 * h / t:.1f}%" if t else "n/a"



def load_template_descriptions(path):
    """Read existing descriptions from the Markdown report, keyed by FC ID.

    The report is used as a template: descriptions are preserved while all
    generated coverage statistics are refreshed.
    """
    path = Path(path)
    descriptions = {}
    if not path.exists():
        return descriptions

    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        if not line.lstrip().startswith("|"):
            continue
        cells = [cell.strip() for cell in line.strip().strip("|").split("|")]
        if len(cells) < 3:
            continue
        # First column may begin with the optional 🔎 marker.
        match = re.search(r"(FC_[A-Za-z0-9_]+)", cells[0])
        if match:
            point = match.group(1)
            description = cells[1]
            # Ignore Markdown separator/header rows; preserve real descriptions.
            if description and not set(description) <= set("-:"):
                descriptions[point] = description
    return descriptions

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

    # Capture descriptions from the existing Markdown report before updating it.
    template_descriptions = load_template_descriptions(args.out)

    points, results = OrderedDict(), []
    cover_hits, dat_count = Counter(), 0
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
        dat = Path(f"cov_{name}.dat")
        dat.unlink(missing_ok=True)          # never count a stale file
        proc = subprocess.run(cmd, capture_output=True, text=True)
        out = proc.stdout + proc.stderr
        (log_dir / f"{name}.log").write_text(out)
        ok = proc.returncode == 0 and "PASS:" in out
        if dat.exists():
            read_cover_hits(dat, cover_hits)
            dat_count += 1
        before = sum(1 for p in points.values() if p["total"] > 0)
        parse_output(out, points, name)
        after = sum(1 for p in points.values() if p["total"] > 0)
        results.append((name, "PASS" if ok else "FAIL", after - before))

    # Keep the manually maintained descriptions from the previous Markdown report.
    # New coverage points keep the description supplied by the simulator (if any).
    for point_name, point_data in points.items():
        if point_name in template_descriptions:
            point_data["desc"] = template_descriptions[point_name]

    asserts = load_assertion_names()
    status = {n: assertion_status(n, cover_hits) for n in asserts}
    bad = [n for n in asserts if status[n] in ("VACUOUS", "NO COVER DATA")]

    def reachable(n):
        return n not in UNREACHABLE

    def is_hit(n):
        return points[n]["total"] > 0

    def tags(n, sep):
        return sep.join(f"{a} ({status[a]})" for a in related_assertions(n, asserts))

    L = ["# Functional coverage report\n"]
    r_all = [n for n in points if reachable(n)]
    h_all = [n for n in r_all if is_hit(n)]
    L.append(f"**Overall: {len(h_all)} / {len(r_all)} reachable points hit "
             f"({pct(len(h_all), len(r_all))})**  ·  "
             f"{len(points)} points total, {len(UNREACHABLE)} excluded as unreachable\n")
    L.append(f"**Assertions: {len(asserts)} found, {len(bad)} vacuous or without "
             f"cover data** ({dat_count} .dat files)\n")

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
            L += ["| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |",
                  "|---|---|---:|---|---|---|"]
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
                checked = tags(n, "<br>")
                mark = "🔎 " if checked else ""
                L.append(f"| {mark}{n} | {p['desc']} | {p['total']} | {st} | {by} | {checked} |")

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

    # ---- assertion vacuity ----
    L += ["\n## Assertion antecedent hits\n", "| Assertion | Antecedent hits |", "|---|---:|"]
    for n in asserts:
        st = status[n]
        L.append(f"| {n} | {'**' + st + '**' if n in bad else st} |")

    Path(args.out).write_text("\n".join(L) + "\n", encoding="utf-8")

    with open(Path(args.out).with_suffix(".csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["point", "area", "group", "description", "total_hits", "status",
                    "hit_by", "related_assertions"])
        for n, p in points.items():
            st = "N/A" if not reachable(n) else ("HIT" if p["total"] else "NOT HIT")
            w.writerow([n, p["sec"], p["sub"], p["desc"], p["total"], st,
                        ";".join(p["tests"]), tags(n, ";")])

    print(f"\nOverall: {len(h_all)}/{len(r_all)} ({pct(len(h_all), len(r_all))})")
    for sec, title in SECTIONS.items():
        r = [n for n in r_all if points[n]["sec"] == sec]
        h = [n for n in r if is_hit(n)]
        print(f"  {title:38s} {len(h):4d}/{len(r):<4d} {pct(len(h), len(r))}")
    print(f"\nAssertions: {len(asserts)} found, {len(bad)} vacuous or without cover data")
    for n in bad:
        print(f"  {n}: {status[n]}")
    if not asserts:
        print(f"  WARNING: no assertions found in {SVA_GLOB}")
    print(f"\nWrote {args.out} and {Path(args.out).with_suffix('.csv')}")
    sys.exit(0 if all(s == "PASS" for _, s, _ in results) else 1)


if __name__ == "__main__":
    main()