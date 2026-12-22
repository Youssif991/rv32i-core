| Benchmark | Instrs | Ideal Cycles | Ideal CPI | Cached Cycles | Cached CPI | CPI Impact | I-Cache Hit% (H/M) | D-Cache Hit% (H/M) | Combined Hit% | Status |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|:---:|
| phase3_spatial_locality | 168 | 195 | 1.161 | 245 | 1.458 | +0.297 (1.26x) | 96.57% (169/6) | 87.50% (28/4) | 95.17% | PASS |
| phase3_temporal_locality | 1248 | 1461 | 1.171 | 1506 | 1.207 | +0.036 (1.03x) | 99.45% (1269/7) | 99.39% (326/2) | 99.44% | PASS |
| phase3_conflict_thrash | 112 | 119 | 1.062 | 344 | 3.071 | +2.009 (2.89x) | 93.16% (109/8) | 15.91% (7/37) | 72.05% | PASS |
| phase3_subword_cache | 24 | 28 | 1.167 | 78 | 3.250 | +2.083 (2.79x) | 74.07% (20/7) | 76.92% (10/3) | 75.00% | PASS |
| phase2_perf_loop | 304 | 311 | 1.023 | 331 | 1.089 | +0.066 (1.06x) | 99.03% (306/3) | 0.00% (0/1) | 98.71% | PASS |
| phase2_perf_nested | 334 | 363 | 1.087 | 388 | 1.162 | +0.075 (1.07x) | 98.86% (346/4) | 0.00% (0/1) | 98.58% | PASS |
