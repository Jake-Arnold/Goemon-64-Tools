# 13 December cloud native sweep

The queue has 384 distinct regional starts from today's independent sweep handoffs and the 25 recovered older matches. Each source was reconciled with the live #388 game-code baseline (canonical HEAD `c56c9105641ce59f985a059f37a0ce7b73242814` after documentation PR #387). This batch admits 357 ordinary assembly-owned candidates: 182 USA (53,468 original bytes) and 175 Japan-0 (47,692 bytes). The remaining 24 standalone debug-profile candidates and three mixed-translation-unit candidates are separate follow-ups, not part of this report.

Each positive and changed-source control is stored against its original start, VMA, extent, fresh raw text fingerprint, named relocation sequence and current reconstructed owner. The source tree contains C, metadata and verification scripts only. No original ROMs, downloaded assembly, binary objects, private paths or toolchains belong in the public package.

## Replay

With authenticated #388 A/B roots and pristine stock per region, follow the [operator guide](../../PAIRED_PROMOTION.md). Use the same exact IDO and MIPS binutils pins as #388:

```bash
python3 -m decomp.paired_promotion --batch cloud_sweep_20261213 --work "$WORK" \
  --usa "$USA_A" "$USA_B" --jp "$JP_A" "$JP_B" \
  --usa-pristine "$USA_STOCK" --jp-pristine "$JP_STOCK" --jobs 4
```

The first large diagnostic had exact expanded code and unchanged functions and named relocations, but exposed differences in the types of original zero-size ABS declarations. The verified run restores the specific original label type in each region (`D_08000690_701790` USA and `D_08000690_705D30` Japan-0), authenticated against stock and #388. The existing guarded object repair restores only the admitted undefined OBJECT annotation bytes for original NOTYPE ABS symbols. The guard set was independently observed in the failed diagnostic and is pinned by the scope. Non-metadata changes still fail. None of this identifies historical translation units or asserts new live gameplay behavior.

## Paired native result

The two verified runs in each region agree on the canonical report, successor object fingerprints, and candidate ELF. The complete expanded and freshly recompressed retail ROMs are byte-identical to their respective originals. All changed-source controls failed as expected, named relocations and 7,376 original function identities per region were retained, and the only ASM-to-C ownership changes are the 357 selected starts. See [paired.json](paired.json) and the [USA](../../results/usa_cloud_sweep_20261213_g2_20261213.json) / [Japan-0](../../results/japan_0_cloud_sweep_20261213_g2_20261213.json) receipts. GitHub remains a separate publication and regression gate.

Five authenticated candidate/control pairs retain original whitespace-only lines. Their exact source byte hashes are part of independently reproduced native evidence.
