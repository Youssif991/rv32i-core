# phase3_subword_cache.s
# Verifies sb/sh/sw and lb/lbu/lh/lhu/lw across cache misses, hits,
# load-use hazards, and conflict evictions.

    li   x1, 0x0100        # Set 0, Tag 1
    li   x2, 0x0200        # Set 0, Tag 2 (conflicts with x1)

    # Cold write-miss with sw, followed by immediate load-use hazard (hit)
    li   x3, 0x89AB0000
    addi x3, x3, 0x7CD     # x3 = 0x89AB07CD (signed/unsigned test bits)
    sw   x3, 0(x1)
    lw   x4, 0(x1)         # hit + load-use into next instruction
    addi x5, x4, 1

    # Sub-word write hits (sb & sh) into cached word
    li   x6, 0xFF          # negative signed byte (-1)
    sb   x6, 1(x1)         # word becomes 0x89AB_FFCD
    li   x7, 0x8001        # negative signed halfword
    sh   x7, 2(x1)         # word becomes 0x8001_FFCD

    # Signed vs unsigned sub-word loads (all hits)
    lb   x8,  1(x1)        # 0xFFFF_FFFF (-1)
    lbu  x9,  1(x1)        # 0x0000_00FF (255)
    lh   x10, 2(x1)        # 0xFFFF_8001
    lhu  x11, 2(x1)        # 0x0000_8001
    lw   x12, 0(x1)        # 0x8001_FFCD

    # Cold sub-word write-miss (sb) to conflicting line 0x0200 (evicts 0x0100)
    li   x13, 0x5A
    sb   x13, 3(x2)        # word at 0x0200 becomes 0x5A00_0000
    lb   x14, 3(x2)        # 0x0000_005A (hit)

    # Reload evicted 0x0100 to verify write-through preserved sb/sh updates
    lw   x15, 0(x1)        # must still be 0x8001_FFCD
    lb   x16, 1(x1)        # must still be 0xFFFF_FFFF

    ebreak
