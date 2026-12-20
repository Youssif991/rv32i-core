# phase3_spatial_locality.s
# Sequential contiguous array write + read across 16 words (4 cache lines).
# Demonstrates spatial locality (4 words fetched per 16-byte line).

    li   x1, 0x0100        # base address (Set 0, Tag 1)
    li   x2, 16            # 16 words = 64 bytes (4 lines)
    li   x3, 0             # index i = 0
    li   x4, 10            # initial value

init_loop:
    sw   x4, 0(x1)         # misses on words 0,4,8,12; hits on +4,+8,+12
    addi x1, x1, 4
    addi x4, x4, 3
    addi x3, x3, 1
    bne  x3, x2, init_loop

    # Second sequential pass: all 4 lines are resident -> 100% D-Cache hits
    li   x1, 0x0100
    li   x3, 0
    li   x5, 0             # sum accumulator

sum_loop:
    lw   x6, 0(x1)
    add  x5, x5, x6
    addi x1, x1, 4
    addi x3, x3, 1
    bne  x3, x2, sum_loop

    ebreak
