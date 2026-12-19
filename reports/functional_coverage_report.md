# Functional coverage report: forwarding (Group 2)

**Coverage: 15 / 19 reachable points hit (78.9%)**

## Coverage points

| Point | Total hits | Status | Hit by |
|---|---:|---|---|
| FC_FWD_01_exmem_to_a | 3 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority |
| FC_FWD_02_exmem_to_b | 7 | HIT | sample_hazards, phase1_exmem_forward, phase1_forward_priority, phase1_load_use, phase1_x0 |
| FC_FWD_03_memwb_to_a | 4 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use |
| FC_FWD_04_memwb_to_b | 3 | HIT | sample_hazards, phase1_memwb_forward, phase1_load_use |
| FC_FWD_05a_exmem_priority_a | 1 | HIT | phase1_forward_priority |
| FC_FWD_05b_exmem_priority_b | 1 | HIT | phase1_forward_priority |
| FC_FWD_06_no_dependency | 0 | **NOT HIT** |  |
| FC_FWD_06b_rs2_unused | 29 | HIT | sample_hazards, phase1_exmem_forward, phase1_memwb_forward, phase1_forward_priority, phase1_load_use, phase1_x0 |
| FC_FWD_06c_rs1_unused | 0 | N/A (no RV32I instruction reads rs2 without reading rs1) |  |
| FC_FWD_06d_no_operands_used | 5 | HIT | sample_hazards, phase1_exmem_forward, phase1_memwb_forward, phase1_forward_priority, phase1_load_use |
| FC_FWD_06e_spurious_match_rs2_unused | 4 | HIT | phase1_memwb_forward, phase1_forward_priority, phase1_x0 |
| FC_FWD_06f_spurious_match_rs1_unused | 0 | **NOT HIT** |  |
| FC_FWD_07a_x0_rs1 | 35 | HIT | sample_hazards, phase1_exmem_forward, phase1_memwb_forward, phase1_forward_priority, phase1_load_use, phase1_x0 |
| FC_FWD_07b_x0_rs2 | 2 | HIT | phase1_memwb_forward, phase1_forward_priority |
| FC_FWD_07c_x0_rs1_with_x0_producer | 8 | HIT | sample_hazards, phase1_exmem_forward, phase1_memwb_forward, phase1_forward_priority, phase1_load_use, phase1_x0 |
| FC_FWD_07d_x0_rs2_with_x0_producer | 0 | **NOT HIT** |  |
| FC_FWD_08a_both_from_exmem | 1 | HIT | phase1_exmem_forward |
| FC_FWD_08b_both_from_memwb | 2 | HIT | sample_hazards, phase1_load_use |
| FC_FWD_08c_a_exmem_b_memwb | 0 | **NOT HIT** |  |
| FC_FWD_08d_a_memwb_b_exmem | 1 | HIT | sample_hazards |

## Tests run

| Test | Result |
|---|---|
| sample_hazards | PASS |
| phase1_exmem_forward | PASS |
| phase1_memwb_forward | PASS |
| phase1_forward_priority | PASS |
| phase1_load_use | PASS |
| phase1_x0 | PASS |

## Holes (need new directed tests)

- FC_FWD_06_no_dependency
- FC_FWD_06f_spurious_match_rs1_unused
- FC_FWD_07d_x0_rs2_with_x0_producer
- FC_FWD_08c_a_exmem_b_memwb
