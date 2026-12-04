# PR backlog: one newly verified Japanese native-C donor

Canonical predecessor: `424191253433bf65cb3d42af8121800e68acb26c`. The candidates came from the original [#190 donor survey](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/190), not a claim of new coverage for the 100 already-landed functions on the old short-100 branch.

The 136-byte File 11 function clears four header fields and fields in ten records, preserving the surrounding storage. The Japanese assembly addresses two views of one genuine `g_system` object; a naive port conflates the US symbols and produces invalid declarations. Two independently spelled Japanese source forms produced all 34 original words at the target VMA and all four original named relocation records. One is registered. No artificial ABS names, raw ASM, nonstandard flags or custom verifier rules.

- [Native full-ROM and strict-inventory receipt](../../results/japan_0_pr_cleanup_japan1_g2_20261204.json): 7,376 positive-size function identities, 80,652 semantic relocations and 26,393 stable globals preserved. Japanese 32 MiB expanded and 16 MiB recompressed retail ROMs both exact; no metadata restorations. Only the target lost its ASM marker.
- [Overlay and negative proof](overlay-and-negative.json): the negative clears nine, not ten, entries. Its linked code first differs at +0x40. All 1,091 loaded Japanese ELF sections retain their original ROM bytes, names and relocation tables.
- [USA control](unchanged-usa.json): rechecked unchanged canonical ELF, original expanded image and a fresh byte-identical retail recompression. The existing USA-only 48/56-byte historical annotation variance is explicitly disclosed; this batch does not touch that function.
- [Predecessor and archive](provenance.json), [JP source manifest](japan_0-candidates.json), [full remaining donor list and bounded source trials](research-checkpoint.json).
- The old 100-source archive yielded **0 unclaimed functions**. Of #190's 583 proposed targets, 551 were already canonical before this change; 31 of its original 32 live residuals still remain ASM. Do not treat the remainder as promotion-ready. Separate #285 dispatchers remain 61/64 and #191's three SDK stubs still miss the original named relocations or extent. The literal-pool shadow proof from #283 is deliberately not registered under a weaker comparison.

**Host semantic check** (synthetic memory, not gameplay; GCC/UBSan): from this directory run

```sh
gcc -std=c11 -O2 -fsanitize=undefined -fno-sanitize-recover=all verify_reset.c func_801FE6DC_5BA6AC/candidate.c -o /tmp/goemon-reset-test && /tmp/goemon-reset-test
gcc -std=c11 -O2 -fsanitize=undefined -fno-sanitize-recover=all verify_reset.c func_801FE6DC_5BA6AC/negative.c -o /tmp/goemon-reset-negative
/tmp/goemon-reset-negative; test "$?" -eq 1
```

Private native replay: use the existing unmodified production runner with the Japanese predecessor and pristine original pinned in the project runbook. Use the verified predecessor registry above (not an already-activated successor) plus the sources in this research directory.

```sh
python3 -m decomp.run_promotion --batch-id pr_cleanup_japan1 --namespace prcleandonor --research-dir research/pr_cleanup_donor_20261204 --base-commit 424191253433bf65cb3d42af8121800e68acb26c --date-tag 20261204 --jp-snapshot "$JP_CANONICAL" --jp-pristine "$JP_PRISTINE" --work "$NEW_WORK"
```
