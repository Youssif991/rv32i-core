# Functional coverage report

**Overall: 408 / 408 reachable points hit (100.0%)**  ·  409 points total, 1 excluded as unreachable

**Assertions: 121 found, 0 vacuous or without cover data** (26 .dat files)

## Summary by area

| Area | Hit | Total | Coverage |
|---|---:|---:|---:|
| Hazard unit | 25 | 25 | 100.0% |
| Forwarding | 19 | 19 | 100.0% |
| Instruction / operand / immediate | 238 | 238 | 100.0% |
| ALU corner cases | 35 | 35 | 100.0% |
| Branches | 48 | 48 | 100.0% |
| Memory | 43 | 43 | 100.0% |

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
| phase3_tlb_4kb_pages | PASS | 1 |
| phase3_tlb_high_addr | PASS | 1 |
| phase3_tlb_locality | PASS | 1 |
| full_regression | PASS | 153 |

## Hazard unit  (25/25, 100.0%)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_HZD_01_dep_rs1_only | Consumer in ID depends on an EX load via `rs1` only. | 34 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache, full_regression | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_02_dep_rs2_only | Consumer in ID depends on an EX load via `rs2` only. | 177 | HIT | phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_03_dep_both | Consumer in ID depends on an EX load via both `rs1` and `rs2`. | 21 | HIT | sample_hazards, phase1_load_use, full_regression | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_04a_load_in_ex_independent | Load in EX with an unrelated consumer; checks no stall occurs. | 1025 | HIT | phase0_basic, phase2_branch_hazards, phase2_exceptions, phase3_conflict_thrash (+5 more) | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_04b_no_load_in_ex | Non-load instruction in EX; checks no load-use stall occurs. | 5619 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_05_if_stall | Load-use hazard asserts `stall_if` to hold the PC. | 232 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | A04a_load_use_causes_stall (233) |
| 🔎 FC_HZD_06_id_stall | Load-use hazard asserts `stall_id` to hold IF/ID. | 232 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | A04b_load_use_stalls_id (233) |
| 🔎 FC_HZD_07_ex_bubble | Load-use hazard asserts `bubble_ex` to inject an ID/EX bubble. | 232 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_08_all_three | All three hazard outputs (`stall_if`, `stall_id`, `bubble_ex`) fire together. | 232 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | A06_hazard_outputs_equal (always checked) |
| 🔎 FC_HZD_09_load_dest_x0 | Load targets `x0` followed by `x0` reader; checks no stall occurs. | 6 | HIT | full_regression | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_10a_invalid_idex_no_stall | Bubble in ID/EX does not trigger a stall. | 619 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_11a_invalid_ifid_no_stall | Bubble in IF/ID does not trigger a stall. | 649 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_12_alu_dependency_no_stall | ALU producer RAW dependency uses forwarding, not a stall. | 1816 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, phase1_load_use (+20 more) | A04d_no_false_load_use_stall (always checked) |
| 🔎 FC_HZD_13_stall_released | Stall deasserts on the cycle after a load-use stall. | 187 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | A05_stall_is_one_cycle (187) |
| 🔎 FC_HZD_14_bubble_inserted | Invalid, control-zero bubble lands in ID/EX after a stall. | 187 | HIT | sample_hazards, phase1_load_use, phase2_branch_hazards, phase2_exceptions (+4 more) | PIPE_05_bubble_makes_idex_invalid (187) |
| 🔎 FC_HZD_15_pipeline_resumes | Stalled consumer advances into EX two cycles after the stall. | 180 | HIT | sample_hazards, phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality (+1 more) | A05_stall_is_one_cycle (187) |
| 🔎 FC_HZD_16a_false_positive_rs2_field | Unused `rs2` bits (immediate) match EX load `rd` and cause a harmless stall. | 1 | HIT | full_regression | A04a_load_use_causes_stall (233) |
| 🔎 FC_HZD_16b_false_positive_rs1_field | Unused `rs1` bits (e.g. `lui`) match EX load `rd` and cause a harmless stall. | 1 | HIT | full_regression | A04a_load_use_causes_stall (233) |
| 🔎 FC_HZD_17_stall_with_redirect | Load-use stall and EX redirect coincide; redirect must win. | 13 | HIT | phase2_exceptions, full_regression | A11a_redirect_over_load_use_stall (2) |
| 🔎 FC_HZD_X1a_rs1_only_response | `rs1`-only load-use triggers all three stall signals. | 34 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache, full_regression | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_X1b_rs2_only_response | `rs2`-only load-use triggers all three stall signals. | 177 | HIT | phase2_branch_hazards, phase3_spatial_locality, phase3_temporal_locality | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_X1c_both_response | Dual-operand load-use triggers all three stall signals. | 21 | HIT | sample_hazards, phase1_load_use, full_regression | A04a_load_use_causes_stall (233)<br>A04b_load_use_stalls_id (233)<br>A04c_load_use_inserts_bubble (233) |
| 🔎 FC_HZD_X2a_rs1_only_recovery | Pipeline resumes cleanly after an `rs1`-only load-use stall. | 1 | HIT | phase2_branch_hazards | A05_stall_is_one_cycle (187) |
| 🔎 FC_HZD_X2b_rs2_only_recovery | Pipeline resumes cleanly after an `rs2`-only load-use stall. | 175 | HIT | phase3_spatial_locality, phase3_temporal_locality | A05_stall_is_one_cycle (187) |
| 🔎 FC_HZD_X2c_both_recovery | Pipeline resumes cleanly after a dual-operand load-use stall. | 2 | HIT | sample_hazards, full_regression | A05_stall_is_one_cycle (187) |

