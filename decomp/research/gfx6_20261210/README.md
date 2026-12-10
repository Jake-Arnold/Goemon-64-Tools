# Three display-list builders in both regions

These builders write an RSP display-list call, the four supplied RGBA environment-colour channels, and an end command. The 168-byte variant also turns off colour dithering. All return the start of the list; all preserve the original cache call with the signed difference **start minus cursor**. The source does not establish which in-game objects use the lists.

| USA ROM offset | Japan-0 ROM offset | Native bytes per region | Distinguishing operation |
| --- | --- | ---: | --- |
| 698AFC | 69D5F4 | 148 | First sub-list |
| 698B90 | 69D688 | 148 | Second sub-list |
| 698C24 | 69D71C | 168 | Third sub-list; disables colour dithering |

The original USA owner is `694CA0.s`; Japan-0's is `699790.s`. The first USA routine established a C template. Before inspecting the second, its allowed changes were frozen to the function and sub-list names. It matched on the first attempt. The third is a separately tested extension of the template, not another blind prediction. Japan-0 was independently checked against the Japanese owners and its own linked ROM, not inferred from a regional offset.

## Verification

* Stock IDO 5.3 `-O2 -mips2`, unchanged headers, no inline assembly or hand-written objects. Each native body, including raw relocation addends, matches its independently assembled original. Each has the same three original named relocations: HI16/LO16 for its own list and R_MIPS_26 for `osWritebackDCache`.
* Swapping colour channels in either smaller body fails the linked original at +0x38 and +0x40. Changing the third body's dither setting fails at +0x68. The negatives keep exactly the same relocation names and sites, so matching names alone cannot pass.
* Both complete G2 builds used the published #367 baseline, commit `1952bbaf26980f2f5840ee3433f1a7670eb6a24e`. The expanded and recompressed retail ROMs match in both regions. Each preserves 7,376 function identities; USA preserves 82,118 named relocations and 26,714 stable globals, Japan-0 80,686 and 26,393. Strict ownership changes by exactly the three named functions per region (464 bytes each). No new compiler exception was needed. The unchanged File 32/35/59 symbol metadata in USA is checked against the published File 59 proof.
* [USA G2 receipt](../../results/usa_gfx6_20261210_g2_20261210.json), [Japan-0 G2 receipt](../../results/japan_0_gfx6_20261210_g2_20261210.json), [USA original names and relocations](usa-candidates.json), [Japan-0 original names and relocations](japan_0-candidates.json).

## Replay

With the repository source and no ROM, run from its top level:

```sh
python -m unittest decomp.test_gfx6_20261210
```

For independent object checks, put standard `mips-linux-gnu-` binutils on PATH. Supply a privately built pristine upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` checkout per region (including original ROM, built ELF and IDO). From this directory:

```sh
python replay_isolated.py usa /path/to/usa-stock
python replay_isolated.py japan_0 /path/to/japan-stock
```

For the full official gate, retain those inputs plus activated private snapshots at the regional published predecessor ELF hashes in the receipts (4,892 USA and 4,910 Japan-0 owners). From this directory inside the committed repository, pass the authenticated offline build helper and a **new** scratch path with several GB available:

```sh
bash replay_g2.sh /path/to/usa-snapshot /path/to/usa-stock /path/to/jp-snapshot /path/to/japan-stock /path/to/uv /path/to/new-work
```

The replay extracts pre-activation kit source locally, overlays only this batch’s pipeline and sources, runs both gates without activation, and leaves its trial evidence in the new scratch directory. It does not update your checkout or publish anything. No ROM, build ELF, compiler or raw trace is redistributed.
