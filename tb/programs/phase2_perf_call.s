# Phase 2 CPI benchmark 5: JAL / JALR inside a loop (function call).
# After the first iteration both the call (JAL) and the return (JALR)
# are found in the BTB.
    addi x5, x0, 20        # loop counter
    addi x6, x0, 0
loop:
    jal  x1, func          # call
    addi x5, x5, -1
    bne  x5, x0, loop
    sw   x6, 0(x0)
    ebreak
func:
    addi x6, x6, 3
    jalr x0, 0(x1)         # return
