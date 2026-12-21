# Functional coverage report

**Overall: 252 / 410 reachable points hit (61.5%)**  ·  411 points total, 1 excluded as unreachable

## Summary by area

| Area | Hit | Total | Coverage |
|---|---:|---:|---:|
| Hazard unit | 22 | 27 | 81.5% |
| Forwarding | 18 | 19 | 94.7% |
| Instruction / operand / immediate | 123 | 238 | 51.7% |
| ALU corner cases | 5 | 35 | 14.3% |
| Branches | 46 | 48 | 95.8% |
| Memory | 38 | 43 | 88.4% |

## Tests run

| Test | Result | New points it hit first |
|---|---|---:|
| phase0_basic | PASS | 71 |
| sample_hazards | PASS | 22 |
| phase1_exmem_forward | PASS | 1 |
| phase1_memwb_forward | PASS | 4 |
| phase1_forward_priority | PASS | 2 |
| phase1_load_use | PASS | 1 |
| phase1_x0 | PASS | 0 |
| sample_branch | PASS | 19 |
| phase2_branches | PASS | 33 |
| phase2_backward | PASS | 8 |
| phase2_edges | PASS | 2 |
| phase2_branch_hazards | PASS | 9 |
| phase2_exceptions | PASS | 47 |
| phase2_perf_loop | PASS | 0 |
| phase2_perf_nested | PASS | 0 |
| phase2_perf_call | PASS | 4 |
| phase2_perf_alternate | PASS | 4 |
| phase2_perf_mod4 | PASS | 0 |
| phase3_spatial_locality | PASS | 1 |
| phase3_temporal_locality | PASS | 3 |
| phase3_conflict_thrash | PASS | 7 |
| phase3_subword_cache | PASS | 14 |

## Hazard unit  (22/27, 81.5%)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_HZD_01_dep_rs1_only |  | 14 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache |
| FC_HZD_02_dep_rs2_only |  | 177 | HIT | phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality |
| FC_HZD_03_dep_both |  | 12 | HIT | sample_hazards, phase1_load_use |
| FC_HZD_04a_load_in_ex_independent |  | 187 | HIT | phase0_basic, phase2_branch_hazards, phase2_exceptions, phase3_conflict_thrash (+1 more) |
| FC_HZD_04b_no_load_in_ex |  | 4070 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_HZD_05_if_stall |  | 203 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_06_id_stall |  | 203 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_07_ex_bubble |  | 203 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_08_all_three |  | 203 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_09_load_dest_x0 |  | 0 | **NOT HIT** |  |
| FC_HZD_10a_invalid_idex_no_stall |  | 548 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_HZD_10b_invalid_idex_rd_match |  | 0 | **NOT HIT** |  |
| FC_HZD_11a_invalid_ifid_no_stall |  | 399 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_HZD_11b_invalid_ifid_with_load |  | 0 | **NOT HIT** |  |
| FC_HZD_12_alu_dependency_no_stall |  | 1148 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, phase1_load_use (+16 more) |
| FC_HZD_13_stall_released |  | 183 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_14_bubble_inserted |  | 183 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+3 more) |
| FC_HZD_15_pipeline_resumes |  | 177 | HIT | sample_hazards, phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality |
| FC_HZD_16a_false_positive_rs2_field |  | 0 | **NOT HIT** |  |
| FC_HZD_16b_false_positive_rs1_field |  | 0 | **NOT HIT** |  |
| FC_HZD_17_stall_with_redirect |  | 1 | HIT | phase2_exceptions |
| FC_HZD_X1a_rs1_only_response |  | 14 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache |
| FC_HZD_X1b_rs2_only_response |  | 177 | HIT | phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality |
| FC_HZD_X1c_both_response |  | 12 | HIT | sample_hazards, phase1_load_use |
| FC_HZD_X2a_rs1_only_recovery |  | 1 | HIT | phase2_branch_hazards |
| FC_HZD_X2b_rs2_only_recovery |  | 175 | HIT | phase3_spatial_locality, phase3_temporal_locality |
| FC_HZD_X2c_both_recovery |  | 1 | HIT | sample_hazards |

