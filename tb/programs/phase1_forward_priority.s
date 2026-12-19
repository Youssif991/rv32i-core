# EX/MEM priority over MEM/WB for both operands

# Test rs1 priority
addi x1, x0, 1
addi x1, x0, 2
add  x2, x1, x0

# Test rs2 priority
addi x3, x0, 1
addi x3, x0, 2
add  x4, x0, x3

ebreak