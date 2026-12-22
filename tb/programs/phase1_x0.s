# Check writes to x0 are discarded and x0 is never forwarded as a producer.
    addi x0, x0, 99
    addi x1, x0, 5
    add  x2, x0, x1
    ebreak
