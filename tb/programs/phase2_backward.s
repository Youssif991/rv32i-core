
# BNE backward loop

addi x1, x0, 3

loop_bne:
    addi x1, x1, -1
    bne x1, x0, loop_bne


# BLT backward loop

addi x2, x0, 0
addi x3, x0, 3

loop_blt:
    addi x2, x2, 1
    blt x2, x3, loop_blt


# BGE backward loop

addi x4, x0, 3
addi x5, x0, 1

loop_bge:
    addi x4, x4, -1
    bge x4, x5, loop_bge


# BEQ backward loop

addi x6, x0, 0

loop_beq:
    addi x6, x6, 1
    beq x6, x5, loop_beq


# BLTU backward loop

addi x7, x0, 0

loop_bltu:
    addi x7, x7, 1
    bltu x7, x3, loop_bltu


# BGEU backward loop

addi x8, x0, 3

loop_bgeu:
    addi x8, x8, -1
    bgeu x8, x5, loop_bgeu

ebreak

