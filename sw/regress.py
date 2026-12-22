#!/usr/bin/env python3
"""regress.py: run every test; report PASS/FAIL and any assertion that fired."""
import argparse, re, subprocess, sys
from pathlib import Path
from cov_report import DEFAULT_TESTS

# One program that closes the coverage holes and drives every assertion.
# It traps on purpose, so it needs the trap vector and a larger cycle budget.
FULL_REGRESSION = ("tb/programs/full_regression.s",
                   ["--max-cycles", "6000", "--trap-vector", "0x40"])

def all_tests():
    tests = list(DEFAULT_TESTS)          # keeps their special arguments
    have = {Path(p).stem for p, _ in tests}
    if "full_regression" not in have:
        tests.append(FULL_REGRESSION)
        have.add("full_regression")
    for path in sorted(Path("tb/programs").glob("*.s")):
        if path.stem not in have:
            tests.append((path.as_posix(), ["--max-cycles", "20000"]))
    return tests

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--max-cycles", default="1000")
    ap.add_argument("--no-expect", action="store_true",
                    help="drop --expected-mispredicts (static predictor build)")
    ap.add_argument("--only", default=None,
                    help="run only tests whose name contains this text "
                         "(e.g. --only full_regression)")
    args = ap.parse_args()

    log_dir = Path("reports/regress"); log_dir.mkdir(parents=True, exist_ok=True)
    rows = []
    for prog, extra in all_tests():
        name = Path(prog).stem
        if args.only and args.only not in name:
            continue
        if not Path(prog).exists():
            rows.append((name, "MISSING", "")); continue
        cmd = [sys.executable, "sw/run_test.py", prog, "--sim", args.sim]
        if "--max-cycles" not in extra:
            cmd += ["--max-cycles", args.max_cycles]
        extra_args = list(extra)
        if args.no_expect and "--expected-mispredicts" in extra_args:
            i = extra_args.index("--expected-mispredicts")
            del extra_args[i:i+2]
        proc = subprocess.run(cmd + extra_args, capture_output=True, text=True)
        out = proc.stdout + proc.stderr
        (log_dir / f"{Path(args.sim).parts[0]}_{name}.log").write_text(out)
        m = re.search(r"Assertion failed in \S*\.((?!unnamedblk)\w+):\s*(.*)", out)
        if m:
            rows.append((name, "ASSERT", f"{m.group(1)}: {m.group(2)}"))
        elif proc.returncode == 0 and "PASS:" in out:
            rows.append((name, "PASS", ""))
        else:
            rows.append((name, "FAIL", "trace mismatch or sim error"))

    print(f"\n{'Test':36s} {'Result':8s} Detail")
    for n, s, d in rows:
        print(f"{n:36s} {s:8s} {d}")
    bad = [r for r in rows if r[1] not in ("PASS",)]
    print(f"\n{len(rows)-len(bad)}/{len(rows)} passed ({args.sim})")
    sys.exit(1 if bad else 0)

if __name__ == "__main__":
    main()