# MEM/WB forwarding to both rs1 and rs2

# Test rs1 forwarding
addi x1, x0, 7
addi x4, x0, 1
add  x2, x1, x0

# Test rs2 forwarding
addi x5, x0, 11
addi x6, x0, 1
add  x7, x0, x5

ebreak