# Regression: a load above the 64-entry page table must not hang the pipeline.
    lui  x1, 64          # x1 = 0x00040000 (VPN 64)
    lw   x6, 0(x1)
    addi x7, x0, 1
    ebreak
