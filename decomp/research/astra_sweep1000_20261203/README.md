# Native matching sweep: 341 source promotions

## 3 December 2026: 1,000-target native matching sweep promotion

Full native G2 against `stable/decomp@b8e2f96e703a`; 341 of 344 isolated matches passed complete combined production verification.

- [usa: 88 C functions, 14,952 bytes](../../results/usa_astra_sweep1000_20261203_g2_20261203.json); canonical 3,982 C / 337,360 original bytes / 3,381 ASM remaining. ELF SHA-256 `4dddf65dfb2fd629c4e74d9b107b64db5bba043da3a88b592e925dbdc0f043bf`.
- [japan_0: 253 C functions, 48,656 bytes](../../results/japan_0_astra_sweep1000_20261203_g2_20261203.json); canonical 4,118 C / 363,664 original bytes / 3,258 ASM remaining. ELF SHA-256 `3b50dc2f826655c2865d7bd3fb8451872454098bd0dbcd2ebd4e314108efd4f0`.

The complete expanded and recompressed retail images, 7,376 original positive-size FUNC entries per region, the full named semantic relocation multisets and stable global metadata remain exact. Each compiled changed-source control was rejected. The three original interior entries remain assembly-owned (USA 0x6D2BAC; Japan 0x6D75BC and 0x709CE4). No ROMs, original ASM, compiler, binary or gameplay report is distributed. Hosted full regression and branch routing must pass before merge.

Inputs were the verified source-only 1,000-target sweep. All published C is drawn from those isolated exact receipts. Four Japanese sources that passed default compiler flags were normalized to the standard flags and replayed; every retained nonstandard flag rejected the default. The full baseline ELFs and both ROM forms were freshly relinked/recompressed before re-verifying the combined batch.
