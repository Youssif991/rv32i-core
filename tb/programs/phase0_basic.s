# ============================================================
# phase0_basic.s — PHASE 0 STUB (Student-Written Smoke Test)
# ------------------------------------------------------------
# Phase 0 TODO:
#   Write a simple, hazard-free RV32I assembly program to
#   verify that the unmodified starter datapath (IF -> ID ->
#   EX -> MEM -> WB) works before implementing Phase 1.
#
# Guidelines:
#   - Space every producer and consumer by at least 3
#     independent instructions (or `nop`s) so no forwarding
#     or load-use stalling is needed.
#   - Exercise basic ALU ops (e.g., addi, add, sub, xor),
#     upper immediates (lui), and memory access (sw, lw).
#   - End the program with `ebreak` for a clean simulation halt.
#
# Run with:
#   make test PROGRAM=tb/programs/phase0_basic.s
# ============================================================

    addi x1, x0, 10
    addi x2, x0, 3
    lui  x7, 0x1
    addi x8, x0, 1
    nop
    add  x3, x1, x2       # x3 = 13
    xor  x4, x1, x2       # x4 = 9
    addi x9, x0, 7
    nop
    sub  x5, x3, x2       # x5 = 10
    addi x10, x0, 8
    lui  x11, 0x2
    nop
    sw   x5, 0(x0)
    lw   x6, 0(x0)
    addi x12, x0, 4
    addi x13, x0, 5
    lui  x14, 0x3
    add  x15, x6, x1      # x15 = 20
    ebreak


    ebreak
