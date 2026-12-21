# phase3_tlb_locality.s
# 50 rounds over 4 data pages (0..3), one word each, different cache sets.
# Fits the 8-entry D-TLB: 4 compulsory misses, then all hits.

    li   x1, 0x0100
    li   x2, 0x1210
    li   x3, 0x2320
    li   x4, 0x3430
    li   x10, 50
    li   x11, 0
    li   x12, 0
    li   x5, 5
    sw   x5, 0(x1)
    sw   x5, 0(x2)
    sw   x5, 0(x3)
    sw   x5, 0(x4)
loop:
    lw   x6, 0(x1)
    lw   x7, 0(x2)
    lw   x8, 0(x3)
    lw   x9, 0(x4)
    add  x12, x12, x6
    add  x12, x12, x7
    add  x12, x12, x8
    add  x12, x12, x9
    addi x11, x11, 1
    bne  x11, x10, loop
    ebreak