## Forwarding  (18/19, 94.7%)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_FWD_01_exmem_to_a |  | 833 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, sample_branch (+12 more) |
| FC_FWD_02_exmem_to_b |  | 196 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, phase1_load_use (+9 more) |
| FC_FWD_03_memwb_to_a |  | 233 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use, phase2_backward (+8 more) |
| FC_FWD_04_memwb_to_b |  | 289 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use, sample_branch (+5 more) |
| FC_FWD_05a_exmem_priority_a |  | 32 | HIT | phase1_forward_priority, phase2_backward, phase3_conflict_thrash, phase3_subword_cache |
| FC_FWD_05b_exmem_priority_b |  | 3 | HIT | phase1_forward_priority, phase3_subword_cache |
| FC_FWD_06_no_dependency |  | 162 | HIT | phase0_basic, sample_branch, phase2_branches, phase2_edges (+10 more) |
| FC_FWD_06b_rs2_unused |  | 2068 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_FWD_06c_rs1_unused |  | 0 | N/A: no RV32I instruction reads rs2 without reading rs1 |  |
| FC_FWD_06d_no_operands_used |  | 149 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+17 more) |
| FC_FWD_06e_spurious_match_rs2_unused |  | 299 | HIT | phase1_memwb_forward, phase1_forward_priority, phase1_x0, phase2_branches (+4 more) |
| FC_FWD_06f_spurious_match_rs1_unused |  | 0 | **NOT HIT** |  |
| FC_FWD_07a_x0_rs1 |  | 452 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_FWD_07b_x0_rs2 |  | 539 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+6 more) |
| FC_FWD_07c_x0_rs1_with_x0_producer |  | 68 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+14 more) |
| FC_FWD_07d_x0_rs2_with_x0_producer |  | 19 | HIT | phase2_perf_call |
| FC_FWD_08a_both_from_exmem |  | 1 | HIT | phase1_exmem_forward |
| FC_FWD_08b_both_from_memwb |  | 2 | HIT | sample_hazards, phase1_load_use |
| FC_FWD_08c_a_exmem_b_memwb |  | 8 | HIT | phase2_backward, phase2_perf_loop |
| FC_FWD_08d_a_memwb_b_exmem |  | 8 | HIT | sample_hazards, phase2_edges, phase2_branch_hazards |

## Instruction / operand / immediate  (123/238, 51.7%)


### Instruction category  (10/10)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_CAT_CAT_R |  | 427 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+8 more) |
| FC_INS_CAT_CAT_I_ALU |  | 1886 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_CAT_CAT_I_LOAD |  | 310 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_INS_CAT_CAT_I_JALR |  | 43 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_CAT_CAT_S |  | 283 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |
| FC_INS_CAT_CAT_B |  | 920 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+10 more) |
| FC_INS_CAT_CAT_U |  | 12 | HIT | phase0_basic, phase2_edges, phase3_subword_cache |
| FC_INS_CAT_CAT_J |  | 58 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_CAT_CAT_SYS |  | 81 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_CAT_CAT_ILLEGAL |  | 14 | HIT | phase2_exceptions |

### Individual instruction  (25/40)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_INSN_I_LUI |  | 12 | HIT | phase0_basic, phase2_edges, phase3_subword_cache |
| FC_INS_INSN_I_AUIPC |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_JAL |  | 58 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_INSN_I_JALR |  | 43 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_INSN_I_BEQ |  | 186 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_INS_INSN_I_BNE |  | 671 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+9 more) |
| FC_INS_INSN_I_BLT |  | 12 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_INS_INSN_I_BGE |  | 17 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_INS_INSN_I_BLTU |  | 17 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_INS_INSN_I_BGEU |  | 17 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_INS_INSN_I_LB |  | 4 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_INS_INSN_I_LH |  | 8 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_INS_INSN_I_LW |  | 296 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_INS_INSN_I_LBU |  | 1 | HIT | phase3_subword_cache |
| FC_INS_INSN_I_LHU |  | 1 | HIT | phase3_subword_cache |
| FC_INS_INSN_I_SB |  | 18 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_INS_INSN_I_SH |  | 3 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_INS_INSN_I_SW |  | 262 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |
| FC_INS_INSN_I_ADDI |  | 1742 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_INSN_I_SLTI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SLTIU |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_XORI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_ORI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_ANDI |  | 144 | HIT | phase2_perf_alternate, phase2_perf_mod4 |
| FC_INS_INSN_I_SLLI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SRLI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SRAI |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_ADD |  | 424 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+8 more) |
| FC_INS_INSN_I_SUB |  | 2 | HIT | phase0_basic, sample_hazards |
| FC_INS_INSN_I_SLL |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SLT |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SLTU |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_XOR |  | 1 | HIT | phase0_basic |
| FC_INS_INSN_I_SRL |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_SRA |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_OR |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_AND |  | 0 | **NOT HIT** |  |
| FC_INS_INSN_I_ECALL |  | 1 | HIT | phase2_exceptions |
| FC_INS_INSN_I_EBREAK |  | 80 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_INSN_I_ILLEGAL |  | 14 | HIT | phase2_exceptions |