## Forwarding  (19/19, 100.0%)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_FWD_01_exmem_to_a | Back-to-back RAW forwards EX/MEM value to operand A (`01`). | 1233 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, sample_branch (+16 more) | FWD_01_exmem_to_operand_a (1234) |
| 🔎 FC_FWD_02_exmem_to_b | Back-to-back RAW forwards EX/MEM value to operand B (`01`). | 211 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, phase1_load_use (+12 more) | FWD_02_exmem_to_operand_b (403) |
| 🔎 FC_FWD_03_memwb_to_a | Two-apart RAW forwards MEM/WB value to operand A (`10`). | 280 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use, phase2_backward (+9 more) | FWD_03_memwb_to_operand_a (286) |
| 🔎 FC_FWD_04_memwb_to_b | Two-apart RAW forwards MEM/WB value to operand B (`10`). | 321 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use, sample_branch (+8 more) | FWD_04_memwb_to_operand_b (458) |
| 🔎 FC_FWD_05a_exmem_priority_a | Both stages match `rs1`; younger EX/MEM wins (`01`). | 202 | HIT | phase1_forward_priority, phase2_backward, phase3_conflict_thrash, phase3_subword_cache (+3 more) | FWD_05_exmem_priority_a (202) |
| 🔎 FC_FWD_05b_exmem_priority_b | Both stages match `rs2`; younger EX/MEM wins (`01`). | 4 | HIT | phase1_forward_priority, phase3_subword_cache, full_regression | FWD_06_exmem_priority_b (4) |
| 🔎 FC_FWD_06_no_dependency | Both operands read with no match; register file used (`00`). | 683 | HIT | phase0_basic, sample_branch, phase2_branches, phase2_edges (+13 more) | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_06b_rs2_unused | Only `rs1` used (e.g. I-type) with no match; no forwarding. | 3267 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_06c_rs1_unused | Only `rs2` used without `rs1` (impossible in RV32I). | 0 | N/A: no RV32I instruction reads rs2 without reading rs1 |  | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_06d_no_operands_used | Neither `rs1` nor `rs2` used (e.g. `lui`/`jal`); no forwarding. | 297 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+21 more) | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_06e_spurious_match_rs2_unused | Unused `rs2` field (immediate) matches an in-flight producer. | 329 | HIT | phase1_memwb_forward, phase1_forward_priority, phase1_x0, phase2_branches (+6 more) | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_06f_spurious_match_rs1_unused | Unused `rs1` field (e.g. `lui`/`jal`) matches an in-flight producer. | 7 | HIT | full_regression | FWD_08a_no_dependency_a (4719)<br>FWD_08b_no_dependency_b (5378) |
| 🔎 FC_FWD_07a_x0_rs1 | `rs1` is `x0`; checks forwarding stays off (`00`). | 671 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_07a_no_forward_x0_a (911)<br>FWD_07b_no_forward_x0_b (2162) |
| 🔎 FC_FWD_07b_x0_rs2 | `rs2` is `x0`; checks forwarding stays off (`00`). | 593 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+7 more) | FWD_07a_no_forward_x0_a (911)<br>FWD_07b_no_forward_x0_b (2162) |
| 🔎 FC_FWD_07c_x0_rs1_with_x0_producer | `rs1` is `x0` while an `x0` producer is in flight; no forwarding. | 85 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+18 more) | FWD_07a_no_forward_x0_a (911)<br>FWD_07b_no_forward_x0_b (2162) |
| 🔎 FC_FWD_07d_x0_rs2_with_x0_producer | `rs2` is `x0` while an `x0` producer is in flight; no forwarding. | 21 | HIT | phase2_perf_call, full_regression | FWD_07a_no_forward_x0_a (911)<br>FWD_07b_no_forward_x0_b (2162) |
| 🔎 FC_FWD_08a_both_from_exmem | Both operands forward simultaneously from EX/MEM (`01`, `01`). | 2 | HIT | phase1_exmem_forward, full_regression | FWD_10_operand_a_value (6239)<br>FWD_11_operand_b_value (6239) |
| 🔎 FC_FWD_08b_both_from_memwb | Both operands forward simultaneously from MEM/WB (`10`, `10`). | 8 | HIT | sample_hazards, phase1_load_use, full_regression | FWD_10_operand_a_value (6239)<br>FWD_11_operand_b_value (6239) |
| 🔎 FC_FWD_08c_a_exmem_b_memwb | Operand A from EX/MEM (`01`) and B from MEM/WB (`10`) together. | 8 | HIT | phase2_backward, phase2_perf_loop | FWD_10_operand_a_value (6239)<br>FWD_11_operand_b_value (6239) |
| 🔎 FC_FWD_08d_a_memwb_b_exmem | Operand A from MEM/WB (`10`) and B from EX/MEM (`01`) together. | 17 | HIT | sample_hazards, phase2_edges, phase2_branch_hazards, full_regression | FWD_10_operand_a_value (6239)<br>FWD_11_operand_b_value (6239) |

## Instruction / operand / immediate  (238/238, 100.0%)


### Instruction category  (10/10)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_CAT_CAT_R | R-type register-register ALU instruction issued. | 1281 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+11 more) |  |
| FC_INS_CAT_CAT_I_ALU | I-type immediate ALU instruction issued. | 2350 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_CAT_CAT_I_LOAD | Load instruction issued. | 960 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) |  |
| FC_INS_CAT_CAT_I_JALR | Indirect jump (`jalr`) issued. | 68 | HIT | phase2_exceptions, phase2_perf_call, full_regression |  |
| FC_INS_CAT_CAT_S | Store instruction issued. | 379 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+15 more) |  |
| FC_INS_CAT_CAT_B | Conditional branch issued. | 1034 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+13 more) |  |
| FC_INS_CAT_CAT_U | Upper-immediate (`lui`/`auipc`) issued. | 98 | HIT | phase0_basic, phase2_edges, phase3_subword_cache, phase3_tlb_4kb_pages (+3 more) |  |
| FC_INS_CAT_CAT_J | Direct jump (`jal`) issued. | 70 | HIT | phase2_exceptions, phase2_perf_call, full_regression |  |
| FC_INS_CAT_CAT_SYS | System instruction (`ecall`/`ebreak`) issued. | 100 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_CAT_CAT_ILLEGAL | Illegal/undefined instruction word issued. | 21 | HIT | phase2_exceptions, full_regression |  |

### Individual instruction  (40/40)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_INS_INSN_I_LUI | Load upper immediate (`lui`) executed. | 61 | HIT | phase0_basic, phase2_edges, phase3_subword_cache, phase3_tlb_4kb_pages (+3 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_AUIPC | Add upper immediate to PC (`auipc`) executed. | 37 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_JAL | Jump and link (`jal`) executed. | 70 | HIT | phase2_exceptions, phase2_perf_call, full_regression | A09_jal (55) |
| 🔎 FC_INS_INSN_I_JALR | Jump and link register (`jalr`) executed. | 68 | HIT | phase2_exceptions, phase2_perf_call, full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_INSN_I_BEQ | Branch if equal (`beq`) executed. | 190 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+3 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_BNE | Branch if not equal (`bne`) executed. | 773 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+12 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_BLT | Branch if signed less-than (`blt`) executed. | 14 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_BGE | Branch if signed greater/equal (`bge`) executed. | 19 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_BLTU | Branch if unsigned less-than (`bltu`) executed. | 19 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_BGEU | Branch if unsigned greater/equal (`bgeu`) executed. | 19 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_INS_INSN_I_LB | Signed byte load (`lb`) executed. | 11 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_INSN_I_LH | Signed halfword load (`lh`) executed. | 9 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_INSN_I_LW | Word load (`lw`) executed. | 926 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_INSN_I_LBU | Unsigned byte load (`lbu`) executed. | 7 | HIT | phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_INSN_I_LHU | Unsigned halfword load (`lhu`) executed. | 7 | HIT | phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_INSN_I_SB | Byte store (`sb`) executed. | 39 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_INSN_I_SH | Halfword store (`sh`) executed. | 4 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_INSN_I_SW | Word store (`sw`) executed. | 336 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+15 more) | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_INSN_I_ADDI | Add immediate (`addi`) executed. | 2155 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLTI | Set less-than immediate, signed (`slti`) executed. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLTIU | Set less-than immediate, unsigned (`sltiu`) executed. | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_XORI | XOR immediate (`xori`) executed. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_ORI | OR immediate (`ori`) executed. | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_ANDI | AND immediate (`andi`) executed. | 150 | HIT | phase2_perf_alternate, phase2_perf_mod4, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLLI | Shift left logical immediate (`slli`) executed. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SRLI | Shift right logical immediate (`srli`) executed. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SRAI | Shift right arithmetic immediate (`srai`) executed. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_ADD | Register add (`add`) executed. | 1216 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+11 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SUB | Register subtract (`sub`) executed. | 10 | HIT | phase0_basic, sample_hazards, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLL | Register shift left logical (`sll`) executed. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLT | Register set less-than signed (`slt`) executed. | 3 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SLTU | Register set less-than unsigned (`sltu`) executed. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_XOR | Register XOR (`xor`) executed. | 9 | HIT | phase0_basic, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SRL | Register shift right logical (`srl`) executed. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_SRA | Register shift right arithmetic (`sra`) executed. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_OR | Register OR (`or`) executed. | 3 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_AND | Register AND (`and`) executed. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_ECALL | Environment call (`ecall`) trap instruction executed. | 2 | HIT | phase2_exceptions, full_regression | A15a_ecall_illegal_trap (15) |
| 🔎 FC_INS_INSN_I_EBREAK | Breakpoint instruction (`ebreak`) executed. | 98 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_INSN_I_ILLEGAL | Undefined opcode word executed (triggers trap). | 21 | HIT | phase2_exceptions, full_regression | A15a_ecall_illegal_trap (15) |

