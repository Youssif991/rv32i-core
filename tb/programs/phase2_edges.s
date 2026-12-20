li x1, 0x80000000
li x2, 0x7fffffff
addi x3, x0, 5
addi x4, x0, 5

# Equality cases
bge x3, x4, e1
addi x10, x0, 99

e1:
bgeu x3, x4, e2
addi x10, x0, 99

e2:
blt x3, x4, bad
bltu x3, x4, bad

# Signed and unsigned boundary cases
blt x1, x2, b1
addi x10, x0, 99

b1:
bltu x1, x2, bad
bge x2, x1, b2
addi x10, x0, 99

b2:
bgeu x2, x1, bad
addi x12, x0, 1
ebreak

bad:
addi x10, x0, 99
ebreak