### rd register  (25/32)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_RD_x0 |  | 178 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_RD_x1 |  | 538 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_RD_x2 |  | 335 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+16 more) |
| FC_INS_RD_x3 |  | 437 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_forward_priority (+13 more) |
| FC_INS_RD_x4 |  | 194 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase1_forward_priority (+8 more) |
| FC_INS_RD_x5 |  | 61 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase2_backward (+5 more) |
| FC_INS_RD_x6 |  | 393 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase2_backward (+7 more) |
| FC_INS_RD_x7 |  | 21 | HIT | phase0_basic, phase1_memwb_forward, phase2_backward, phase2_branch_hazards (+3 more) |
| FC_INS_RD_x8 |  | 23 | HIT | phase0_basic, phase2_backward, phase2_branch_hazards, phase3_conflict_thrash (+1 more) |
| FC_INS_RD_x9 |  | 8 | HIT | phase0_basic, phase2_branch_hazards, phase3_subword_cache |
| FC_INS_RD_x10 |  | 15 | HIT | phase0_basic, phase2_edges, phase3_temporal_locality, phase3_conflict_thrash (+1 more) |
| FC_INS_RD_x11 |  | 44 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_temporal_locality (+2 more) |
| FC_INS_RD_x12 |  | 309 | HIT | phase0_basic, phase2_branches, phase2_edges, phase2_exceptions (+3 more) |
| FC_INS_RD_x13 |  | 30 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+1 more) |
| FC_INS_RD_x14 |  | 12 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+1 more) |
| FC_INS_RD_x15 |  | 22 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+1 more) |
| FC_INS_RD_x16 |  | 50 | HIT | phase2_branches, phase3_conflict_thrash, phase3_subword_cache |
| FC_INS_RD_x17 |  | 6 | HIT | phase2_exceptions |
| FC_INS_RD_x18 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x19 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x20 |  | 17 | HIT | phase2_exceptions |
| FC_INS_RD_x21 |  | 1 | HIT | phase2_exceptions |
| FC_INS_RD_x22 |  | 1 | HIT | phase2_exceptions |
| FC_INS_RD_x23 |  | 1 | HIT | phase2_exceptions |
| FC_INS_RD_x24 |  | 1 | HIT | phase2_exceptions |
| FC_INS_RD_x25 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x26 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x27 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x28 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x29 |  | 0 | **NOT HIT** |  |
| FC_INS_RD_x30 |  | 3 | HIT | phase2_branch_hazards, phase2_exceptions |
| FC_INS_RD_x31 |  | 36 | HIT | phase2_exceptions |

### rs1 register  (15/32)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_RS1_x0 |  | 493 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_RS1_x1 |  | 1352 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+16 more) |
| FC_INS_RS1_x2 |  | 447 | HIT | phase1_load_use, phase2_branches, phase2_backward, phase2_edges (+6 more) |
| FC_INS_RS1_x3 |  | 632 | HIT | phase0_basic, sample_branch, phase2_edges, phase2_branch_hazards (+7 more) |
| FC_INS_RS1_x4 |  | 231 | HIT | sample_hazards, phase2_backward, phase2_perf_nested, phase3_spatial_locality (+3 more) |
| FC_INS_RS1_x5 |  | 64 | HIT | sample_hazards, phase2_branch_hazards, phase2_perf_call, phase3_spatial_locality |
| FC_INS_RS1_x6 |  | 196 | HIT | phase0_basic, phase2_backward, phase2_perf_call, phase3_temporal_locality |
| FC_INS_RS1_x7 |  | 17 | HIT | phase2_backward, phase3_subword_cache |
| FC_INS_RS1_x8 |  | 12 | HIT | phase2_backward, phase2_branch_hazards |
| FC_INS_RS1_x9 |  | 1 | HIT | phase2_branch_hazards |
| FC_INS_RS1_x10 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x11 |  | 96 | HIT | phase3_temporal_locality, phase3_conflict_thrash |
| FC_INS_RS1_x12 |  | 282 | HIT | phase3_temporal_locality, phase3_conflict_thrash |
| FC_INS_RS1_x13 |  | 13 | HIT | phase3_conflict_thrash |
| FC_INS_RS1_x14 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x15 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x16 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x17 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x18 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x19 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x20 |  | 17 | HIT | phase2_exceptions |
| FC_INS_RS1_x21 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x22 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x23 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x24 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x25 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x26 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x27 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x28 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x29 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x30 |  | 0 | **NOT HIT** |  |
| FC_INS_RS1_x31 |  | 16 | HIT | phase2_exceptions |

### rs2 register  (15/32)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_RS2_x0 |  | 549 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+6 more) |
| FC_INS_RS2_x1 |  | 181 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+7 more) |
| FC_INS_RS2_x2 |  | 253 | HIT | phase0_basic, sample_hazards, phase1_load_use, sample_branch (+8 more) |
| FC_INS_RS2_x3 |  | 28 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, sample_branch (+3 more) |
| FC_INS_RS2_x4 |  | 41 | HIT | sample_hazards, phase2_edges, phase2_branch_hazards, phase2_perf_nested (+2 more) |
| FC_INS_RS2_x5 |  | 16 | HIT | phase0_basic, phase1_memwb_forward, phase2_backward, phase3_conflict_thrash |
| FC_INS_RS2_x6 |  | 344 | HIT | phase2_perf_call, phase3_spatial_locality, phase3_temporal_locality, phase3_conflict_thrash (+1 more) |
| FC_INS_RS2_x7 |  | 7 | HIT | phase3_conflict_thrash, phase3_subword_cache |
| FC_INS_RS2_x8 |  | 11 | HIT | phase3_conflict_thrash |
| FC_INS_RS2_x9 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x10 |  | 68 | HIT | phase3_temporal_locality, phase3_conflict_thrash |
| FC_INS_RS2_x11 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x12 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x13 |  | 67 | HIT | phase3_conflict_thrash, phase3_subword_cache |
| FC_INS_RS2_x14 |  | 48 | HIT | phase3_conflict_thrash |
| FC_INS_RS2_x15 |  | 8 | HIT | phase3_conflict_thrash |
| FC_INS_RS2_x16 |  | 8 | HIT | phase3_conflict_thrash |
| FC_INS_RS2_x17 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x18 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x19 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x20 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x21 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x22 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x23 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x24 |  | 1 | HIT | phase2_exceptions |
| FC_INS_RS2_x25 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x26 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x27 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x28 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x29 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x30 |  | 0 | **NOT HIT** |  |
| FC_INS_RS2_x31 |  | 0 | **NOT HIT** |  |