### rd register  (32/32)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_RD_x0 | Writes destination register `x0`. | 273 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_RD_x1 | Writes destination register `x1`. | 549 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_RD_x2 | Writes destination register `x2`. | 346 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+19 more) |  |
| FC_INS_RD_x3 | Writes destination register `x3`. | 465 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_forward_priority (+16 more) |  |
| FC_INS_RD_x4 | Writes destination register `x4`. | 205 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase1_forward_priority (+10 more) |  |
| FC_INS_RD_x5 | Writes destination register `x5`. | 303 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase2_backward (+8 more) |  |
| FC_INS_RD_x6 | Writes destination register `x6`. | 525 | HIT | phase0_basic, sample_hazards, phase1_memwb_forward, phase2_backward (+11 more) |  |
| FC_INS_RD_x7 | Writes destination register `x7`. | 144 | HIT | phase0_basic, phase1_memwb_forward, phase2_backward, phase2_branch_hazards (+7 more) |  |
| FC_INS_RD_x8 | Writes destination register `x8`. | 319 | HIT | phase0_basic, phase2_backward, phase2_branch_hazards, phase3_conflict_thrash (+4 more) |  |
| FC_INS_RD_x9 | Writes destination register `x9`. | 79 | HIT | phase0_basic, phase2_branch_hazards, phase3_subword_cache, phase3_tlb_locality (+1 more) |  |
| FC_INS_RD_x10 | Writes destination register `x10`. | 39 | HIT | phase0_basic, phase2_edges, phase3_temporal_locality, phase3_conflict_thrash (+4 more) |  |
| FC_INS_RD_x11 | Writes destination register `x11`. | 164 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_temporal_locality (+5 more) |  |
| FC_INS_RD_x12 | Writes destination register `x12`. | 1054 | HIT | phase0_basic, phase2_branches, phase2_edges, phase2_exceptions (+6 more) |  |
| FC_INS_RD_x13 | Writes destination register `x13`. | 40 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+2 more) |  |
| FC_INS_RD_x14 | Writes destination register `x14`. | 19 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+2 more) |  |
| FC_INS_RD_x15 | Writes destination register `x15`. | 44 | HIT | phase0_basic, phase2_branches, phase2_exceptions, phase3_conflict_thrash (+2 more) |  |
| FC_INS_RD_x16 | Writes destination register `x16`. | 109 | HIT | phase2_branches, phase3_conflict_thrash, phase3_subword_cache, full_regression |  |
| FC_INS_RD_x17 | Writes destination register `x17`. | 13 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x18 | Writes destination register `x18`. | 9 | HIT | full_regression |  |
| FC_INS_RD_x19 | Writes destination register `x19`. | 4 | HIT | full_regression |  |
| FC_INS_RD_x20 | Writes destination register `x20`. | 21 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x21 | Writes destination register `x21`. | 7 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x22 | Writes destination register `x22`. | 2 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x23 | Writes destination register `x23`. | 2 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x24 | Writes destination register `x24`. | 2 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RD_x25 | Writes destination register `x25`. | 14 | HIT | full_regression |  |
| FC_INS_RD_x26 | Writes destination register `x26`. | 9 | HIT | full_regression |  |
| FC_INS_RD_x27 | Writes destination register `x27`. | 3 | HIT | full_regression |  |
| FC_INS_RD_x28 | Writes destination register `x28`. | 3 | HIT | full_regression |  |
| FC_INS_RD_x29 | Writes destination register `x29`. | 13 | HIT | full_regression |  |
| FC_INS_RD_x30 | Writes destination register `x30`. | 4 | HIT | phase2_branch_hazards, phase2_exceptions, full_regression |  |
| FC_INS_RD_x31 | Writes destination register `x31`. | 44 | HIT | phase2_exceptions, full_regression |  |

