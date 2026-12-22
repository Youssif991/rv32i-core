# Check MEM/WB forwarding when no EX/MEM producer matches rs1.
    addi x1, x0, 7
    addi x4, x0, 1
    add  x2, x1, x0
    ebreak