### Immediate values  (15/52)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_IMM_I_ALU_zero |  | 215 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_IMM_I_ALU_plus1 |  | 784 | HIT | phase0_basic, phase1_memwb_forward, phase1_forward_priority, sample_branch (+12 more) |
| FC_INS_IMM_I_ALU_minus1 |  | 397 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_perf_loop (+4 more) |
| FC_INS_IMM_I_ALU_max2047 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_I_ALU_minm2048 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_I_ALU_pos_other |  | 490 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+17 more) |
| FC_INS_IMM_I_ALU_neg_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LOAD_zero |  | 279 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_INS_IMM_LOAD_plus1 |  | 3 | HIT | phase3_subword_cache |
| FC_INS_IMM_LOAD_minus1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LOAD_max2047 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LOAD_minm2048 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LOAD_pos_other |  | 28 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache |
| FC_INS_IMM_LOAD_neg_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_STORE_zero |  | 248 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+11 more) |
| FC_INS_IMM_STORE_plus1 |  | 1 | HIT | phase3_subword_cache |
| FC_INS_IMM_STORE_minus1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_STORE_max2047 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_STORE_minm2048 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_STORE_pos_other |  | 34 | HIT | sample_branch, phase2_exceptions, phase3_subword_cache |
| FC_INS_IMM_STORE_neg_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_zero |  | 43 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_IMM_JALR_plus1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_minus1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_max2047 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_minm2048 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_pos_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_JALR_neg_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LUI_zero |  | 8 | HIT | phase0_basic |
| FC_INS_IMM_LUI_lowest_nonzero |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LUI_msb_only |  | 2 | HIT | phase2_edges |
| FC_INS_IMM_LUI_all_ones |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_LUI_other |  | 2 | HIT | phase3_subword_cache |
| FC_INS_IMM_AUIPC_zero |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_AUIPC_lowest_nonzero |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_AUIPC_msb_only |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_AUIPC_all_ones |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_AUIPC_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SLLI_shamt0 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SLLI_shamt1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SLLI_shamt31 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SLLI_shamt_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRLI_shamt0 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRLI_shamt1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRLI_shamt31 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRLI_shamt_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRAI_shamt0 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRAI_shamt1 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRAI_shamt31 |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_SRAI_shamt_other |  | 0 | **NOT HIT** |  |
| FC_INS_IMM_jal_forward |  | 58 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_IMM_jal_backward |  | 0 | **NOT HIT** |  |

### Cross coverage  (11/30)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_X_ALU_ALU_ADD_RS2 |  | 399 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+8 more) |
| FC_INS_X_ALU_ALU_ADD_IMM |  | 1710 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_X_ALU_ALU_SUB_RS2 |  | 7 | HIT | phase0_basic, sample_hazards |
| FC_INS_X_ALU_ALU_AND_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_AND_IMM |  | 154 | HIT | phase2_perf_alternate, phase2_perf_mod4 |
| FC_INS_X_ALU_ALU_OR_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_OR_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_XOR_RS2 |  | 6 | HIT | phase0_basic |
| FC_INS_X_ALU_ALU_XOR_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLL_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLL_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SRL_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SRL_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SRA_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SRA_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLT_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLT_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLTU_RS2 |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_SLTU_IMM |  | 0 | **NOT HIT** |  |
| FC_INS_X_ALU_ALU_LUI_IMM |  | 27 | HIT | phase0_basic, phase2_edges, phase3_subword_cache |
| FC_INS_X_rd_x0_R |  | 0 | **NOT HIT** |  |
| FC_INS_X_rd_x0_I_ALU |  | 140 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+16 more) |
| FC_INS_X_rd_x0_LOAD |  | 0 | **NOT HIT** |  |
| FC_INS_X_rd_x0_JALR |  | 37 | HIT | phase2_exceptions, phase2_perf_call |
| FC_INS_X_rd_x0_U |  | 0 | **NOT HIT** |  |
| FC_INS_X_rd_x0_J |  | 1 | HIT | phase2_exceptions |
| FC_INS_X_rd_eq_rs1_R |  | 408 | HIT | sample_branch, phase2_perf_loop, phase3_spatial_locality, phase3_temporal_locality (+1 more) |
| FC_INS_X_rd_eq_rs1_I_ALU |  | 1346 | HIT | sample_branch, phase2_backward, phase2_edges, phase2_exceptions (+9 more) |
| FC_INS_X_rd_eq_rs1_LOAD |  | 0 | **NOT HIT** |  |
| FC_INS_X_rd_eq_rs1_JALR |  | 0 | **NOT HIT** |  |

