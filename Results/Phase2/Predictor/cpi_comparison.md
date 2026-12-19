| Benchmark | Instrs | Static cycles | Static CPI | Static mispred rate | Dynamic cycles | Dynamic CPI | Dynamic mispred rate | Speedup | Correct |
|---|---:|---:|---:|---:|---:|---:|---:|---:|:---:|
| phase2_perf_loop | 304 | 505 | 1.661 | 99.00% | 311 | 1.023 | 2.00% | 1.62x | PASS |
| phase2_perf_nested | 334 | 535 | 1.602 | 90.00% | 363 | 1.087 | 11.82% | 1.47x | PASS |
| phase2_perf_alternate | 292 | 485 | 1.661 | 74.22% | 427 | 1.462 | 51.56% | 1.14x | PASS |
| phase2_perf_mod4 | 384 | 585 | 1.523 | 61.88% | 433 | 1.128 | 14.38% | 1.35x | PASS |
| phase2_perf_call | 104 | 225 | 2.163 | 98.33% | 115 | 1.106 | 6.67% | 1.96x | PASS |
| phase2_backward | 43 | 68 | 1.581 | 64.71% | 70 | 1.628 | 70.59% | 0.97x | PASS |
| phase2_branch_hazards | 20 | 40 | 2.000 | 77.78% | 40 | 2.000 | 77.78% | 1.00x | PASS |
