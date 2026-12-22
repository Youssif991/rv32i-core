| Benchmark | Instrs | I-TLB Hit% (acc/miss) | D-TLB Hit% (acc/miss) | Cycles without TLB | CPI | Cycles with TLB | CPI | CPI Impact |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| phase3_tlb_locality | 516 | 99.81% (521/1) | 98.04% (204/4) | 583 | 1.130 | 603 | 1.169 | +0.039 |
| phase3_tlb_4kb_pages | 334 | 99.71% (339/1) | 97.56% (123/3) | 991 | 2.967 | 1007 | 3.015 | +0.048 |
| phase3_tlb_thrash | 607 | 99.84% (633/1) | 0.00% (180/180) | 726 | 1.196 | 1450 | 2.389 | +1.193 |
| phase3_spatial_locality | 168 | 99.43% (175/1) | 96.88% (32/1) | 245 | 1.458 | 253 | 1.506 | +0.048 |
| phase3_temporal_locality | 1248 | 99.92% (1276/1) | 99.70% (328/1) | 1506 | 1.207 | 1514 | 1.213 | +0.006 |
| phase3_conflict_thrash | 112 | 99.15% (117/1) | 97.73% (44/1) | 344 | 3.071 | 352 | 3.143 | +0.072 |
| phase3_subword_cache | 24 | 96.30% (27/1) | 92.31% (13/1) | 78 | 3.250 | 86 | 3.583 | +0.333 |
| phase2_perf_loop | 304 | 99.68% (309/1) | 0.00% (1/1) | 331 | 1.089 | 339 | 1.115 | +0.026 |
| phase2_perf_nested | 334 | 99.71% (350/1) | 0.00% (1/1) | 388 | 1.162 | 396 | 1.186 | +0.024 |

Caches enabled in all runs. "Without TLB" = commit f6bab15 (pass-through TLB stub). Each TLB miss costs 4 stall cycles.
