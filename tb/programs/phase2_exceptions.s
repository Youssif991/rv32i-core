# Phase 2 - Comprehensive Exception Test
# Trap vector = 0x40
# Expected exception count = 16

j main

# Padding to place handler at address 0x40
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak
ebreak

# Shared trap handler
handler:
    addi x20, x20, 1
    jalr x0, x31, 0

main:
    addi x20, x0, 0
    addi x1, x0, 7
    addi x3, x0, 77

    # ECALL and illegal instructions
    jal x31, test_ecall
    jal x31, test_illegal_opcode
    jal x31, test_illegal_rtype
    jal x31, test_illegal_load
    jal x31, test_illegal_system

    # Misaligned loads
    jal x31, test_lw1
    jal x31, test_lw2
    jal x31, test_lw3
    jal x31, test_lh

    # Misaligned stores
    jal x31, test_sw1
    jal x31, test_sw2
    jal x31, test_sw3
    jal x31, test_sh

    # Misaligned control-flow targets
    jal x31, test_jalr
    jal x31, test_jal
    jal x31, test_branch

    # Legal memory accesses: must not trap
    sh x1, 18(x0)
    lh x21, 18(x0)
    sb x1, 17(x0)
    lb x22, 17(x0)

    # Not-taken branch with misaligned target
    bne x0, x0, 6
    addi x23, x0, 42

    # Verify memory and register preservation
    lw x12, 0(x0)
    lw x13, 4(x0)
    lw x14, 8(x0)
    lw x15, 12(x0)
    addi x17, x3, 0

    # Verify total exception count
    addi x24, x0, 16
    bne x20, x24, bad

    # Success marker
    addi x30, x0, 1
    ebreak

bad:
    addi x30, x0, 99
    ebreak

# ========================================
# Individual exception cases
# ========================================

test_ecall:
    addi x1, x0, 7
    sw x1, 0(x0)
    ecall
    addi x10, x0, 99
    sw x1, 4(x0)
    ebreak

test_illegal_opcode:
    lw x11, 0(x0)
    .word 0x00000000
    ebreak

test_illegal_rtype:
    .word 0x02000033
    ebreak

test_illegal_load:
    .word 0x00003083
    ebreak

test_illegal_system:
    .word 0x30200073
    ebreak

test_lw1:
    lw x3, 9(x0)
    add x10, x3, x0
    sw x1, 4(x0)
    ebreak

test_lw2:
    lw x3, 10(x0)
    ebreak

test_lw3:
    lw x3, 11(x0)
    ebreak

test_lh:
    lh x3, 9(x0)
    ebreak

test_sw1:
    sw x1, 9(x0)
    ebreak

test_sw2:
    sw x1, 10(x0)
    ebreak

test_sw3:
    sw x1, 11(x0)
    ebreak

test_sh:
    sh x1, 9(x0)
    ebreak

test_jalr:
    jalr x6, x1, 0
    ebreak

test_jal:
    jal x7, 6
    ebreak

test_branch:
    beq x0, x0, 6
    ebreak
