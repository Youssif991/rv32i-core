# phase3_tlb_locality.s
# Works on only 4 data pages repeatedly (fits in the 8-entry TLB):
# only compulsory misses, then ~100% TLB hits.

    li   x1, 0x0100
    li   x2, 0x0200
    li   x3, 0x0300
    li   x4, 0x0400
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
