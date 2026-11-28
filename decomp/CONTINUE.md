# Goemon 64 Decomp Continuation Handoff (Active Checkpoint)

> **Historical archives:** Full prior continuation logs are preserved verbatim in [CONTINUE_HISTORY_20261126.md](CONTINUE_HISTORY_20261126.md) (91 KB) and [CONTINUE_HISTORY_20261121.md](CONTINUE_HISTORY_20261121.md) (167 KB).

## Colab wave125 successor (local G2; hosted CI required before merge)

This candidate promotes USA +4 and Japan +121 from `4b95994e8c33f03acd7c68fe630f1627a646e399`, using the full native G2 proofs. The current source tree records the successor counts below; they become canonical only when this topic PR is merged after full hosted CI and branch routing. Do not treat the topic branch as published. Revalidate affected native proof if the base moves.

The normalised cross-region census against the projected successor leaves 78 targets (47 USA, 31 Japan), all already represented in the Colab ledger. See `decomp/research/colab_donor_wave125_20261128/followup/` for audit and retained evidence. The new header/addend harvester reproduced 19 previously accepted local matches; it did not find new matches. Next: resolve symbol alignment for held targets, deduplicate CPU harvest history, and use bounded novel native attempts.

## Current source-tree state (`colab_donor_wave125`; canonical after required PR merge)

| Region | Reconstructed C | Matching Bytes | Remaining ASM | Total Positive ELF FUNCs | Expanded 32 MiB SHA-1 | Retail 16 MiB SHA-1 | Semantic Relocs | Stable Globals |
| --- | ---: | ---: | ---: | ---: | --- | --- | ---: | ---: |
| **USA** | **3,533** *(+13 upstream = 3,546)* | **259,708** | **3,830** | 7,376 | `6ea0ed71032ce08fc2745f412d84936382197494` | `df8083a54296b8c151917c5333e1c85f014a2a66` | 82,080 | 26,714 |
| **Japan (`japan_0`)** | **3,547** | **261,744** | **3,829** | 7,376 | `6f8745fecc3a5e7d4918c7a73353eb0726116ded` | `9843ee979b5f6c80f5eda85df0baed9ae7c4e73b` | 80,652 | 26,393 |

- **Pinned upstream:** `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`
- **Authentic compiler:** SGI IDO 5.3 `cc` SHA-256 `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`
- **Current source-tree successor ELF SHA-256s:**
  - USA 3,533: `27093e500c0534b645ec430585076de3d7b29950b15eca75beb5b08318018a26`
  - Japan 3,547: `53d3be1325129da2bfd975931b733227375b61c39d95233280f789da216591fd`

## Unified Data-Driven Promotion Workflow (All Future Batches)

All promotions after `promo36_promotion` use the single declarative batch registry — **do not create new one-off `promoN_promotion.py` modules or hand-edit hardcoded count tests:**

1. **Zero-token CPU harvesting (outside LLM):**
   - Cross-region mechanical port: `python3 scripts/harvest_cross_region.py ...`
   - `m2c --valid-syntax` + IDO 5.3 + near-miss packet export: `python3 scripts/harvest_zero_token.py ...`
2. **Minimal-context Executor loop (for near-misses & harder targets):**
   - Generate 4–8 KB quirk-indexed packets via `decomp/task_packet.py` (reads only the 1–2 relevant sections of `decomp/COMPILER_QUIRKS.md`, enforces a 3-attempt non-improving escalation ceiling).
3. **Standalone zero-LLM native G2 verification & activation:**
   - `python3 -m decomp.run_promotion --batch-id <id> --namespace <ns> --research-dir research/<dir> --base-commit <sha> --work <private-work> --usa-snapshot <usa-snap> --usa-pristine <usa-prist> --jp-snapshot <jp-snap> --jp-pristine <jp-prist> --uv <uv> --jobs 10 --activate`
   - Automatically verifies native IDO positives/negatives, full expanded & retail ROMs, 7,376 FUNC identities, semantic relocations, stable globals, strict inventory, updates `decomp/batches/registry.json`, `manifest.json`, `results/combined.json`, `results/inventory.json`, and `regions/japan_0.json`, and prints a ~30-line JSON receipt.
4. **Canonical ROM-free validation & PR:**
   - Local spot-check: `python3 -m decomp.promotion_integrity --validate && python3 -m decomp.batch_registry`
   - Push `decomp/<topic>`, open PR against `stable/decomp`, require hosted GitHub Actions `Decomp ROM-free regression` + `Branch base and topic prefix` before merging.

## Next High-Value Targets

- **Pending USA replay:** 71 standard candidates, requiring independent full canonical G2; 20 special-flag candidates (both regions) excluded. Japan's two #266 transitions are included in the new 33-function batch.
- **Shadow/dual-reference research PRs:** **#283** (6 float-pool warp helpers, 712 B), **#267** (2 JP controller handlers, 632 B), **#279** residual (2 exit decoders, 896 B).
- **Near-miss executor queue:** 77 compact 2.5–3.5 KB task packets (38 USA + 39 JP, <=6 differing words) exported by `scripts/harvest_zero_token.py`.
- **Cross-region multi-function donors:** ~32 remaining USA->JP fingerprint-matched pairs that only need header/extern resolution.
