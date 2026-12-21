#!/usr/bin/env python3
"""regress.py: run every test; report PASS/FAIL and any assertion that fired."""
import argparse, re, subprocess, sys
from pathlib import Path
from cov_report import DEFAULT_TESTS

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--max-cycles", default="1000")
    ap.add_argument("--no-expect", action="store_true",
                    help="drop --expected-mispredicts (static predictor build)")
    args = ap.parse_args()

    log_dir = Path("reports/regress"); log_dir.mkdir(parents=True, exist_ok=True)
    rows = []
    for prog, extra in DEFAULT_TESTS:
        name = Path(prog).stem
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