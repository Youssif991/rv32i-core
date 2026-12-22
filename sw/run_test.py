
#!/usr/bin/env python3
"""
run_test.py — Cross-platform RV32I verification runner.

1. Assembles the selected program.
2. Runs the Verilator simulation.
3. Runs the Python golden model.
4. Compares retirement traces.
5. Returns nonzero if any verification step fails.
"""

import argparse
import difflib
import os
import subprocess
import sys
from pathlib import Path


def main():
    parser = argparse.ArgumentParser(
        description="Run RV32I RTL vs Golden Model"
    )

    parser.add_argument("program", help="Path to .s or .hex test program")
    parser.add_argument("--sim", default="obj_dir/Vtb_core")
    parser.add_argument("--max-cycles", type=int, default=1000)
    parser.add_argument("--trap-vector", default=None, help="Optional Phase 2 trap handler PC")
    parser.add_argument("--allow-high-addr", action="store_true",
                        help="Pass +ALLOW_HIGH_ADDR (TLB tests that touch pages above dmem)")
    parser.add_argument("--expected-stalls", type=int, default=None,
                        help="Expected number of load-use stall cycles")
    parser.add_argument("--expected-mispredicts", type=int, default=None,
                        help="Expected total branch/jump mispredictions (dynamic predictor)")
    args = parser.parse_args()

    prog_path = args.program

    if prog_path.endswith(".s"):
        hex_path = prog_path[:-2] + ".hex"

        print(f"== Assembling {prog_path} -> {hex_path} ==")

        subprocess.run(
            [sys.executable, "sw/asm.py", prog_path, "-o", hex_path],
            check=True
        )
    else:
        hex_path = prog_path

    if not os.path.exists(hex_path):
        sys.exit(f"FAIL: Program file not found: {hex_path}")

    sim_bin = args.sim

    if os.name == "nt" and not sim_bin.endswith(".exe"):
        if os.path.exists(sim_bin + ".exe"):
            sim_bin += ".exe"

    if not os.path.exists(sim_bin):
        sys.exit(
            f"ERROR: Simulation binary '{sim_bin}' not found. "
            "Run 'make build' first."
        )

    # Remove stale logs from previous simulations.
    for filename in ("retire_log.txt", "golden_log.txt"):
        Path(filename).unlink(missing_ok=True)

    print(f"== Running RTL simulation on {hex_path} ==")

    sim_cmd = [
        sim_bin,
        f"+PROGRAM={hex_path}",
        f"+MAX_CYCLES={args.max_cycles}"
    ]

    sim_cmd.append(f"+COVFILE=cov_{os.path.basename(hex_path)[:-4]}.dat")
    
    if args.expected_stalls is not None:
        sim_cmd.append(f"+EXPECTED_STALLS={args.expected_stalls}")
    if args.expected_mispredicts is not None:
        sim_cmd.append(f"+EXPECTED_MISPREDICTS={args.expected_mispredicts}")
        
    if args.allow_high_addr:
        sim_cmd.append("+ALLOW_HIGH_ADDR")
    subprocess.run(sim_cmd, check=True)

    if not Path("retire_log.txt").exists():
        sys.exit("FAIL: RTL simulation did not generate retire_log.txt")

    print(f"== Running golden model on {hex_path} ==")

    gm_cmd = [
        sys.executable,
        "sw/golden_model.py",
        hex_path,
        "--max-instrs", str(args.max_cycles),
        "--out", "golden_log.txt"
    ]

    if args.trap_vector is not None:
        gm_cmd += ["--trap-vector", args.trap_vector]

    subprocess.run(gm_cmd, check=True)

    if not Path("golden_log.txt").exists():
        sys.exit("FAIL: Golden model did not generate golden_log.txt")

    golden_lines = Path("golden_log.txt").read_text(
        encoding="utf-8"
    ).splitlines(keepends=True)

    rtl_lines = Path("retire_log.txt").read_text(
        encoding="utf-8"
    ).splitlines(keepends=True)

    diff = list(difflib.unified_diff(
        golden_lines,
        rtl_lines,
        fromfile="golden_log.txt",
        tofile="retire_log.txt"
    ))

    if diff:
        print(f"FAIL: {hex_path} — retirement traces differ!")
        sys.stdout.writelines(diff)
        sys.exit(1)

    print(
        f"PASS: {hex_path} matches golden_model.py "
        f"({len(rtl_lines)} retirements)."
    )


if __name__ == "__main__":
    main()
