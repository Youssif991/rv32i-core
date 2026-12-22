# Check EX/MEM wins when EX/MEM and MEM/WB both write the source register.
    addi x1, x0, 1
    addi x1, x0, 2
    add  x2, x1, x0
    ebreak
