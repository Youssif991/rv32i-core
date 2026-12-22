# phase3_tlb_thrash.s
# Conflict/capacity pattern: 9 pages in a cycle > 8 D-TLB entries (LRU worst case).
# Every load misses and evicts after warm-up. Stride 0x1010 keeps D-cache sets distinct.
# Loads only: addresses above 16 KB read 0 in both the RTL and the golden model.
    li   x2, 0x1010
    li   x3, 0x9090
    li   x10, 20
    li   x11, 0
outer:
    li   x1, 0
inner:
    lw   x6, 0(x1)
    add  x1, x1, x2
    bne  x1, x3, inner
    addi x11, x11, 1
    bne  x11, x10, outer
    ebreak
