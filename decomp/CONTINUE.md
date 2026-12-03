# Goemon 64 Decomp Continuation Handoff (Active Checkpoint)

> **Historical archives:** Full prior continuation logs are preserved verbatim in [CONTINUE_HISTORY_20261126.md](CONTINUE_HISTORY_20261126.md) (91 KB) and [CONTINUE_HISTORY_20261121.md](CONTINUE_HISTORY_20261121.md) (167 KB).

## 3 December 2026: native sweep promotion

Full native G2 against `stable/decomp@b204caf86da5`. Scoped batches and receipts:

- [usa: 26 C functions, 3,032 bytes](results/usa_astra_sweep_usa26_20261203_g2_20261203.json) (`astra_sweep_usa26_20261203`).
- [usa: 3 C functions, 240 bytes](results/usa_astra_sweep_usa3mixed_20261203_g2_20261203.json) (`astra_sweep_usa3mixed_20261203`).
- [japan_0: 137 C functions, 20,528 bytes](results/japan_0_astra_sweep_jp137_20261203_g2_20261203.json) (`astra_sweep_jp137_20261203`).

Canonical successor totals:

- USA: 3,894 reconstructed C, 322,408 original bytes, 3,469 remaining ASM. ELF SHA-256 `745180aa0ba7ca3d053c3a92dfffb65b0084ba3a7b5b22974f5c9af6d2fbb52b`.
- Japan-0: 3,865 reconstructed C, 315,008 original bytes, 3,511 remaining ASM. ELF SHA-256 `9e5ea04d6c28d93e77ee9a89acfb3257ce54b48aaec6d7d6caf7a05b3ddd1dc8`.

Full expanded and recompressed retail images match the supplied originals. All 7,376 FUNC identities, absolute VMAs, semantic relocation multisets, stable globals, and exact new marker removals were checked. Japan 0x6B13B0 stays ASM. No ROM, prior ASM, compiler, or executable is distributed. No emulator gameplay claim.

## Skybox background wave 2 (`skybox_background_wave2`)

The fourteen original-address background dispatch, panorama, clip, wrap, general texture tile and render-state functions passed full native G2 on `stable/decomp@34e05cff` (after Batch #24). Seven C functions and 4,952 bytes added per region; all altered-source negatives rejected. The initialization functions remain ASM. Existing viewport/wrap/tile promotions are not double-counted. [Source attribution, controls and proof](research/skybox_background_wave2_20261202/README.md)

| Region | Reconstructed C | Matching bytes | Remaining ASM | Positive ELF FUNCs | Expanded SHA-1 | Retail SHA-1 | Semantic relocations | Stable globals |
| --- | ---: | ---: | ---: | ---: | --- | --- | ---: | ---: |
| USA | 3,865 (+13 upstream = 3,878) | 319,136 | 3,498 | 7,376 | `6ea0ed71032ce08fc2745f412d84936382197494` | `df8083a54296b8c151917c5333e1c85f014a2a66` | 82,080 | 26,714 |
| Japan-0 | 3,728 | 294,480 | 3,648 | 7,376 | `6f8745fecc3a5e7d4918c7a73353eb0726116ded` | `9843ee979b5f6c80f5eda85df0baed9ae7c4e73b` | 80,652 | 26,393 |

Pinned upstream is `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`. The IDO 5.3 driver SHA-256 is `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`.

- USA successor ELF SHA-256 `a5071d9afc5ea362da692d5dc9cfe617ced2adc03ed7ef30fc2305c4040eccaa`
- Japan-0 successor ELF SHA-256 `e883006f42334709d967a192bb1846ec9d7e9acd17d81c14a014520978461c3e`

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

- **Pending replay residual:** 69 USA standard standalone candidates passed full canonical G2 in this successor. Two USA standard cases remain ASM: `func_8000B51C_C11C` (ABS FUNC/NOTYPE) and `func_80023788_24388` (mixed C/ASM owner). Twenty special-flag candidates (both regions) and seventeen other relocation/ownership blockers remain research-only; Japan's 33 standard candidates were promoted in #309.
- **Shadow/dual-reference research PRs:** **#283** (6 float-pool warp helpers, 712 B), **#267** (2 JP controller handlers, 632 B), **#279** residual (2 exit decoders, 896 B).
- **Near-miss executor queue:** 77 compact 2.5–3.5 KB task packets (38 USA + 39 JP, <=6 differing words) exported by `scripts/harvest_zero_token.py`.
- **Cross-region multi-function donors:** ~32 remaining USA->JP fingerprint-matched pairs that only need header/extern resolution.