### Register relationships  (7/9)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_REG_rs1_eq_rs2 |  | 8 | HIT | sample_hazards, phase1_exmem_forward, phase1_load_use |
| FC_INS_REG_rd_eq_rs1 |  | 1754 | HIT | sample_branch, phase2_backward, phase2_edges, phase2_exceptions (+9 more) |
| FC_INS_REG_rd_eq_rs2 |  | 0 | **NOT HIT** |  |
| FC_INS_REG_rd_eq_rs1_eq_rs2 |  | 0 | **NOT HIT** |  |
| FC_INS_REG_rs1_is_x0 |  | 493 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) |
| FC_INS_REG_rs2_is_x0 |  | 549 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+6 more) |
| FC_INS_REG_nop |  | 139 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+16 more) |
| FC_INS_REG_jal_call_ra |  | 20 | HIT | phase2_perf_call |
| FC_INS_REG_jalr_ret |  | 21 | HIT | phase2_perf_call |

### Diagnostics  (0/1)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_INS_DIAG_shift_nonstd_funct7 |  | 0 | **NOT HIT** |  |

## ALU corner cases  (5/35, 14.3%)


### ADD  (3/4)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_ADD_ovf_pos |  | 0 | **NOT HIT** |  |
| FC_ALU_ADD_ovf_neg |  | 1 | HIT | phase2_edges |
| FC_ALU_ADD_carry_out |  | 394 | HIT | phase2_backward, phase2_edges, phase2_perf_loop, phase2_perf_nested (+3 more) |
| FC_ALU_ADD_zero_result |  | 170 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+16 more) |

### SUB  (0/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SUB_ovf |  | 0 | **NOT HIT** |  |
| FC_ALU_SUB_borrow |  | 0 | **NOT HIT** |  |
| FC_ALU_SUB_equal_operands |  | 0 | **NOT HIT** |  |

### SLT  (0/4)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SLT_result1 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLT_result0 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLT_equal_operands |  | 0 | **NOT HIT** |  |
| FC_ALU_SLT_sign_differs |  | 0 | **NOT HIT** |  |

### SLTU  (0/4)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SLTU_result1 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLTU_result0 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLTU_equal_operands |  | 0 | **NOT HIT** |  |
| FC_ALU_SLTU_sign_differs |  | 0 | **NOT HIT** |  |

### SLL  (0/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SLL_shamt0 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLL_shamt31 |  | 0 | **NOT HIT** |  |
| FC_ALU_SLL_shamt_other |  | 0 | **NOT HIT** |  |

### SRL  (0/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SRL_shamt0 |  | 0 | **NOT HIT** |  |
| FC_ALU_SRL_shamt31 |  | 0 | **NOT HIT** |  |
| FC_ALU_SRL_msb_set_shifted |  | 0 | **NOT HIT** |  |

### SRA  (0/4)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_SRA_shamt0 |  | 0 | **NOT HIT** |  |
| FC_ALU_SRA_shamt31 |  | 0 | **NOT HIT** |  |
| FC_ALU_SRA_negative_shifted |  | 0 | **NOT HIT** |  |
| FC_ALU_SRA_positive_shifted |  | 0 | **NOT HIT** |  |

### AND  (2/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_AND_zero_result |  | 62 | HIT | phase2_perf_alternate, phase2_perf_mod4 |
| FC_ALU_AND_all_ones_result |  | 0 | **NOT HIT** |  |
| FC_ALU_AND_equal_operands |  | 2 | HIT | phase2_perf_alternate, phase2_perf_mod4 |

### OR  (0/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_OR_zero_result |  | 0 | **NOT HIT** |  |
| FC_ALU_OR_all_ones_result |  | 0 | **NOT HIT** |  |
| FC_ALU_OR_equal_operands |  | 0 | **NOT HIT** |  |

### XOR  (0/3)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_XOR_zero_result |  | 0 | **NOT HIT** |  |
| FC_ALU_XOR_all_ones_result |  | 0 | **NOT HIT** |  |
| FC_ALU_XOR_one_operand_zero |  | 0 | **NOT HIT** |  |

### AUIPC  (0/1)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_ALU_AUIPC_pc_operand |  | 0 | **NOT HIT** |  |

