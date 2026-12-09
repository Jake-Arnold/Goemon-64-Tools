# Japan-0 File 22 scene dispatcher

- Function: `func_801D0B90_6A2B70`, ROM `0x6A2B70`, VMA `0x801D0B90`, 92 bytes.
- Counterpart: USA `func_801CB460_69E080`, promoted by #364.
- The function copies two callbacks and selects one via the state byte.
  The exact in-game event or route effect remains unverified.
- Base source commit: `cd41609210b6d17495e6d2b675ed21431adf7f6b`.
- Exact rebuilt predecessor ELF SHA-256: `50ab061c74b626559f6da633f320d3d493fac7ad0bc3e318cae2f029e97b19e8`.
- Exact candidate ELF SHA-256: `9c8948e1e555f544a62f74f83fb670f6e7c88806ee77e9565350efb29d6a379c`.
- Positive: stock IDO 5.3, all original bytes, six named references.
  Negative: changed callback selection fails the original comparison.
- Expanded and retail originals match. All 80,686 linked named
  relocations, function identities and stable globals are unchanged.
  Only the requested function changes ownership.
- The existing `D_3ADD6` guard restores the original zero-size ABS symbol
  type without changing instructions or relocations.

[Manifest](japan_0-candidates.json) · [G2 evidence](../../results/japan_0_file22dispatchjp_20261209_g2.json).