### rs1 register  (32/32)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_RS1_x0 | Reads source register `x0` on port `rs1`. | 718 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_RS1_x1 | Reads source register `x1` on port `rs1`. | 1518 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+20 more) |  |
| FC_INS_RS1_x2 | Reads source register `x2` on port `rs1`. | 575 | HIT | phase1_load_use, phase2_branches, phase2_backward, phase2_edges (+9 more) |  |
| FC_INS_RS1_x3 | Reads source register `x3` on port `rs1`. | 976 | HIT | phase0_basic, sample_branch, phase2_edges, phase2_branch_hazards (+10 more) |  |
| FC_INS_RS1_x4 | Reads source register `x4` on port `rs1`. | 352 | HIT | sample_hazards, phase2_backward, phase2_perf_nested, phase3_spatial_locality (+5 more) |  |
| FC_INS_RS1_x5 | Reads source register `x5` on port `rs1`. | 66 | HIT | sample_hazards, phase2_branch_hazards, phase2_perf_call, phase3_spatial_locality (+1 more) |  |
| FC_INS_RS1_x6 | Reads source register `x6` on port `rs1`. | 282 | HIT | phase0_basic, phase2_backward, phase2_perf_call, phase3_temporal_locality (+1 more) |  |
| FC_INS_RS1_x7 | Reads source register `x7` on port `rs1`. | 20 | HIT | phase2_backward, phase3_subword_cache, full_regression |  |
| FC_INS_RS1_x8 | Reads source register `x8` on port `rs1`. | 12 | HIT | phase2_backward, phase2_branch_hazards |  |
| FC_INS_RS1_x9 | Reads source register `x9` on port `rs1`. | 14 | HIT | phase2_branch_hazards, full_regression |  |
| FC_INS_RS1_x10 | Reads source register `x10` on port `rs1`. | 2 | HIT | full_regression |  |
| FC_INS_RS1_x11 | Reads source register `x11` on port `rs1`. | 286 | HIT | phase3_temporal_locality, phase3_conflict_thrash, phase3_tlb_4kb_pages, phase3_tlb_locality |  |
| FC_INS_RS1_x12 | Reads source register `x12` on port `rs1`. | 1031 | HIT | phase3_temporal_locality, phase3_conflict_thrash, phase3_tlb_4kb_pages, phase3_tlb_locality (+1 more) |  |
| FC_INS_RS1_x13 | Reads source register `x13` on port `rs1`. | 31 | HIT | phase3_conflict_thrash, full_regression |  |
| FC_INS_RS1_x14 | Reads source register `x14` on port `rs1`. | 7 | HIT | full_regression |  |
| FC_INS_RS1_x15 | Reads source register `x15` on port `rs1`. | 45 | HIT | full_regression |  |
| FC_INS_RS1_x16 | Reads source register `x16` on port `rs1`. | 55 | HIT | full_regression |  |
| FC_INS_RS1_x17 | Reads source register `x17` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x18 | Reads source register `x18` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x19 | Reads source register `x19` on port `rs1`. | 6 | HIT | full_regression |  |
| FC_INS_RS1_x20 | Reads source register `x20` on port `rs1`. | 20 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_RS1_x21 | Reads source register `x21` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x22 | Reads source register `x22` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x23 | Reads source register `x23` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x24 | Reads source register `x24` on port `rs1`. | 6 | HIT | full_regression |  |
| FC_INS_RS1_x25 | Reads source register `x25` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x26 | Reads source register `x26` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x27 | Reads source register `x27` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x28 | Reads source register `x28` on port `rs1`. | 6 | HIT | full_regression |  |
| FC_INS_RS1_x29 | Reads source register `x29` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x30 | Reads source register `x30` on port `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_RS1_x31 | Reads source register `x31` on port `rs1`. | 34 | HIT | phase2_exceptions, full_regression |  |

### rs2 register  (32/32)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_RS2_x0 | Reads source register `x0` on port `rs2`. | 580 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+7 more) |  |
| FC_INS_RS2_x1 | Reads source register `x1` on port `rs2`. | 188 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+8 more) |  |
| FC_INS_RS2_x2 | Reads source register `x2` on port `rs2`. | 273 | HIT | phase0_basic, sample_hazards, phase1_load_use, sample_branch (+9 more) |  |
| FC_INS_RS2_x3 | Reads source register `x3` on port `rs2`. | 38 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, sample_branch (+4 more) |  |
| FC_INS_RS2_x4 | Reads source register `x4` on port `rs2`. | 94 | HIT | sample_hazards, phase2_edges, phase2_branch_hazards, phase2_perf_nested (+3 more) |  |
| FC_INS_RS2_x5 | Reads source register `x5` on port `rs2`. | 79 | HIT | phase0_basic, phase1_memwb_forward, phase2_backward, phase3_conflict_thrash (+3 more) |  |
| FC_INS_RS2_x6 | Reads source register `x6` on port `rs2`. | 639 | HIT | phase2_perf_call, phase3_spatial_locality, phase3_temporal_locality, phase3_conflict_thrash (+3 more) |  |
| FC_INS_RS2_x7 | Reads source register `x7` on port `rs2`. | 309 | HIT | phase3_conflict_thrash, phase3_subword_cache, phase3_tlb_4kb_pages, phase3_tlb_locality (+1 more) |  |
| FC_INS_RS2_x8 | Reads source register `x8` on port `rs2`. | 115 | HIT | phase3_conflict_thrash, phase3_tlb_4kb_pages, phase3_tlb_locality, full_regression |  |
| FC_INS_RS2_x9 | Reads source register `x9` on port `rs2`. | 53 | HIT | phase3_tlb_locality, full_regression |  |
| FC_INS_RS2_x10 | Reads source register `x10` on port `rs2`. | 158 | HIT | phase3_temporal_locality, phase3_conflict_thrash, phase3_tlb_4kb_pages, phase3_tlb_locality |  |
| FC_INS_RS2_x11 | Reads source register `x11` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x12 | Reads source register `x12` on port `rs2`. | 6 | HIT | full_regression |  |
| FC_INS_RS2_x13 | Reads source register `x13` on port `rs2`. | 67 | HIT | phase3_conflict_thrash, phase3_subword_cache |  |
| FC_INS_RS2_x14 | Reads source register `x14` on port `rs2`. | 48 | HIT | phase3_conflict_thrash |  |
| FC_INS_RS2_x15 | Reads source register `x15` on port `rs2`. | 8 | HIT | phase3_conflict_thrash |  |
| FC_INS_RS2_x16 | Reads source register `x16` on port `rs2`. | 8 | HIT | phase3_conflict_thrash |  |
| FC_INS_RS2_x17 | Reads source register `x17` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x18 | Reads source register `x18` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x19 | Reads source register `x19` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x20 | Reads source register `x20` on port `rs2`. | 6 | HIT | full_regression |  |
| FC_INS_RS2_x21 | Reads source register `x21` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x22 | Reads source register `x22` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x23 | Reads source register `x23` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x24 | Reads source register `x24` on port `rs2`. | 1 | HIT | phase2_exceptions |  |
| FC_INS_RS2_x25 | Reads source register `x25` on port `rs2`. | 6 | HIT | full_regression |  |
| FC_INS_RS2_x26 | Reads source register `x26` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x27 | Reads source register `x27` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x28 | Reads source register `x28` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x29 | Reads source register `x29` on port `rs2`. | 6 | HIT | full_regression |  |
| FC_INS_RS2_x30 | Reads source register `x30` on port `rs2`. | 1 | HIT | full_regression |  |
| FC_INS_RS2_x31 | Reads source register `x31` on port `rs2`. | 1 | HIT | full_regression |  |

### Immediate values  (52/52)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_INS_IMM_I_ALU_zero | I-ALU op with `imm = 0`. | 321 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_plus1 | I-ALU op with `imm = +1`. | 913 | HIT | phase0_basic, phase1_memwb_forward, phase1_forward_priority, sample_branch (+16 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_minus1 | I-ALU op with `imm = -1`. | 436 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_perf_loop (+5 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_max2047 | I-ALU op with max positive `imm = +2047`. | 14 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_minm2048 | I-ALU op with min negative `imm = -2048`. | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_pos_other | I-ALU op with other positive `imm` (`> 1`, `< 2047`). | 629 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+20 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_I_ALU_neg_other | I-ALU op with other negative `imm` (`< -1`, `> -2048`). | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_LOAD_zero | Load offset `imm = 0`. | 889 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_plus1 | Load offset `imm = +1`. | 3 | HIT | phase3_subword_cache | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_minus1 | Load offset `imm = -1`. | 1 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_max2047 | Load offset `imm = +2047` (max positive). | 6 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_minm2048 | Load offset `imm = -2048` (min negative). | 6 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_pos_other | Load with other positive offset. | 42 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_LOAD_neg_other | Load with other negative offset. | 13 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_INS_IMM_STORE_zero | Store offset `imm = 0`. | 321 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+14 more) | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_plus1 | Store offset `imm = +1`. | 1 | HIT | phase3_subword_cache | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_minus1 | Store offset `imm = -1`. | 10 | HIT | full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_max2047 | Store offset `imm = +2047` (max positive). | 10 | HIT | full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_minm2048 | Store offset `imm = -2048` (min negative). | 1 | HIT | full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_pos_other | Store with other positive offset. | 35 | HIT | sample_branch, phase2_exceptions, phase3_subword_cache, full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_STORE_neg_other | Store with other negative offset. | 1 | HIT | full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_INS_IMM_JALR_zero | `jalr` offset `imm = 0`. | 62 | HIT | phase2_exceptions, phase2_perf_call, full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_plus1 | `jalr` offset `imm = +1` (checks bit-0 clearing). | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_minus1 | `jalr` offset `imm = -1` (checks sign extension and bit-0 clear). | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_max2047 | `jalr` offset `imm = +2047` (max positive). | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_minm2048 | `jalr` offset `imm = -2048` (min negative). | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_pos_other | `jalr` with other positive offset. | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_JALR_neg_other | `jalr` with other negative offset. | 1 | HIT | full_regression | A10a_jalr_target (52) |
| 🔎 FC_INS_IMM_LUI_zero | `lui` upper immediate is `0x00000000`. | 8 | HIT | phase0_basic | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_LUI_lowest_nonzero | `lui` upper immediate is `0x00001000`. | 7 | HIT | phase3_tlb_4kb_pages, phase3_tlb_locality, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_LUI_msb_only | `lui` upper immediate is `0x80000000`. | 9 | HIT | phase2_edges, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_LUI_all_ones | `lui` upper immediate is `0xFFFFF000`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_LUI_other | `lui` with any other upper-immediate pattern. | 36 | HIT | phase3_subword_cache, phase3_tlb_4kb_pages, phase3_tlb_high_addr, phase3_tlb_locality (+1 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_AUIPC_zero | `auipc` upper immediate is `0x00000000`. | 28 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_AUIPC_lowest_nonzero | `auipc` upper immediate is `0x00001000`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_AUIPC_msb_only | `auipc` upper immediate is `0x80000000`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_AUIPC_all_ones | `auipc` upper immediate is `0xFFFFF000`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_AUIPC_other | `auipc` with any other upper-immediate pattern. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SLLI_shamt0 | `slli` with shift amount `0` (no shift). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SLLI_shamt1 | `slli` with shift amount `1`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SLLI_shamt31 | `slli` with max shift amount `31`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SLLI_shamt_other | `slli` with shift amount `2..30`. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRLI_shamt0 | `srli` with shift amount `0` (no shift). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRLI_shamt1 | `srli` with shift amount `1`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRLI_shamt31 | `srli` with max shift amount `31`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRLI_shamt_other | `srli` with shift amount `2..30`. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRAI_shamt0 | `srai` with shift amount `0` (no shift). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRAI_shamt1 | `srai` with shift amount `1`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRAI_shamt31 | `srai` with max shift amount `31`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_SRAI_shamt_other | `srai` with shift amount `2..30`. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_IMM_jal_forward | `jal` jumps forward (`imm > 0`). | 69 | HIT | phase2_exceptions, phase2_perf_call, full_regression | A09_jal (55) |
| 🔎 FC_INS_IMM_jal_backward | `jal` jumps backward (`imm < 0`). | 1 | HIT | full_regression | A09_jal (55) |

### Cross coverage  (30/30)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_INS_X_ALU_ALU_ADD_RS2 | `ADD` using register `rs2` as operand B. | 986 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+11 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_ADD_IMM | `ADD` using an immediate as operand B. | 2080 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SUB_RS2 | `SUB` using register `rs2` as operand B. | 15 | HIT | phase0_basic, sample_hazards, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_AND_RS2 | `AND` using register `rs2` as operand B. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_AND_IMM | `AND` using an immediate as operand B. | 155 | HIT | phase2_perf_alternate, phase2_perf_mod4, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_OR_RS2 | `OR` using register `rs2` as operand B. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_OR_IMM | `OR` using an immediate as operand B. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_XOR_RS2 | `XOR` using register `rs2` as operand B. | 9 | HIT | phase0_basic, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_XOR_IMM | `XOR` using an immediate as operand B. | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLL_RS2 | `SLL` using register `rs2` as shift amount. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLL_IMM | `SLL` using an immediate as shift amount. | 15 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SRL_RS2 | `SRL` using register `rs2` as shift amount. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SRL_IMM | `SRL` using an immediate as shift amount. | 10 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SRA_RS2 | `SRA` using register `rs2` as shift amount. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SRA_IMM | `SRA` using an immediate as shift amount. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLT_RS2 | `SLT` using register `rs2` as operand B. | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLT_IMM | `SLT` using an immediate as operand B. | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLTU_RS2 | `SLTU` using register `rs2` as operand B. | 3 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_SLTU_IMM | `SLTU` using an immediate as operand B. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_INS_X_ALU_ALU_LUI_IMM | `LUI` passing its immediate through the ALU. | 91 | HIT | phase0_basic, phase2_edges, phase3_subword_cache, phase3_tlb_4kb_pages (+3 more) | FWD_18_alu_matches_model (6239) |
| FC_INS_X_rd_x0_R | R-type instruction discards result to `x0`. | 1 | HIT | full_regression |  |
| FC_INS_X_rd_x0_I_ALU | I-ALU instruction discards result to `x0`. | 205 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+20 more) |  |
| FC_INS_X_rd_x0_LOAD | Load instruction discards result to `x0`. | 6 | HIT | full_regression |  |
| FC_INS_X_rd_x0_JALR | `jalr` discards link address to `x0`. | 55 | HIT | phase2_exceptions, phase2_perf_call, full_regression |  |
| FC_INS_X_rd_x0_U | U-type instruction discards result to `x0`. | 1 | HIT | full_regression |  |
| FC_INS_X_rd_x0_J | `jal` discards link address to `x0`. | 5 | HIT | phase2_exceptions, full_regression |  |
| FC_INS_X_rd_eq_rs1_R | R-type overwrites its own `rs1` register. | 1134 | HIT | sample_branch, phase2_perf_loop, phase3_spatial_locality, phase3_temporal_locality (+4 more) |  |
| FC_INS_X_rd_eq_rs1_I_ALU | I-ALU overwrites its own `rs1` register. | 1556 | HIT | sample_branch, phase2_backward, phase2_edges, phase2_exceptions (+12 more) |  |
| FC_INS_X_rd_eq_rs1_LOAD | Load overwrites its own base-address register `rs1`. | 1 | HIT | full_regression |  |
| FC_INS_X_rd_eq_rs1_JALR | `jalr` overwrites its own jump-base register `rs1`. | 1 | HIT | full_regression |  |

### Register relationships  (9/9)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_REG_rs1_eq_rs2 | Both source operands read the same register. | 25 | HIT | sample_hazards, phase1_exmem_forward, phase1_load_use, full_regression |  |
| FC_INS_REG_rd_eq_rs1 | Destination overwrites `rs1`. | 2692 | HIT | sample_branch, phase2_backward, phase2_edges, phase2_exceptions (+12 more) |  |
| FC_INS_REG_rd_eq_rs2 | Destination overwrites `rs2`. | 7 | HIT | full_regression |  |
| FC_INS_REG_rd_eq_rs1_eq_rs2 | `rd`, `rs1`, and `rs2` are all the same register. | 1 | HIT | full_regression |  |
| FC_INS_REG_rs1_is_x0 | `rs1` reads constant zero (`x0`). | 718 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+22 more) |  |
| FC_INS_REG_rs2_is_x0 | `rs2` reads constant zero (`x0`). | 580 | HIT | phase1_memwb_forward, phase1_forward_priority, phase2_backward, phase2_branch_hazards (+7 more) |  |
| FC_INS_REG_nop | Canonical NOP (`addi x0, x0, 0`) executed. | 203 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+20 more) |  |
| FC_INS_REG_jal_call_ra | Function call (`jal` saving return address in `x1`/`ra`). | 20 | HIT | phase2_perf_call |  |
| FC_INS_REG_jalr_ret | Function return (`jalr` jumping via `x1`/`ra`). | 21 | HIT | phase2_perf_call |  |

### Diagnostics  (1/1)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| FC_INS_DIAG_shift_nonstd_funct7 | Shift-immediate with a non-standard `funct7` encoding (diagnostic only). | 7 | HIT | full_regression |  |

## ALU corner cases  (35/35, 100.0%)


### ADD  (4/4)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_ADD_ovf_pos | Signed positive overflow (pos + pos → neg). | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_ADD_ovf_neg | Signed negative overflow (neg + neg → pos). | 8 | HIT | phase2_edges, full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_ADD_carry_out | Unsigned carry-out out of bit 31. | 417 | HIT | phase2_backward, phase2_edges, phase2_perf_loop, phase2_perf_nested (+4 more) | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_ADD_zero_result | Addition wraps or cancels to `0`. | 206 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_memwb_forward (+20 more) | FWD_18_alu_matches_model (6239) |

### SUB  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SUB_ovf | Signed subtraction overflow (sign flips unexpectedly). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SUB_borrow | Unsigned borrow (`a < b` unsigned). | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SUB_equal_operands | Subtracting equal values (`x - x = 0`). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### SLT  (4/4)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SLT_result1 | Signed `a < b` evaluates true (`1`). | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLT_result0 | Signed `a < b` evaluates false (`0`). | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLT_equal_operands | Signed `a == b` boundary returns `0`. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLT_sign_differs | Operands have opposite sign bits (checks signedness). | 4 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### SLTU  (4/4)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SLTU_result1 | Unsigned `a < b` evaluates true (`1`). | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLTU_result0 | Unsigned `a < b` evaluates false (`0`). | 8 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLTU_equal_operands | Unsigned `a == b` boundary returns `0`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLTU_sign_differs | Operands have opposite sign bits (checks unsignedness). | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### SLL  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SLL_shamt0 | Logical left shift by `0` (unchanged). | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLL_shamt31 | Logical left shift by max `31`. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SLL_shamt_other | Logical left shift by `1..30`. | 9 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### SRL  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SRL_shamt0 | Logical right shift by `0` (unchanged). | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SRL_shamt31 | Logical right shift by max `31`. | 12 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SRL_msb_set_shifted | Negative value right-shifted logically (checks zero-fill). | 15 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### SRA  (4/4)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_SRA_shamt0 | Arithmetic right shift by `0` (unchanged). | 2 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SRA_shamt31 | Arithmetic right shift by max `31`. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SRA_negative_shifted | Negative value right-shifted (checks `1` sign-fill). | 15 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_SRA_positive_shifted | Positive value right-shifted (checks `0` sign-fill). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### AND  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_AND_zero_result | Bitwise AND produces `0`. | 62 | HIT | phase2_perf_alternate, phase2_perf_mod4 | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_AND_all_ones_result | Bitwise AND produces `0xFFFFFFFF`. | 6 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_AND_equal_operands | Bitwise AND with `a == b`. | 8 | HIT | phase2_perf_alternate, phase2_perf_mod4, full_regression | FWD_18_alu_matches_model (6239) |

### OR  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_OR_zero_result | Bitwise OR produces `0` (`0 \ | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_OR_all_ones_result | Bitwise OR produces `0xFFFFFFFF`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_OR_equal_operands | Bitwise OR with `a == b`. | 7 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### XOR  (3/3)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_XOR_zero_result | Bitwise XOR produces `0` (`x ^ x`). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_XOR_all_ones_result | Bitwise XOR produces `0xFFFFFFFF`. | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |
| 🔎 FC_ALU_XOR_one_operand_zero | Bitwise XOR with one operand `0` (identity). | 1 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

