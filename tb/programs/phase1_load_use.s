# Check a load-use dependency stalls once, then forwards the loaded value.
    addi x1, x0, 21
    sw   x1, 0(x0)
    lw   x2, 0(x0)
    add  x3, x2, x2
    ebreak
