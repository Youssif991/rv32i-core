# Phase 2 CPI benchmark 2: nested loops (outer 10 x inner 10).
# Inner-loop exit is a misprediction on every outer iteration,
# because the counter is saturated "taken" when the loop exits.
    addi x1, x0, 10        # outer counter
    addi x4, x0, 0         # accumulator
outer:
    addi x2, x0, 10        # inner counter
inner:
    addi x4, x4, 1
    addi x2, x2, -1
    bne  x2, x0, inner
    addi x1, x1, -1
    bne  x1, x0, outer
    sw   x4, 0(x0)
    ebreak
