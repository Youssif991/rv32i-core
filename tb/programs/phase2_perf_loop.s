# Phase 2 CPI benchmark 1: single counted loop (100 iterations).
# Backward BNE at the bottom is taken 99 times, not taken once.
# Static not-taken: 99 mispredictions.  Dynamic BHT+BTB: 2
# (1st iteration = cold BTB, last iteration = loop exit).
    addi x1, x0, 100
    addi x2, x0, 0
loop:
    add  x2, x2, x1
    addi x1, x1, -1
    bne  x1, x0, loop
    sw   x2, 0(x0)
    ebreak
