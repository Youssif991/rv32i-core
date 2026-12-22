# phase3_conflict_thrash.s
# Stride-256 (0x100) accesses all map to Set 0 in a 256-byte direct-mapped cache.
# Forces repeated conflict misses & replacements and checks write-through integrity.

    li   x1, 0x0100        # Set 0, Tag 1
    li   x2, 0x0200        # Set 0, Tag 2
    li   x3, 0x0300        # Set 0, Tag 3
    li   x4, 0x0400        # Set 0, Tag 4

    li   x5, 100
    li   x6, 200
    li   x7, 300
    li   x8, 400

    sw   x5, 0(x1)
    sw   x6, 0(x2)         # evicts 0x0100
    sw   x7, 0(x3)         # evicts 0x0200
    sw   x8, 0(x4)         # evicts 0x0300

    li   x10, 8            # 8 thrashing rounds
    li   x11, 0
    li   x12, 0            # checksum

thrash_loop:
    lw   x13, 0(x1)        # conflict miss (evicts 0x0400)
    lw   x14, 0(x2)        # conflict miss (evicts 0x0100)
    lw   x15, 0(x3)        # conflict miss (evicts 0x0200)
    lw   x16, 0(x4)        # conflict miss (evicts 0x0300)
    add  x12, x12, x13
    add  x12, x12, x14
    add  x12, x12, x15
    add  x12, x12, x16
    addi x13, x13, 1
    sw   x13, 0(x1)        # conflict miss (evicts 0x0400) + write-through
    addi x11, x11, 1
    bne  x11, x10, thrash_loop

    ebreak
