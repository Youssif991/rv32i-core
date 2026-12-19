# Phase 2 CPI benchmark 3: worst case for a 2-bit counter.
# BEQ alternates taken / not-taken every iteration (loop of 64).
    addi x1, x0, 64
    addi x2, x0, 0
loop:
    andi x3, x1, 1
    beq  x3, x0, skip      # alternates T, NT, T, NT ...
    addi x2, x2, 1
skip:
    addi x1, x1, -1
    bne  x1, x0, loop
    sw   x2, 0(x0)
    ebreak
