# Neighbor sweep: 350 original-ROM matching C functions

Predecessor: canonical `stable/decomp@36e6921b4c1c5964a9e93eca716c102f1a9f27a0`.
Scope: USA +263 (46,792 bytes), Japan-0 +87 (15,660 bytes). The second
sweep of 64 isolated candidates is deliberately not included.

The standard G2 runner stages exact ownership, compiles pinned native IDO
positives and changed-behavior negatives, then compares both complete
expanded and retail ROMs, the named relocation multiset, original ELF
entries and strict ownership inventory. Per-function manifests pin C,
header, negative and original-ROM bytes and scoped flags.

Seven USA targets already reside in mixed native/assembly owners. Their
replay uses existing declarations and replaces precisely one pragma per
target, checking the complete owner text, named relocations, function
extents and other assembly markers. Each control changes its target bytes.
The Japanese original interior function entry at 0x08003D10 is a zero-size
ABS symbol. Its independent, zero-storage assembly declaration preserves
exactly that original metadata without changing any instructions or
relocations. The ordinary strict comparators are still used for both regions.
The standalone objects are a reproducible reconstruction, not evidence
of historical translation-unit boundaries. No gameplay claims are made.

From the pinned repository root, replay using the privately verified
post-#341 snapshots and pristine original inputs:

```sh
python3 -m decomp.run_promotion --batch-id neighbor350 --namespace neighbor350 \
  --research-dir research/neighbor350_20261205 \
  --base-commit 36e6921b4c1c5964a9e93eca716c102f1a9f27a0 \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE" --date-tag 20261205
```

Use private disposable copies, pinned IDO 5.3 and MIPS GNU tools; see
`decomp/INPUTS.md`. Do not use --activate against a checkout that already
registers this batch; use its pinned predecessor with this source packet
or the normal registry replay in the integrated checkout.
