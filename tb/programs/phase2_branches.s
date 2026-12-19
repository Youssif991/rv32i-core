
# Initialize registers
addi x1, x0, -1
addi x2, x0, 1
addi x3, x0, -1


# BEQ taken
beq x1, x3, beq_taken
addi x10, x0, 99
beq_taken:

# BEQ not taken
beq x1, x2, beq_end
addi x11, x0, 1
beq_end:

# BNE taken
bne x1, x2, bne_taken
addi x10, x0, 99
bne_taken:

# BNE not taken
bne x1, x3, bne_end
addi x12, x0, 1
bne_end:

# BLT taken (signed: -1 < 1)
blt x1, x2, blt_taken
addi x10, x0, 99
blt_taken:

# BLT not taken
blt x2, x1, blt_end
addi x13, x0, 1
blt_end:

# BGE taken
bge x2, x1, bge_taken
addi x10, x0, 99
bge_taken:

# BGE not taken
bge x1, x2, bge_end
addi x14, x0, 1
bge_end:

# BLTU taken (unsigned: 1 < 4294967295)
bltu x2, x1, bltu_taken
addi x10, x0, 99
bltu_taken:

# BLTU not taken
bltu x1, x2, bltu_end
addi x15, x0, 1
bltu_end:

# BGEU taken
bgeu x1, x2, bgeu_taken
addi x10, x0, 99
bgeu_taken:

# BGEU not taken
bgeu x2, x1, bgeu_end
addi x16, x0, 1
bgeu_end:

ebreak