## Branches  (46/48, 95.8%)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_BR_01_beq |  | 156 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_BR_02_bne |  | 621 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+9 more) |
| FC_BR_03_blt |  | 12 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_04_bge |  | 7 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_05_bltu |  | 12 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_06_bgeu |  | 7 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_07_beq_taken |  | 61 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_BR_08_beq_not_taken |  | 95 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_perf_alternate (+1 more) |
| FC_BR_09_bne_taken |  | 570 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+8 more) |
| FC_BR_10_bne_not_taken |  | 51 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+9 more) |
| FC_BR_11_blt_taken |  | 4 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_12_blt_not_taken |  | 8 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_13_bge_taken |  | 5 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_14_bge_not_taken |  | 2 | HIT | phase2_branches, phase2_backward |
| FC_BR_15_bltu_taken |  | 3 | HIT | phase2_branches, phase2_backward |
| FC_BR_16_bltu_not_taken |  | 9 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_17_bgeu_taken |  | 4 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_18_bgeu_not_taken |  | 3 | HIT | phase2_branches, phase2_backward, phase2_edges |
| FC_BR_19_equal_operands |  | 125 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+10 more) |
| FC_BR_20_signed_a_lt_b |  | 226 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+3 more) |
| FC_BR_21_signed_a_gt_b |  | 464 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_branch_hazards (+5 more) |
| FC_BR_22_unsigned_a_lt_b |  | 219 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+3 more) |
| FC_BR_23_unsigned_a_gt_b |  | 471 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_branch_hazards (+5 more) |
| FC_BR_24_signed_unsigned_differ |  | 19 | HIT | phase2_branches, phase2_edges |
| FC_BR_24a_differ_blt |  | 3 | HIT | phase2_branches, phase2_edges |
| FC_BR_24b_differ_bge |  | 3 | HIT | phase2_branches, phase2_edges |
| FC_BR_24c_differ_bltu |  | 8 | HIT | phase2_branches, phase2_edges |
| FC_BR_24d_differ_bgeu |  | 3 | HIT | phase2_branches, phase2_edges |
| FC_BR_19a_equal_beq |  | 61 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_BR_19b_equal_bne |  | 51 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+9 more) |
| FC_BR_19c_equal_blt |  | 7 | HIT | phase2_backward, phase2_edges |
| FC_BR_19d_equal_bge |  | 2 | HIT | phase2_backward, phase2_edges |
| FC_BR_19e_equal_bltu |  | 2 | HIT | phase2_backward, phase2_edges |
| FC_BR_19f_equal_bgeu |  | 2 | HIT | phase2_backward, phase2_edges |
| FC_BR_25_small_positive_offset |  | 191 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_BR_26_small_negative_offset |  | 624 | HIT | sample_branch, phase2_backward, phase2_perf_loop, phase2_perf_nested (+6 more) |
| FC_BR_27_max_positive_offset |  | 0 | **NOT HIT** |  |
| FC_BR_28_min_negative_offset |  | 0 | **NOT HIT** |  |
| FC_BR_29_forward |  | 191 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+2 more) |
| FC_BR_30_backward |  | 624 | HIT | sample_branch, phase2_backward, phase2_perf_loop, phase2_perf_nested (+6 more) |
| FC_BR_31_taken_redirects |  | 89 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+10 more) |
| FC_BR_32_not_taken_no_redirect |  | 88 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+1 more) |
| FC_BR_33_taken_target_aligned |  | 646 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+9 more) |
| FC_BR_34_taken_target_misaligned |  | 1 | HIT | phase2_exceptions |
| FC_BR_35_misaligned_target_to_trap_vector |  | 1 | HIT | phase2_exceptions |
| FC_BR_36_ifid_flushed_after_redirect |  | 89 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+10 more) |
| FC_BR_36b_idex_flushed_after_redirect |  | 89 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+10 more) |
| FC_BR_DIAG_not_taken_misaligned_target |  | 1 | HIT | phase2_exceptions |

## Memory  (38/43, 88.4%)


### Group A: Instructions  (8/8)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_01 | LB | 19 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_02 | LH | 12 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_03 | LW | 348 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_MEM_04 | LBU | 6 | HIT | phase3_subword_cache |
| FC_MEM_05 | LHU | 1 | HIT | phase3_subword_cache |
| FC_MEM_06 | SB | 3 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_07 | SH | 2 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_08 | SW | 234 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |

### Group B: Size & Signedness  (7/7)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_09 | Byte access | 28 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_10 | Halfword access | 15 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_11 | Word access | 582 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |
| FC_MEM_12 | Signed byte load | 19 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_13 | Unsigned byte load | 6 | HIT | phase3_subword_cache |
| FC_MEM_14 | Signed half load | 12 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_15 | Unsigned half load | 1 | HIT | phase3_subword_cache |

### Group C: Alignment  (5/5)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_16 | Aligned byte | 28 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_17 | Aligned halfword | 15 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_18 | Aligned word | 582 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |
| FC_MEM_19 | Misaligned halfword | 2 | HIT | phase2_exceptions |
| FC_MEM_20 | Misaligned word | 6 | HIT | phase2_exceptions |

