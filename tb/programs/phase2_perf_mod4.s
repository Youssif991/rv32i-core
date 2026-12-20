# Phase 2 CPI benchmark 4: data-dependent branch, pattern T T T NT.
# Counts how many of 1..80 are NOT multiples of 4.
    addi x1, x0, 80
    addi x2, x0, 0
loop:
    andi x3, x1, 3
    beq  x3, x0, skip      # taken once every 4 iterations
    addi x2, x2, 1
skip:
    addi x1, x1, -1
    bne  x1, x0, loop
    sw   x2, 0(x0)
    ebreak
