# FC_FWD_08c: A from EX/MEM, B from MEM/WB
addi x1, x0, 10
addi x2, x0, 20
add  x3, x2, x1


# ------------------------------------------------------------
# FC_FWD_06: Genuine no dependency
# ------------------------------------------------------------
addi x10, x0, 5
addi x11, x0, 6
add  x12, x10, x11

# ------------------------------------------------------------
# FC_FWD_06f: Unused rs1 field matches a producer
# ------------------------------------------------------------
addi x5, x0, 1
lui  x6, 0x28000

# FC_FWD_06e: Unused rs2 field matches a producer
addi x5, x0, 1
lui  x6, 0x00500000
# ------------------------------------------------------------
# FC_FWD_07d: rs2 = x0 while an x0 producer is in flight
# ------------------------------------------------------------
addi x0, x1, 1
add  x13, x2, x0
# End program
ebreak