### Group D: Load Data Scenarios  (8/8)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_21 | LB MSB=1 | 2 | HIT | phase3_subword_cache |
| FC_MEM_22 | LB MSB=0 | 17 | HIT | phase2_exceptions, phase3_subword_cache |
| FC_MEM_23 | LBU | 1 | HIT | phase3_subword_cache |
| FC_MEM_24 | LH MSB=1 | 1 | HIT | phase3_subword_cache |
| FC_MEM_25 | LH MSB=0 | 1 | HIT | phase2_exceptions |
| FC_MEM_26 | LHU | 6 | HIT | phase3_subword_cache |
| FC_MEM_27 | Load zero | 9 | HIT | phase2_branch_hazards, phase2_exceptions |
| FC_MEM_28 | Load all ones | 2 | HIT | phase3_subword_cache |

### Group E: Pipeline & Exceptions  (7/10)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_29 | Valid load in MEM | 411 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_MEM_30 | Store retired in WB | 269 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+12 more) |
| FC_MEM_31 | Load rd != x0 | 386 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+5 more) |
| FC_MEM_32 | Load to x0 | 0 | **NOT HIT** |  |
| FC_MEM_33 | Back-to-back mem ops | 221 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+3 more) |
| FC_MEM_34 | Misaligned load | 4 | HIT | phase2_exceptions |
| FC_MEM_35 | Misaligned store | 4 | HIT | phase2_exceptions |
| FC_MEM_36 | Misaligned -> trap | 8 | HIT | phase2_exceptions |
| FC_MEM_37 | Store zero | 0 | **NOT HIT** |  |
| FC_MEM_38 | Store all ones | 0 | **NOT HIT** |  |

### Group F: Memory Interactions  (3/5)

| Point | Description | Hits | Status | Hit by |
|---|---|---:|---|---|
| FC_MEM_39 | Store->load same adr | 53 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+2 more) |
| FC_MEM_40 | Load->store adjacent | 1 | HIT | phase2_exceptions |
| FC_MEM_41 | Access at addr 0 | 44 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+7 more) |
| FC_MEM_42 | Last dmem word | 0 | **NOT HIT** |  |
| FC_MEM_43 | Beyond dmem size | 0 | **NOT HIT** |  |

## Holes (not hit by any test)

**Hazard unit** (5): `FC_HZD_09_load_dest_x0`, `FC_HZD_10b_invalid_idex_rd_match`, `FC_HZD_11b_invalid_ifid_with_load`, `FC_HZD_16a_false_positive_rs2_field`, `FC_HZD_16b_false_positive_rs1_field`

**Forwarding** (1): `FC_FWD_06f_spurious_match_rs1_unused`

