# Skybox background wave 2 — full native G2 (2026-12-03)

Status: **PASSED_G2_LOCAL** against authenticated `stable/decomp@34e05cff37d9735d3ba397bb532b577fec9ea681`; registry activated locally. Hosted regression and routing required before merge. Initial G2 on 5f8c1576 was superseded after Batch #24 merged. Authenticated source artifact 15702615012; exact regional predecessor ELF fingerprints reproduced. The canonical verifier was not changed.

| USA | Japan-0 | Bytes per region | Purpose |
|---|---|---:|---|
| func_80021740_22340 | func_80021410_22010 | 340 | Background dispatch |
| func_80021894_22494 | func_80021564_22164 | 772 | Panorama scrolling and subdivision |
| func_80022214_22E14 | func_80021EE4_22AE4 | 308 | Clipped strips |
| func_80022348_22F48 | func_80022018_22C18 | 440 | Coordinate wrap and clip |
| func_80022500_23100 | func_800221D0_22DD0 | 1396 | General texture tiles |
| func_80022A74_23674 | func_80022744_23344 | 896 | Vertical wrap |
| func_80022EC0_23AC0 | func_80022B90_23790 | 800 | Palette and render state |

All 14 native objects and independent original relocations exact, all 14 altered-source negatives rejected. Each region passed the expanded and recompressed retail ROMs, 7,376 ELF function identities, complete semantic relocations, stable globals, ownership and strict inventory. No new compiler finding, no additional guarded undefined-ABS corrections. Existing USA inline-label metadata restoration reproduced. Original sources adapted from klorfmorf/mnsg at 1501fc06273c4e576eb591ba3b35f63d1ad220f4, src/sys/gbg.c. Prior complete original-owner proof passed 7,184 bytes, 11 FUNC identities and 72 relocations per region; initialization remains ASM. Previously promoted viewport/wrap/tile routines excluded from this batch.

- [USA canonical G2](../../results/usa_skybox_background_wave2_g2_20261203.json)
- [Japan-0 canonical G2](../../results/japan_0_skybox_background_wave2_g2_20261203.json)
- [Batch registry](../../batches/registry.json)

`python3 -m decomp.promotion_integrity --validate` and `python3 -m decomp.batch_registry`: PASS. USA 3,865 reconstructed C / 319,136 bytes; Japan-0 3,728 / 294,480 bytes. Source-only publication: no ROMs, proprietary toolchains, extracted assets or original binary artifacts.

Historical research checkpoint: prior isolated/pristine proof and owner evidence remain in the session's source-only research bundle; the preserved candidate manifests and probe report are unchanged.
