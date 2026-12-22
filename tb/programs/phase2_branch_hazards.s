# Forwarding to branch
addi x1, x0, 5
addi x2, x0, 5
beq x1, x2, first_ok
addi x30, x0, 99
sw x1, 4(x0)

# Load-use on rs1
first_ok:
sw x2, 0(x0)
lw x3, 0(x0)
beq x3, x1, rs1_ok
addi x30, x0, 98
sw x1, 4(x0)

# Load-use on rs2
rs1_ok:
lw x4, 0(x0)
beq x1, x4, rs2_ok
addi x30, x0, 97
sw x1, 4(x0)

# ALU-to-branch forwarding
rs2_ok:
addi x5, x0, 7
bne x5, x1, alu_ok
addi x30, x0, 96
sw x1, 4(x0)

# Wrong-path branch
alu_ok:
beq x0, x0, wrong_branch_ok
beq x0, x0, bad
addi x30, x0, 95

# Wrong-path illegal instruction
wrong_branch_ok:
beq x0, x0, wrong_illegal_ok
.word 0
addi x30, x0, 94

# Wrong-path ECALL
wrong_illegal_ok:
beq x0, x0, wrong_ecall_ok
ecall
sw x1, 4(x0)

# Verify success
wrong_ecall_ok:

# Not-taken branch with ALU forwarding
addi x8, x0, 1
beq x8, x0, bad

# Not-taken branch with load-use hazard
lw x9, 0(x0)
bne x9, x1, bad

# Verify success
lw x6, 4(x0)
addi x7, x0, 42
ebreak
bad:
addi x30, x0, 93
ebreak