### AUIPC  (1/1)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_ALU_AUIPC_pc_operand | `auipc` selects PC as ALU operand A. | 37 | HIT | full_regression | FWD_18_alu_matches_model (6239) |

## Branches  (48/48, 100.0%)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_BR_01_beq | `beq` executes in EX. | 179 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+3 more) | A07a_beq (179) |
| 🔎 FC_BR_02_bne | `bne` executes in EX. | 728 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+12 more) | A07b_bne (728) |
| 🔎 FC_BR_03_blt | `blt` executes in EX. | 14 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07c_blt (14) |
| 🔎 FC_BR_04_bge | `bge` executes in EX. | 14 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07d_bge (14) |
| 🔎 FC_BR_05_bltu | `bltu` executes in EX. | 19 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07e_bltu (19) |
| 🔎 FC_BR_06_bgeu | `bgeu` executes in EX. | 9 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07f_bgeu (9) |
| 🔎 FC_BR_07_beq_taken | `beq` evaluates taken (`a == b`). | 77 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+3 more) | A07a_beq (179) |
| 🔎 FC_BR_08_beq_not_taken | `beq` evaluates not taken (`a != b`). | 102 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_perf_alternate (+2 more) | A07a_beq (179) |
| 🔎 FC_BR_09_bne_taken | `bne` evaluates taken (`a != b`). | 667 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+11 more) | A07b_bne (728) |
| 🔎 FC_BR_10_bne_not_taken | `bne` evaluates not taken (`a == b`). | 61 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+12 more) | A07b_bne (728) |
| 🔎 FC_BR_11_blt_taken | `blt` evaluates taken (signed `a < b`). | 5 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07c_blt (14) |
| 🔎 FC_BR_12_blt_not_taken | `blt` evaluates not taken (signed `a >= b`). | 9 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07c_blt (14) |
| 🔎 FC_BR_13_bge_taken | `bge` evaluates taken (signed `a >= b`). | 6 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07d_bge (14) |
| 🔎 FC_BR_14_bge_not_taken | `bge` evaluates not taken (signed `a < b`). | 8 | HIT | phase2_branches, phase2_backward, full_regression | A07d_bge (14) |
| 🔎 FC_BR_15_bltu_taken | `bltu` evaluates taken (unsigned `a < b`). | 4 | HIT | phase2_branches, phase2_backward, full_regression | A07e_bltu (19) |
| 🔎 FC_BR_16_bltu_not_taken | `bltu` evaluates not taken (unsigned `a >= b`). | 15 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07e_bltu (19) |
| 🔎 FC_BR_17_bgeu_taken | `bgeu` evaluates taken (unsigned `a >= b`). | 5 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07f_bgeu (9) |
| 🔎 FC_BR_18_bgeu_not_taken | `bgeu` evaluates not taken (unsigned `a < b`). | 4 | HIT | phase2_branches, phase2_backward, phase2_edges, full_regression | A07f_bgeu (9) |
| 🔎 FC_BR_19_equal_operands | Any branch with equal forwarded operands (`a == b`). | 151 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+13 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_20_signed_a_lt_b | Branch operands satisfy signed `a < b`. | 335 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+6 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_21_signed_a_gt_b | Branch operands satisfy signed `a > b`. | 477 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_branch_hazards (+6 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_22_unsigned_a_lt_b | Branch operands satisfy unsigned `a < b`. | 313 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+6 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_23_unsigned_a_gt_b | Branch operands satisfy unsigned `a > b`. | 499 | HIT | phase2_branches, phase2_backward, phase2_edges, phase2_branch_hazards (+6 more) | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_24_signed_unsigned_differ | Opposite sign bits where signed and unsigned `<` disagree. | 46 | HIT | phase2_branches, phase2_edges, full_regression | A07a_beq (179)<br>A07b_bne (728)<br>A07c_blt (14)<br>A07d_bge (14)<br>A07e_bltu (19)<br>A07f_bgeu (9) |
| 🔎 FC_BR_24a_differ_blt | `blt` with opposite-sign operands (catches unsigned bug). | 5 | HIT | phase2_branches, phase2_edges, full_regression | A07c_blt (14) |
| 🔎 FC_BR_24b_differ_bge | `bge` with opposite-sign operands (catches unsigned bug). | 10 | HIT | phase2_branches, phase2_edges, full_regression | A07d_bge (14) |
| 🔎 FC_BR_24c_differ_bltu | `bltu` with opposite-sign operands (catches signed bug). | 15 | HIT | phase2_branches, phase2_edges, full_regression | A07e_bltu (19) |
| 🔎 FC_BR_24d_differ_bgeu | `bgeu` with opposite-sign operands (catches signed bug). | 5 | HIT | phase2_branches, phase2_edges, full_regression | A07f_bgeu (9) |
| 🔎 FC_BR_19a_equal_beq | `beq` equality boundary (`a == b`, taken). | 77 | HIT | phase2_branches, phase2_backward, phase2_branch_hazards, phase2_exceptions (+3 more) | A07a_beq (179) |
| 🔎 FC_BR_19b_equal_bne | `bne` equality boundary (`a == b`, not taken). | 61 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_branch_hazards (+12 more) | A07b_bne (728) |
| 🔎 FC_BR_19c_equal_blt | `blt` equality boundary (`a == b`, not taken). | 7 | HIT | phase2_backward, phase2_edges | A07c_blt (14) |
| 🔎 FC_BR_19d_equal_bge | `bge` equality boundary (`a == b`, taken). | 2 | HIT | phase2_backward, phase2_edges | A07d_bge (14) |
| 🔎 FC_BR_19e_equal_bltu | `bltu` equality boundary (`a == b`, not taken). | 2 | HIT | phase2_backward, phase2_edges | A07e_bltu (19) |
| 🔎 FC_BR_19f_equal_bgeu | `bgeu` equality boundary (`a == b`, taken). | 2 | HIT | phase2_backward, phase2_edges | A07f_bgeu (9) |
| 🔎 FC_BR_25_small_positive_offset | Short forward branch (`0 < imm <= 64`). | 234 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+3 more) | A08_branch_target (963) |
| 🔎 FC_BR_26_small_negative_offset | Short backward branch (`-64 <= imm < 0`, loops). | 722 | HIT | sample_branch, phase2_backward, phase2_perf_loop, phase2_perf_nested (+9 more) | A08_branch_target (963) |
| 🔎 FC_BR_27_max_positive_offset | Max positive branch offset (`imm = +4094`, not taken). | 1 | HIT | full_regression | A08_branch_target (963) |
| 🔎 FC_BR_28_min_negative_offset | Min negative branch offset (`imm = -4096`, not taken). | 6 | HIT | full_regression | A08_branch_target (963) |
| 🔎 FC_BR_29_forward | Forward branch (`imm > 0`). | 235 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+3 more) | A08_branch_target (963) |
| 🔎 FC_BR_30_backward | Backward branch (`imm < 0`). | 728 | HIT | sample_branch, phase2_backward, phase2_perf_loop, phase2_perf_nested (+9 more) | A08_branch_target (963) |
| 🔎 FC_BR_31_taken_redirects | Mispredicted taken branch triggers a redirect. | 114 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+13 more) | A11b_redirect_updates_pc (263) |
| 🔎 FC_BR_32_not_taken_no_redirect | Correctly predicted not-taken branch does not redirect. | 116 | HIT | phase2_branches, phase2_edges, phase2_branch_hazards, phase2_exceptions (+2 more) | A13c_correct_not_taken_no_redirect (5250) |
| 🔎 FC_BR_33_taken_target_aligned | Taken branch jumps to a word-aligned target. | 763 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+12 more) | A08_branch_target (963) |
| 🔎 FC_BR_34_taken_target_misaligned | Taken branch has a misaligned target (`target[1:0] != 0`). | 1 | HIT | phase2_exceptions | A12b_misaligned_target_traps (3) |
| 🔎 FC_BR_35_misaligned_target_to_trap_vector | Misaligned taken branch redirects to `0x40` (`TRAP_VECTOR`). | 1 | HIT | phase2_exceptions | A12b_misaligned_target_traps (3) |
| 🔎 FC_BR_36_ifid_flushed_after_redirect | IF/ID is invalidated the cycle after a branch redirect. | 100 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+13 more) | A18_redirect_flushes (263) |
| 🔎 FC_BR_36b_idex_flushed_after_redirect | ID/EX is invalidated the cycle after a branch redirect. | 100 | HIT | sample_branch, phase2_branches, phase2_backward, phase2_edges (+13 more) | A18_redirect_flushes (263) |
| 🔎 FC_BR_DIAG_not_taken_misaligned_target | Not-taken branch with misaligned target must not trap. | 2 | HIT | phase2_exceptions, full_regression | A17_nt_branch_misaligned_no_trap (2) |