**Instruction / operand / immediate** (115): `FC_INS_INSN_I_AUIPC`, `FC_INS_INSN_I_SLTI`, `FC_INS_INSN_I_SLTIU`, `FC_INS_INSN_I_XORI`, `FC_INS_INSN_I_ORI`, `FC_INS_INSN_I_SLLI`, `FC_INS_INSN_I_SRLI`, `FC_INS_INSN_I_SRAI`, `FC_INS_INSN_I_SLL`, `FC_INS_INSN_I_SLT`, `FC_INS_INSN_I_SLTU`, `FC_INS_INSN_I_SRL`, `FC_INS_INSN_I_SRA`, `FC_INS_INSN_I_OR`, `FC_INS_INSN_I_AND`, `FC_INS_RD_x18`, `FC_INS_RD_x19`, `FC_INS_RD_x25`, `FC_INS_RD_x26`, `FC_INS_RD_x27`, `FC_INS_RD_x28`, `FC_INS_RD_x29`, `FC_INS_RS1_x10`, `FC_INS_RS1_x14`, `FC_INS_RS1_x15`, `FC_INS_RS1_x16`, `FC_INS_RS1_x17`, `FC_INS_RS1_x18`, `FC_INS_RS1_x19`, `FC_INS_RS1_x21`, `FC_INS_RS1_x22`, `FC_INS_RS1_x23`, `FC_INS_RS1_x24`, `FC_INS_RS1_x25`, `FC_INS_RS1_x26`, `FC_INS_RS1_x27`, `FC_INS_RS1_x28`, `FC_INS_RS1_x29`, `FC_INS_RS1_x30`, `FC_INS_RS2_x9`, `FC_INS_RS2_x11`, `FC_INS_RS2_x12`, `FC_INS_RS2_x17`, `FC_INS_RS2_x18`, `FC_INS_RS2_x19`, `FC_INS_RS2_x20`, `FC_INS_RS2_x21`, `FC_INS_RS2_x22`, `FC_INS_RS2_x23`, `FC_INS_RS2_x25`, `FC_INS_RS2_x26`, `FC_INS_RS2_x27`, `FC_INS_RS2_x28`, `FC_INS_RS2_x29`, `FC_INS_RS2_x30`, `FC_INS_RS2_x31`, `FC_INS_IMM_I_ALU_max2047`, `FC_INS_IMM_I_ALU_minm2048`, `FC_INS_IMM_I_ALU_neg_other`, `FC_INS_IMM_LOAD_minus1`, `FC_INS_IMM_LOAD_max2047`, `FC_INS_IMM_LOAD_minm2048`, `FC_INS_IMM_LOAD_neg_other`, `FC_INS_IMM_STORE_minus1`, `FC_INS_IMM_STORE_max2047`, `FC_INS_IMM_STORE_minm2048`, `FC_INS_IMM_STORE_neg_other`, `FC_INS_IMM_JALR_plus1`, `FC_INS_IMM_JALR_minus1`, `FC_INS_IMM_JALR_max2047`, `FC_INS_IMM_JALR_minm2048`, `FC_INS_IMM_JALR_pos_other`, `FC_INS_IMM_JALR_neg_other`, `FC_INS_IMM_LUI_lowest_nonzero`, `FC_INS_IMM_LUI_all_ones`, `FC_INS_IMM_AUIPC_zero`, `FC_INS_IMM_AUIPC_lowest_nonzero`, `FC_INS_IMM_AUIPC_msb_only`, `FC_INS_IMM_AUIPC_all_ones`, `FC_INS_IMM_AUIPC_other`, `FC_INS_IMM_SLLI_shamt0`, `FC_INS_IMM_SLLI_shamt1`, `FC_INS_IMM_SLLI_shamt31`, `FC_INS_IMM_SLLI_shamt_other`, `FC_INS_IMM_SRLI_shamt0`, `FC_INS_IMM_SRLI_shamt1`, `FC_INS_IMM_SRLI_shamt31`, `FC_INS_IMM_SRLI_shamt_other`, `FC_INS_IMM_SRAI_shamt0`, `FC_INS_IMM_SRAI_shamt1`, `FC_INS_IMM_SRAI_shamt31`, `FC_INS_IMM_SRAI_shamt_other`, `FC_INS_X_ALU_ALU_AND_RS2`, `FC_INS_X_ALU_ALU_OR_RS2`, `FC_INS_X_ALU_ALU_OR_IMM`, `FC_INS_X_ALU_ALU_XOR_IMM`, `FC_INS_X_ALU_ALU_SLL_RS2`, `FC_INS_X_ALU_ALU_SLL_IMM`, `FC_INS_X_ALU_ALU_SRL_RS2`, `FC_INS_X_ALU_ALU_SRL_IMM`, `FC_INS_X_ALU_ALU_SRA_RS2`, `FC_INS_X_ALU_ALU_SRA_IMM`, `FC_INS_X_ALU_ALU_SLT_RS2`, `FC_INS_X_ALU_ALU_SLT_IMM`, `FC_INS_X_ALU_ALU_SLTU_RS2`, `FC_INS_X_ALU_ALU_SLTU_IMM`, `FC_INS_REG_rd_eq_rs2`, `FC_INS_REG_rd_eq_rs1_eq_rs2`, `FC_INS_X_rd_x0_R`, `FC_INS_X_rd_x0_LOAD`, `FC_INS_X_rd_x0_U`, `FC_INS_X_rd_eq_rs1_LOAD`, `FC_INS_X_rd_eq_rs1_JALR`, `FC_INS_IMM_jal_backward`, `FC_INS_DIAG_shift_nonstd_funct7`

**ALU corner cases** (30): `FC_ALU_ADD_ovf_pos`, `FC_ALU_SUB_ovf`, `FC_ALU_SUB_borrow`, `FC_ALU_SUB_equal_operands`, `FC_ALU_SLT_result1`, `FC_ALU_SLT_result0`, `FC_ALU_SLT_equal_operands`, `FC_ALU_SLT_sign_differs`, `FC_ALU_SLTU_result1`, `FC_ALU_SLTU_result0`, `FC_ALU_SLTU_equal_operands`, `FC_ALU_SLTU_sign_differs`, `FC_ALU_SLL_shamt0`, `FC_ALU_SLL_shamt31`, `FC_ALU_SLL_shamt_other`, `FC_ALU_SRL_shamt0`, `FC_ALU_SRL_shamt31`, `FC_ALU_SRL_msb_set_shifted`, `FC_ALU_SRA_shamt0`, `FC_ALU_SRA_shamt31`, `FC_ALU_SRA_negative_shifted`, `FC_ALU_SRA_positive_shifted`, `FC_ALU_AND_all_ones_result`, `FC_ALU_OR_zero_result`, `FC_ALU_OR_all_ones_result`, `FC_ALU_OR_equal_operands`, `FC_ALU_XOR_zero_result`, `FC_ALU_XOR_all_ones_result`, `FC_ALU_XOR_one_operand_zero`, `FC_ALU_AUIPC_pc_operand`

**Branches** (2): `FC_BR_27_max_positive_offset`, `FC_BR_28_min_negative_offset`

**Memory** (5): `FC_MEM_32`, `FC_MEM_37`, `FC_MEM_38`, `FC_MEM_42`, `FC_MEM_43`

