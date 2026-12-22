# phase3_temporal_locality.s
# Repeatedly accesses a small 8-word working set (32 B << 256 B cache)
# for 20 iterations to demonstrate strong temporal locality.

    li   x1, 0x0200        # hot array base
    li   x2, 8
    li   x3, 0
    li   x4, 1

setup:
    sw   x4, 0(x1)
    addi x1, x1, 4
    addi x4, x4, 1
    addi x3, x3, 1
    bne  x3, x2, setup

    li   x10, 20           # outer iterations
    li   x11, 0            # outer counter
    li   x12, 0            # total accumulator

outer:
    li   x1, 0x0200
    li   x3, 0
inner:
    lw   x6, 0(x1)         # temporal hit on every iteration after setup
    add  x12, x12, x6
    addi x6, x6, 1
    sw   x6, 0(x1)         # write hit
    addi x1, x1, 4
    addi x3, x3, 1
    bne  x3, x2, inner

    addi x11, x11, 1
    bne  x11, x10, outer

    ebreak