## Memory  (43/43, 100.0%)


### Group A: Instructions  (8/8)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_01 | Executes aligned signed byte load (`lb`). | 31 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_02 | Executes aligned signed halfword load (`lh`). | 18 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_03 | Executes aligned word load (`lw`). | 1180 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_04 | Executes aligned unsigned byte load (`lbu`). | 12 | HIT | phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_05 | Executes aligned unsigned halfword load (`lhu`). | 7 | HIT | phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_06 | Executes byte store (`sb`). | 16 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_MEM_07 | Executes aligned halfword store (`sh`). | 3 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |
| 🔎 FC_MEM_08 | Executes aligned word store (`sw`). | 345 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+15 more) | MEM_03_dmem_write_only_for_store (235)<br>MEM_14a_one_write_per_store (235) |

### Group B: Size & Signedness  (7/7)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_09 | Memory access uses byte width. | 59 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_10 | Memory access uses halfword width. | 28 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_05a_half_aligned (28)<br>MEM_05b_word_aligned (2011) |
| 🔎 FC_MEM_11 | Memory access uses word width. | 1525 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+16 more) | MEM_05a_half_aligned (28)<br>MEM_05b_word_aligned (2011) |
| 🔎 FC_MEM_12 | Load is signed byte (`lb`). | 31 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_13 | Load is unsigned byte (`lbu`). | 12 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_14 | Load is signed halfword (`lh`). | 18 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_15 | Load is unsigned halfword (`lhu`). | 7 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |

### Group C: Alignment  (5/5)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_16 | Byte access at any address (always aligned). | 59 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_17 | Halfword access with `addr[0] == 0`. | 28 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_05a_half_aligned (28)<br>MEM_05b_word_aligned (2011) |
| 🔎 FC_MEM_18 | Word access with `addr[1:0] == 0`. | 1525 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+16 more) | MEM_05a_half_aligned (28)<br>MEM_05b_word_aligned (2011) |
| 🔎 FC_MEM_19 | Misaligned halfword traps in EX. | 2 | HIT | phase2_exceptions | MEM_04a_misaligned_traps (20)<br>MEM_04b_misaligned_not_in_mem (10) |
| 🔎 FC_MEM_20 | Misaligned word traps in EX. | 19 | HIT | phase2_exceptions, full_regression | MEM_04a_misaligned_traps (20)<br>MEM_04b_misaligned_not_in_mem (10) |

### Group D: Load Data Scenarios  (8/8)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_21 | `lb` with MSB=1 checks negative sign-extension (`0xFFFFFFxx`). | 3 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_22 | `lb` with MSB=0 checks zero upper bits. | 23 | HIT | phase2_exceptions, phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_23 | `lbu` checks zero-extension of byte data. | 7 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_24 | `lh` with MSB=1 checks negative sign-extension (`0xFFFFxxxx`). | 2 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_25 | `lh` with MSB=0 checks zero upper bits. | 1 | HIT | phase2_exceptions | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_26 | `lhu` checks zero-extension of halfword data. | 7 | HIT | phase3_subword_cache, full_regression | MEM_07a_lbu_zero_ext (7)<br>MEM_07b_lb_sign_ext (26)<br>MEM_07c_lhu_zero_ext (7)<br>MEM_07d_lh_sign_ext (3)<br>MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_27 | Load returns `0x00000000`. | 11 | HIT | phase2_branch_hazards, phase2_exceptions, phase3_tlb_high_addr, full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_28 | Load returns `0xFFFFFFFF`. | 19 | HIT | phase3_subword_cache, full_regression | MEM_08_load_matches_shadow (570) |

### Group E: Pipeline & Exceptions  (10/10)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_29 | Valid load occupies MEM stage. | 1429 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_30 | Store retires through WB stage. | 409 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+15 more) | MEM_03_dmem_write_only_for_store (235) |
| 🔎 FC_MEM_31 | Load writing a non-`x0` register reaches WB. | 1188 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+9 more) | MEM_01b_wb_mem (1189) |
| 🔎 FC_MEM_32 | Load to `x0` reaches WB (write must be discarded). | 1 | HIT | full_regression | MEM_02a_rf_we_expected (7507) |
| 🔎 FC_MEM_33 | Consecutive memory ops sit in MEM and EX simultaneously. | 1083 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+6 more) | MEM_10_memwb_is_fresh_copy (5130) |
| 🔎 FC_MEM_34 | Misaligned load raises `exception_ex` in EX. | 17 | HIT | phase2_exceptions, full_regression | MEM_04a_misaligned_traps (20)<br>MEM_04b_misaligned_not_in_mem (10) |
| 🔎 FC_MEM_35 | Misaligned store raises `exception_ex` in EX. | 4 | HIT | phase2_exceptions | MEM_04a_misaligned_traps (20)<br>MEM_04b_misaligned_not_in_mem (10) |
| 🔎 FC_MEM_36 | Misaligned access traps and redirects to `0x40`. | 21 | HIT | phase2_exceptions, full_regression | MEM_04a_misaligned_traps (20)<br>MEM_04b_misaligned_not_in_mem (10) |
| 🔎 FC_MEM_37 | Store writes all zeros (`0x00000000`). | 6 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_38 | Store writes all ones (`0xFFFFFFFF`). | 25 | HIT | full_regression | MEM_08_load_matches_shadow (570) |

### Group F: Memory Interactions  (5/5)

