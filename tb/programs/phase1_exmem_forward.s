# Check EX/MEM forwarding to both ALU inputs and store data.
    addi x1, x0, 5
    add  x2, x1, x1
    addi x3, x0, 15
    sw   x3, 0(x0)
    ebreak
