# phase3_tlb_4kb_pages.s
# 4 KB pages: memory is 16 KB = only 4 pages (code in page 0).
# Cycles round-robin over data pages 1,2,3 (0x1000,0x2000,0x3000), 40 rounds.
# With a >=4-entry TLB: 3 compulsory misses only. With a 2-entry TLB the
# 3-page cyclic pattern thrashes (every access misses).
    li   x1, 0x1000
    li   x2, 0x2000
    li   x3, 0x3000
    li   x5, 7
    sw   x5, 0(x1)
    sw   x5, 0(x2)
    sw   x5, 0(x3)
    li   x10, 40
    li   x11, 0
    li   x12, 0
loop:
    lw   x6, 0(x1)
    lw   x7, 0(x2)
    lw   x8, 0(x3)
    add  x12, x12, x6
    add  x12, x12, x7
    add  x12, x12, x8
    addi x11, x11, 1
    bne  x11, x10, loop
    ebreak