| Point | Description | Hits | Status | Hit by | Related assertions (triggers) |
|---|---|---:|---|---|---|
| 🔎 FC_MEM_39 | Store in MEM followed immediately by load to same address. | 88 | HIT | phase0_basic, sample_hazards, phase1_load_use, phase2_branch_hazards (+3 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_40 | Load in MEM followed immediately by store in EX. | 1 | HIT | phase2_exceptions | MEM_14b_no_write_for_load (570) |
| 🔎 FC_MEM_41 | Memory access at base address `0`. | 60 | HIT | phase0_basic, sample_hazards, phase1_exmem_forward, phase1_load_use (+7 more) | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_42 | Word access at last valid `dmem` address (`16380`). | 16 | HIT | full_regression | MEM_08_load_matches_shadow (570) |
| 🔎 FC_MEM_43 | Access beyond `16 KB` `dmem` (triggers aliasing/MEM_06). | 1 | HIT | phase3_tlb_high_addr | MEM_06_address_in_range (2087) |

## Holes (not hit by any test)

None. Every reachable point is hit.

## Assertion antecedent hits

| Assertion | Antecedent hits |
|---|---:|
| A04a_load_use_causes_stall | 233 |
| A04b_load_use_stalls_id | 233 |
| A04c_load_use_inserts_bubble | 233 |
| A04d_no_false_load_use_stall | always checked |
| A05_stall_is_one_cycle | 187 |
| A06_hazard_outputs_equal | always checked |
| A07a_beq | 179 |
| A07b_bne | 728 |
| A07c_blt | 14 |
| A07d_bge | 14 |
| A07e_bltu | 19 |
| A07f_bgeu | 9 |
| A07g_no_taken_for_non_control | 5169 |
| A07h_pipe_stall_composition | 2357 |
| A08_branch_target | 963 |
| A08_ifid_holds_load_advances | 185 |
| A09_jal | 55 |
| A09_redirect_beats_bubble_after_stall | 1 |
| A10a_jalr_target | 52 |
| A10b_jalr_bit0_clear | 52 |
| A11a_redirect_over_load_use_stall | 2 |
| A11b_redirect_updates_pc | 263 |
| A11c_pc_holds | 2562 |
| A12a_fetch_pc_aligned | 7507 |
| A12b_misaligned_target_traps | 3 |
| A12c_exception_traps | 35 |
| A13a_recovery_target | 263 |
| A13b_correct_taken_no_redirect | 688 |
| A13c_correct_not_taken_no_redirect | 5250 |
| A14a_pred_nt_actual_t | 83 |
| A14b_pred_t_actual_nt | 161 |
| A14c_wrong_target | 19 |
| A15a_ecall_illegal_trap | 15 |
| A15b_no_spurious_exception | 6204 |
| A16_exception_squashes_exmem | 16 |
| A17_nt_branch_misaligned_no_trap | 2 |
| A18_redirect_flushes | 263 |
| A19_sequential_pc | 3871 |
| BP_01_bht_next_state | 1067 |
| BP_02a_sat_high | 668 |
| BP_02b_sat_low | 39 |
| BP_03_step_le_1_on_hit | 918 |
| BP_04_no_training_without_update | 6440 |
| BP_05_update_only_valid_control | 1067 |
| BP_06_pred_target_aligned | 860 |
| CONS_01_ifid_gets_fetch_pc | 4682 |
| CONS_02_idex_copies_ifid | 4682 |
| CONS_03_exmem_copies_idex | 5130 |
| EXC_01_trap_redirects_same_cycle | 38 |
| EXC_02_pc_is_trap_vector_next_cycle | 19 |
| EXC_03_trap_delay_bounded | 7507 |
| FWD_01_exmem_to_operand_a | 1234 |
| FWD_02_exmem_to_operand_b | 403 |
| FWD_03_memwb_to_operand_a | 286 |
| FWD_04_memwb_to_operand_b | 458 |
| FWD_05_exmem_priority_a | 202 |
| FWD_06_exmem_priority_b | 4 |
| FWD_07a_no_forward_x0_a | 911 |
| FWD_07b_no_forward_x0_b | 2162 |
| FWD_08a_no_dependency_a | 4719 |
| FWD_08b_no_dependency_b | 5378 |
| FWD_09_invalid_idex_no_forwarding | 1268 |
| FWD_10_operand_a_value | 6239 |
| FWD_11_operand_b_value | 6239 |
| FWD_12a_select_a_legal | 7507 |
| FWD_12b_select_b_legal | 7507 |
| FWD_13_no_exmem_forward_from_load | 1635 |
| FWD_14a_exmem_src_is_live_a | 1234 |
| FWD_14b_exmem_src_is_live_b | 403 |
| FWD_14c_memwb_src_is_live_a | 286 |
| FWD_14d_memwb_src_is_live_b | 458 |
| FWD_15_exmem_fwd_data_value | 6239 |
| FWD_16_store_data_is_forwarded | 240 |
| FWD_17a_wb_bypass_rs1 | 784 |
| FWD_17b_wb_bypass_rs2 | 162 |
| FWD_18_alu_matches_model | 6239 |
| MEM_01a_wb_alu | 4726 |
| MEM_01b_wb_mem | 1189 |
| MEM_01c_wb_pc4 | 177 |
| MEM_02a_rf_we_expected | 7507 |
| MEM_02b_no_rf_write_in_stall | 2357 |
| MEM_03_dmem_write_only_for_store | 235 |
| MEM_04a_misaligned_traps | 20 |
| MEM_04b_misaligned_not_in_mem | 10 |
| MEM_05a_half_aligned | 28 |
| MEM_05b_word_aligned | 2011 |
| MEM_06_address_in_range | 2087 |
| MEM_07a_lbu_zero_ext | 7 |
| MEM_07b_lb_sign_ext | 26 |
| MEM_07c_lhu_zero_ext | 7 |
| MEM_07d_lh_sign_ext | 3 |
| MEM_08_load_matches_shadow | 570 |
| MEM_09_not_load_and_store | 6239 |
| MEM_10_memwb_is_fresh_copy | 5130 |
| MEM_11_no_retire_in_stall | 2357 |
| MEM_12_ifid_matches_imem | 6858 |
| MEM_13a_icache_bounded | 1200 |
| MEM_13b_dcache_bounded | 1157 |
| MEM_14a_one_write_per_store | 235 |
| MEM_14b_no_write_for_load | 570 |
| MEM_14c_word_matches_shadow | 235 |
| MEM_15a_dstall_only_for_memop | 1157 |
| MEM_15b_stalls_exclusive | 2357 |
| PIPE_01_invalid_ifid_no_idex_ctrl | 289 |
| PIPE_02_invalid_idex_ctrl_zero | 1268 |
| PIPE_03a_invalid_exmem_no_dmem_write | 1268 |
| PIPE_03b_invalid_exmem_ctrl_zero | 1268 |
| PIPE_04a_invalid_memwb_no_rf_write | 1415 |
| PIPE_04b_invalid_memwb_ctrl_zero | 1415 |
| PIPE_05_bubble_makes_idex_invalid | 187 |
| PIPE_06a_reset_clears_valid | 52 |
| PIPE_06b_reset_clears_ctrl | 52 |
| PIPE_06c_reset_state | 26 |
| PIPE_07_invalid_idex_addrs_zero | 1268 |
| PIPE_08_invalid_idex_no_redirect_or_trap | 1268 |
| PIPE_09_freeze_on_stall | 2377 |
| SQ_01_redirect_squashes_younger | 263 |
| SQ_02_exception_squashes_faulting_instr | 16 |
| X0_01_rs1_x0 | 1756 |
| X0_02_rs2_x0 | 2721 |
| X0_03_write_x0_then_read | 55 |
