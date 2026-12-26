# Goemon 64 Decomp Continuation Handoff (Active Checkpoint)

## 26 December 2026: USA MAIN flag-setter pair (candidate)

USA `func_800206D4_212D4` and `func_800206FC_212FC` add 40 bytes each. They set bits 0 and 7 in the same system-relative halfword without clearing other bits. Japan counterparts 20FA4 and 20FCC are already canonical; gameplay meaning remains unknown. Two independent compiler links, independent original assembly shadow and two changed-source controls preserve full retail/expanded ROM on positives, all 82,196 named relocations, globals and function identities. Controls differ only at 0x212F3 and 0x2131B respectively. Projected USA 6,086 / 988,848 B; Japan 6,215 / 1,030,304 B. Required CI and archive remain separate gates. Scope in `decomp/research/dec26_main_pair/`.


## 25 December 2026: USA File 32 actor initializer (candidate)

USA `func_08004668_6D3748` adds 184 original bytes. Initializes actor fields and animation/scale state, sets an original fixed phase entry and registers a callback. Japan counterpart `func_080045B8_6D80B8` is already canonical; no new Japan count. Two separately rooted native builds and an independent whole-owner assembly shadow preserve the complete original ROM and 82,196 named relocation records, with changed source rejected at +0x2F. Projected USA 6,084 / 988,768 B; Japan 6,215 / 1,030,304 B. Required CI and archive remain separate gates. See `decomp/research/dec25_file32_pilot/`.

## 25 December 2026: USA File 67 accumulator callback (candidate)

USA `func_08000AB0_72A050` adds 236 original code bytes. While timer is active, advances float accumulator, wraps at 16399.0f, decrements timer and stores converted accumulator to a shared system field. Japan callback 72E42C inferred, not exact verified. Original four-byte owner retained, 2,592-byte preceding assembly function preserved. Native four-trial proof with changed source at +0x67; full source and evidence in `decomp/research/dec25_file67_pilot`. Projected USA 6,083 / 988,584 B; Japan 6,215 / 1,030,304 B. Hosted CI and archive separate gates.


## 25 December 2026: USA File 72 spawn helper (candidate)

USA `func_080015C8_732878` adds 440 original code bytes. Attempts one initial spawn, plays sound 0x119 on success, sets its scale, then attempts four and two more child spawns with configured motion and timers. The exact gameplay identity and Japan counterpart remain unverified. Two independent full native trials preserve retail/expanded ROM, 82,196 named relocations, stable globals and strict function inventory. Independent ASM shadow recreates predecessor ELF exactly; changed C loop limit differs only at 0x73299B. Original twelve-byte float owner preserved, four-byte value consumed and all compiler pool byte mutations rejected; adjacent 164-byte ASM function retained. Projected USA 6,082 / 988,348 B, Japan 6,215 / 1,030,304 B. CI and published archive remain separate gates.

## 25 December 2026: USA File 43 actor initializer (staged)

USA `func_08005790_6F8C70` adds 1,416 original code bytes. Its C initializes actor and model fields, chooses scale/position from mode, and handles a special mode and callback registration. The gameplay identity remains unverified. Two independent complete links and a separately assembled shadow preserve the exact original retail/expanded ROM, every named relocation (82,196), all function and stable-global identities, and strict inventory. Changed C differs only at ROM 0x6F8C7F. Scope: [File 43 native replay](research/dec25_file43_pilot/README.md). Projected USA 6,081 / 987,908 B; Japan remains 6,215 / 1,030,304 B. Hosted CI and published archive are separate gates.


## 22 December 2026: four MAIN routines on original #429 (staged)

USA `2F710` and `31330` correspond to Japan-0 `2F390` and `30FB0`.
The prospective +2 functions per region and 28,128 original code bytes
exclude compiler constant pools. Separate C and ASM whole-ROM references,
two changed-source witnesses and the complete typed relocation graph are
required in each region; equal ROM bytes alone do not establish the #429
input tree. See [native replay and controls](research/main_twins_7032_20261222/README.md).
Require the full hosted gate on the exact PR merge SHA; verify the stable
source archive and both regional restore inputs after merge. Preserve File 74
and other research as uncounted work.

## 20 December 2026: paired File 18 controller matches

USA `681CAC` and Japan-0 `68679C` add 8,412 original bytes each.
Two independent complete native builds per region matched the original
expanded and retail images. The symbolic assembly references and native
C agree on the complete named graph; changed C affects only the selected
function and fails equality. See [File 18 verification](research/file18_8412_20261220/README.md).
Projected totals are 6,078 USA / 972,428 bytes and 6,213 Japan-0 / 1,016,240 bytes.

## 20 December 2026 — File 19 scene controllers

The [paired callbacks and native replay](research/file19_699b30_20261220/README.md)
add 18,696 original bytes on #428. Japan-0 `func_80212430_699B30`
contributes 9,352 bytes and USA `func_8020D640_695040` contributes 9,344.
This gives 6,212 Japan C functions (1,007,828 bytes, 1,164 ASM) and 6,077
USA C functions (964,016 bytes, 1,286 ASM). Both 760-byte neighbours
remain assembly. The merged File 18 sources and objects are preserved.

`EXISTING_QUIRK_REPRODUCED` applies to six single-line cleanup loops.
Early exits left Japan eight bytes short. The byte counter, argument
conversion and declaration order isolated 12 scheduling differences.
The multiline control still fails and a timer edit fails at +0x50.
A second checkout exposed the absolute input filename in .mdebug.
The proof now compiles identical source at a stable relative path.
All six native objects per region agree across independent directories.

The first PR run rejected an outdated compiler ledger digest. The new
receipts bind the full ledger read before compilation. The existing
Japan history checks remain intact. Both regional replays use the
selected #428 objects. The independent reference verifies a net gain of
38 named relocation records per region. The native checks cover both
ROM forms, ELF identities, strict inventories and repeat candidate links.
The host sanitizer driver exercises the actual C with stub callbacks.
Names and original unit boundaries remain inferred. No in-game test.

Check promotion integrity, the regional registry and the focused tests
including JP18. Require the current hosted regression before merge and
verify the new stable source archive after merge.

## 20 December 2026: paired File 18 ending controllers (staged)

USA 6893AC and Japan-0 68DE9C add 16,792 original instruction bytes each.
Two independent native replays per region on the #427 predecessor reproduced
the original retail and expanded ROMs. The complete typed relocation graph
agrees with a separately assembled reference and a changed-pointer negative
is rejected. See the [scoped replay](research/ending16792_20261219/proof.py).
Projected totals: 6,076 USA and 6,211 Japan-0. Hosted review and publication
are separate gates.

## 20 December 2026: Wave 4 (staged)

[Eight original-C candidates](research/dec20_wave4_20261220/README.md) cover
3,368 original instruction bytes: four USA (1,972 bytes) and four Japan-0
(1,396 bytes). Native replay requires the USA File 11 switch/table witnesses
and the Japan File 13 binding, not generic one-function replay. Six retained
callers are already counted. Keep the clean #425 predecessor and separate
private candidate checkpoints; never replace the live baseline before the
exact reviewed transaction passes hosted CI and the merged archive is verified.

## 19 December 2026: regional queue of 39 exact functions

38 USA and one Japan-0 functions add 14,756 original instruction bytes. The regional File 22 pose helper interpolates translation, rotation and scale, builds a matrix, and submits display-list commands. The 300-byte existing callers retain their instructions and 44 named references after ABI declaration corrections. The specific animated entity remains unknown. See [per-function evidence and confidence](research/dec19_regional39_20261219/context-confidence.tsv).

Two independent full builds per region and a fresh owner-only restore preserved both original ROM forms, complete allocated section and function identities, and the unchanged named/typed relocation graphs. The exact source archives and full ROM-free CI remain the publication gates. Keep the preceding recovery sets for rollback.


17 Dec 2026: USA quartet strictly verified against the unchanged USA component of #419. Use the scoped shared-owner proof and pre-link guard; do not treat ordinary per-function compile as an exact owner replay.

17 Dec 2026: Japan-0 8C5C is verified locally against #418; keep #418 as the published baseline until merge and archive verification. USA hold batches are unchanged.

17 Dec 2026: Japan-0 5DF150 candidate has paired original-ROM and scoped caller-source proof; build inputs restored twice. Keep #417 as the published baseline until hosted CI, merge and verified publication. The other three sqrt.s holds are unchanged.

## 16 December 2026: Japan-0 5E029C and 5E64A4 (local verification)

[Replay the 852-byte pair](research/jp_sqrtf_20261216/README.md) against
#416 and the exact #415 Japan selected inputs. The Japan registry projection
is 6,199 native functions / 978,076 bytes / 1,177 assembly entries; USA and
its canonical manifest, combined report and inventory are unchanged.
The independently cold-restored Japan successor has 8,419 selected objects,
8,792 selectors and ELF SHA-256
`56175de1e30bea3044a150c07dd0dde6bc21a87e2f8a95bd7a707417f2b3cd63`.
Keep the existing historical receipts immutable. Use the new checkpoint
only after hosted regression and exact source publication are verified.
Next review the 5DF150 and 5E00AC callers and the indirect declarations
for 5DC2F0 and 5DC5A4 separately; their machine matches are not C credit.

## 16 December 2026: USA 5DABAC typed-caller promotion (local draft)

Review the ordinary 1,128-byte [USA 5DABAC replay](research/usa_5dabac_20261216/README.md)
against merged #415. Both callers are already counted and their raw installed
objects are unchanged. Do not mistake the independently cold-restored
successor or ROM-free checks for an actual published archive.

## 16 December 2026: Japan 725D68 and approved strict parent recovery (local draft)

Staged 1 Japan-0 candidate / 628 original bytes against the Japan #413 parent
unchanged in #414. Both independent pinned native builds reproduced the
original expanded and retail ROMs and all 80,636 named and typed relocations;
the two metadata/C negatives behaved as expected. The exact parent rebuild
left the historical raw gate false (6,164 matching SHA-256 values and 2,251
remaining differences). Its four-symbol zero-storage witness is explicitly
selected in the new ordinary successor. Independent cold restores used the
new 8,418-object selected-input archive with the ordinary linker. The prior
archive and prior receipts remain immutable. No change to USA or to the
publication result is claimed by this draft. See
`decomp/research/jp725d68_20261216/README.md` for evidence and constraints.

## 16 December 2026: USA F0E4 mixed-owner verification

One USA function / 332 original bytes staged. Use the
[F0E4 profile](research/usa_f0e4_20261216/README.md) only on the pinned #413
predecessor. Keep both the revised 60F448 caller source and its unchanged
object in the verified successor. Do not rewrite the historical 60F448
replay or its Japan donor record. Hosted CI and publication remain separate.

## 16 December 2026: focused regional counterpart promotion

usa: 4 functions / 1,184 original bytes, japan_0: 30 functions / 12,600 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 16 December 2026: focused regional counterpart promotion

japan_0: 8 functions / 3,740 original bytes, usa: 12 functions / 5,204 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 16 December 2026: six-agent sweep promotion

japan_0: 6 functions / 3,024 original bytes, usa: 1 functions / 96 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: late Follow-up Wave 3 promotion

usa: 1 functions / 220 original bytes, japan_0: 14 functions / 5,736 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: late Follow-up Wave 2 promotion

japan_0: 14 functions / 6,944 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: late Follow-up Wave 1 promotion

japan_0: 31 functions / 10,500 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: evening Wave 2–3 promotion

usa: 27 functions / 14,492 original bytes, japan_0: 168 functions / 72,720 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: evening Wave 1 promotion

usa: 52 functions / 19,260 original bytes, japan_0: 11 functions / 14,092 original bytes. Independent exact ROM, relocation and identity checks passed.
Unverified and scoped-review candidates stay excluded. Hosted CI and
verified source publication remain separate checks.


## 15 December 2026: Japan tilemap palette helper

See [the isolated prefix replacement](research/jptilehelper_20261215/README.md).
Use the independently restored successor only after hosted verification.


## 15 December 2026: pooled Japan-0 backlog promotion

See [Japan proof](research/japan_backlog_pool_20261215/README.md).
Use the pinned, independently backed-up successor after the published
archive is verified. Keep the mixed-owner hold separate.


## 15 December 2026: pooled USA backlog promotion

See [the pooled proof](research/usa_backlog_pool_20261215/README.md)
and keep its three linker metadata cases separate. Use the pinned
successor only after stable publication is verified.


## 15 December 2026: queued USA File 29 batch

See [the File 29 proof](research/usa_file29_queued_20261215/README.md).
Keep the seven ABS holds separate until independently resolved.


## 15 December 2026: first queued USA batch after #400

See [the nine verified matches](research/usa_wave1_9_20261215/README.md).
Keep the three ABS metadata cases separate and use the pinned successor
only after verifying the stable archive.


## 15 December 2026: one-time USA #397 recovery and File 11 pilot

See [the pilot](research/usa5955f4_20261215/README.md) and its
[recovery scope](research/usa5955f4_20261215/recovery.json).
Use the newly installed successor only after publication verifies. The
recovery approval does not carry over to another region or baseline.


## 14 December 2026: paired USA File 43 replay

[File 43](research/file43_usa_20261214/README.md) records seven exact source
matches and their already-published Japan-0 counterparts. Five unresolved
File 43 leads were excluded. This is a USA-only batch; follow the exact
hosted regression and archive gates before treating its counts as live.

## 13 December 2026: mixed-owner USA follow-up

[Exact paired USA witness](research/combined_held_mixed_20261213/README.md)
covers the 13 remaining mixed C/ASM functions from the combined sweep
after #393. Use only an authenticated registered successor after hosted
regression, live ref and source archive verification. Context analysis
and Japan-0 counterpart hints do not count as new native matches.

## 13 December 2026: retained-owner standalone follow-up

[Standalone proof](research/combined_held_diag_20261213/README.md) adds
19 functions that were held out of #392. It uses a distinct paired replay
and keeps the original data owners, named relocations and positive-size
symbol inventory. The 13 mixed C-owner candidates remain outside this
transaction. Only use this successor as a promotion base after verifying
the actual merged commit, hosted regression and source archive.

## 13 December 2026: combined sweep promotion

[Combined proof](research/combined_dec13_20261213/README.md) admits 342
unique matches from #391 and leaves 32 outside the canonical transaction.
Use only the authenticated installed successors pinned in the new
paired receipt once hosted regression and the merged source archive
are verified. Preserve the pending owners and data/table and absolute
symbol metadata holds. Re-check actual linked ownership against the
successor before scheduling any of the remaining candidates.

## 13 December 2026: sweep four paired native proof

[The first sweep-four transaction](research/cloud_wave4_20261213/README.md) adds 42 USA functions (10,856 B)
and 53 Japan-0 functions (15,032 B) after two independent whole-ROM checks
per region. This brings USA to **5,398 C / 672,212 B / 1,965 ASM** (13
upstream unmarked entries) and Japan-0 to **5,437 C / 680,364 B / 1,939 ASM**.
Fourteen isolated matches remain outside this transaction for owner and ABI
review. The older held queue is unchanged.

## 13 December 2026: cloud sweep paired native proof

The [cloud sweep transaction](research/cloud_sweep_20261213/README.md) adds 182 USA matches (53,468 B)
and 175 Japan-0 matches (47,692 B) after two independent whole-ROM runs
per region. Projected totals at this transaction: USA **5,356 C / 661,356 B /
2,007 ASM** (13 upstream unmarked entries); Japan-0 **5,384 C / 665,332 B /
1,992 ASM**. No tooling or gameplay runtime changes. Published ownership
changes only after required hosted checks and merge. Twenty-four standalone
debug-profile candidates and three mixed owners remain a separate follow-up.

## 13 December 2026 — paired promotion of 511 native functions

Read the [operator guide](PAIRED_PROMOTION.md) before generating any new
candidate packet. The [sweep record](research/sweep511_20261213/README.md)
contains the two regional manifests and proof links. USA has 5,174 C,
607,888 B and 2,189 ASM. Japan-0 has 5,209 C, 617,640 B and 2,167 ASM.

Start the next trial from the installed successors only after verifying
the merged archive and both live registry heads. The exact ELF and active
object hashes are in [paired.json](research/sweep511_20261213/paired.json).
Preserve the independent A and B roots, the JP18 witness, existing data
owners and all label guards. The source packet is reproducible with
`python3 -m decomp.sweep_kit`. Compare the [101-address snapshot](research/sweep511_20261213/remaining.csv)
against the live linked sources before beginning another batch. Some
owners were split in this one. Do not count already registered entries.

## 13 December 2026: JP18

The [JP18 successor](research/jpwhole18_20261212/README.md) is Japan-0 only:
4,952 C / 548,368 B / 2,424 ASM. USA is unchanged. After hosted regression,
merge and archive verification, use the installed successor ELF
`8ccba9662af6a8f6f1bfa534ba2a887ed89e0c30e0716d2dc3f496191410de5b`
and the 80,636 preserved named relocations. Preserve the two independent
build roots, exact raw object proof and File 23 historical receipt. The
separate relative File 23 proof authenticates an alternative predecessor
presentation; it does not claim the historical raw objects were reproduced.
Continue with grouped owner candidates, checking USA counterparts
independently before any regional credit.

## 12 December 2026 — USA File 22 renderer

[USA tilemap #332](research/usatile332_20261212/README.md) follows #383.
USA now has 4,920 C / 541,008 B / 2,443 ASM. Japan remains at 4,934 C.
After CI, merge and archive verification, start the next USA trial from
the installed successor ELF
`9c21bd03ad82737066aea3e7563d08b27786622b2e5460364a2dcafe5931ad8c`.
Keep the prefix, candidate and 12-byte tail from the relative linker plan.
The sibling at 0x69EBB8 remains ASM. The prior File 13 replay required
a separately verified private linker profile. Preserve the prepared
snapshot and verify the published registry head before continuing.

## 12 December 2026: Japan-0 File 23 Pak wrappers

[Five per-port dispatchers](research/jpfile23_pak_20261212/README.md)
follow #382 as one two-owner transaction. Japan-0 projection:
**4,934 C / 544,728 B / 2,442 ASM**, USA unchanged at 4,919 C.
After CI, merge and source-archive verification, use the installed link:

- ELF: `476e6dba02ec326374c08114385a206ba4eccaf876e6ec41183a0593de257c69`
- Linker script: `e516dd3a9fc4bbf55705b26351d42ff8f89eb6646de686b54ba4c43c02ab3e78`
- 7,552 unique active objects: `d4bb01023a1042450d6a26cc9a7af2bc82af4fc51152d732ce75e08a4d3dca14`

Re-resolve 6AE454, 6AE528, 6AE5C0 and 6AE640 in the new prefix, and
6AE928 in the tail. Keep the 6AE7F8 bridge and 6AE9B4 fallback intact.
Use JP23-PAK-ADDR only where stock evidence requires both symbolic pairs.
The two recorded gate bases are research metadata, not a readiness flag
or permission to access a save. No change to the toolkit.

## 12 December 2026: Japan-0 File 12 held-outs

[5D6FE0 / 5D5D94 / 5D5EAC](research/jpfile12_three_20261212/README.md)
follow #381 as a single two-owner change. Japan-0 projection:
**4,929 C / 544,164 B / 2,447 ASM**. USA unchanged at 4,919.
After CI, merge and source-archive verification, use the installed link:

- ELF: `b78fed50bd0bea088809e78592ea02d0ebaba33064bb6dd1b9e0cdad6a55d598`
- Linker script: `e81a943c3e396a58564435443623a3a986782f15550fbf1756513b204db94689`
- 7,547 unique active objects: `1a8de1c2151123e9a9764b9e24835c9ed39b1d491e20a9e9e2caebfc1c484891`

The two replacement ASM fragments retain 5D694C, 5D6B38, 5D6DB8 and
5D5FC4. Re-resolve them in the current plan before any further work.
The accepted 5D5AE4 bridge and #381 pair are untouched. No exceptions
to the 80,636-record predecessor graph and no new absolute RAM claims.

## 12 December 2026: Japan-0 File 12 pair

[5D581C / 5D5CC4](research/jpfile12_pair_20261212/PROMOTION.md) follow #380.
Japan-0: **4,926 C / 543,324 B / 2,450 ASM**. USA unchanged at 4,919.
After CI, merge and source archive verification, start the next Japanese
batch from the **installed** successor, not #380 or either assembly control:

- ELF: `990280d0da20c875798095ee9c1116b002ebf495008a23bbb99d26ca2056a4b4`
- Linker script: `824d24e18c8dddfe10860f6669c00a69a236f24f6aa003980b09415a3747360b`
- 7,544 unique active objects: `5d16cf51c858a532449dfc8a6b9c0ad3c6bae9695e88a65ef5bfbcfcf0aae6fa`

Recheck all 80,636 records and preserve the 5D5AE4 bridge. Resolve 5D5D94
and 5D5EAC together in the new ASM suffix and 5D6FE0 in its separate owner.
None of those three is claimed here. No relocation or metadata exceptions.

## 12 December 2026: Japan-0 transition trio

[JP 3658 / 381C / 3C90](research/jp_transition_20261211/README.md) follow #379.
Japan-0: **4,924 C / 542,404 B / 2,452 ASM**. USA unchanged at 4,919.
The successor ELF is `659a3ded335defb8fa50081d4d74b3d65ac6a6381839dd530f1c098df14dae2e`,
linker `8b1e41eba81341cdb4b1b6cbf767f55a3ad44ed93800f4ad360c2f69185ac6ca`.
Start the next Japanese edge at the verified **installed** link (80,636
records), not the original ASM control, numeric reference or #379 tip.
Do not carry over any field or symbol exceptions. Verify CI, the merge
tree and the post-merge archive before treating this edge as published.

## 11 December 2026: Japan-0 File 22, #332

One 1,808-byte renderer follows #378. [Proof, layout and private replay](research/jptile332_20261211/README.md).
Japan-0: **4,921 C / 541,228 B / 2,455 ASM**, USA unchanged at 4,919.
Use the verified installed successor ELF `f2bde957eb47b136be2b7ec5dda594d51406cee45b8398d81e607c5c81f0578b`
and linker `15cb9796dff6762312f733937102155f878ff84a5b047b81af1b4b332d59a9b3`
for the next Japanese batch. Do not reuse #378 as the next tip or substitute
the old trial-only paths. Confirm full CI, merge and the new source archive
before reporting publication. US trial evidence is separate.

## 11 December 2026: ten USA Wave 1 File 11/12 native functions

Ten USA functions (3,040 B) pass both original ROM images and all ten changed-source controls on the #375 base. A separate relink reproduced the candidate ELF and preserved all 82,106 original raw relocations. Only the selected ownership markers changed; four original ABS declaration types are scoped to the exact checked objects. No gameplay inference. USA source projection: **4,919 C / 539,200 B / 2,444 ASM**; Japan-0 stays **4,918 C / 539,124 B / 2,458 ASM**. [Proof and replay](research/wave1_files11_12_20261211/README.md). Next: require full ROM-free CI and verify the merged archive before reporting publication.

## 10 December 2026: Japan-0 File 27 dispatcher (192 B)

`func_080012AC_6B51AC` now reproduces both original Japanese images (expanded and retail). The US counterpart was already native. Four internal PC16 records resolve in C; the return label and both incoming File 14 references stay intact. Independently assembled local and global originals, changed-command, wrong-label and missing-label tests distinguish the valid link. [Source, limitations and replay](research/jpdispatch192_20261210/README.md).

USA unchanged: **4,909 C / 536,160 B / 2,454 ASM**. Japan-0: **4,918 C / 539,124 B / 2,458 ASM**. Use the resulting JP ELF as the predecessor for the next JP batch; only a verified merge and post-merge artifact count as publication.

## 10 December 2026: three USA File 13 switch callbacks

Three original callbacks now match native IDO: 284 bytes each, 852 in total.
Each selects a command and duration from the actor's state word and hands
them to the same next routine, resetting only on state 10. In-game identity
is not established. Three compiled changed-duration controls and the wrong
table target were rejected.

The exact #373 predecessor and independently assembled original reference
preserve both USA ROMs, all original function/global identities and loaded
section layout. Exactly three ownership changes. The named predecessor
and the independent native/local reference differ only by six named HI/LO
records replaced with section references and 33 local table destinations.
[Source and proof](research/usa_file13_switch3_20261210/README.md).

USA: **4,909 C / 536,160 bytes / 2,454 ASM**. Japan-0 unchanged:
**4,917 C / 538,932 bytes / 2,459 ASM**.

## 10 December 2026: regional Ghost Toys entrance flag callback

File 43 now has native C for the USA and Japan-0 versions of the 140-byte entrance callback. It checks flags 0x19A and 0x19B before setting 0x19C and handing control to the next callback. Both pass whole-ROM G2 on the #372 base, with the same ten original named relocations per function and no new metadata repairs. The frozen US source matched Japan after six regional symbol renames; changing a tested flag breaks both. Physical in-game triggers remain unverified. [Evidence and replay](research/ghostentrance2_20261210/README.md).

USA: **4,906 C / 535,308 bytes / 2,457 ASM**. Japan-0: **4,917 C / 538,932 bytes / 2,459 ASM**. Next: use these canonical predecessors for the next original-owner family; preserve the five absolute-offset research candidates separately.

## 10 December 2026: reuse six USA warp/transition sources from #276

All six old research sources (860 original bytes) compile byte-exact under original IDO. The three full USA links on published #371 preserve 32 MiB expanded and 16 MiB retail, all 7,376 functions and 26,714 globals. Only six assembly markers disappear. The original named link contains 82,118 relocations; both independently numeric assembly and compiled C contain the same 82,073, differing only in the 45 authenticated generated field-offset operands from #276. All six native negatives and six host behavior negatives fail as intended. Not new discoveries, no game test and no Japan ownership changes. Next: ordinary validated CI/publication; consider another USA family only against its verified predecessor.

## 10 December 2026: USA countdown dispatcher

The 92-byte C11C routine counts down a timer, then advances only when its readiness check returns zero. The native source from #299 preserves all six named relocations; its changed-source control fails. The exact #370 predecessor and both USA ROM forms were verified. The original absolute call alias type is preserved without changing code or relocations. [Evidence and replay](research/c11c_20261210/README.md).

USA: **4,899 C / 534,308 bytes / 2,464 ASM**. Japan-0 unchanged: **4,916 C / 538,792 bytes / 2,460 ASM**. Investigate the next routine it calls, without assuming a Japanese counterpart.

## 10 December 2026: fade, scale and movement callback

The initializer from #369 registers this 440-byte per-frame callback. It updates opacity, steps the scale toward its target and moves the render object. The frozen USA implementation also matched Japan-0 on its first comparison after swapping the original regional symbol names. Each callback retains all five named relocations. Its wrong-opacity control fails in both regions. The expanded and recompressed retail images are byte-exact; no unrelated functions changed ownership. See the [sources and private replay procedure](research/gfxcallback2_20261210/README.md).

USA: **4,898 C / 534,216 bytes / 2,465 ASM**. Japan-0: **4,916 C / 538,792 bytes / 2,460 ASM**.

## 10 December 2026: display-setup callers in both regions

Two original routines in each region now compile natively: the 260-byte graphics initializer and 144-byte opacity setter that call the display-list builders from #368. Both USA and Japan-0 expanded and recompressed retail ROMs remain byte-for-byte identical. Each regional initializer retains its own original asset reference and addend; the four ownership changes are the only new matches. See the [source, controls and replay instructions](research/gfxcall4_20261210/README.md).

USA: **4,897 C / 533,776 bytes / 2,466 ASM**. Japan-0: **4,915 C / 538,352 bytes / 2,461 ASM**. The related 440-byte update callback is not included.

## 10 December 2026: three display-list builders in both regions

Three sibling routines build an N64 display list with a chosen sub-list and RGBA environment colour; one also disables colour dithering. A frozen template predicted the second USA routine on its first attempt. All six original regional bodies, their named relocations and wrong-source controls passed. The full USA and Japan-0 expanded and recompressed retail ROMs remain byte-exact against #367. No gameplay or visual attribution is claimed.

USA: **4,895 C / 533,372 bytes / 2,468 ASM**. Japan-0: **4,913 C / 537,948 bytes / 2,463 ASM**. Next: apply the held-out method to neighboring original owners; do not count a partial match.

[Source, verification and replay instructions](research/gfx6_20261210/README.md).

## 9 December 2026: USA File 59 actor initialisers

Two 136-byte functions initialise the same three resource handles, then
choose different next callbacks. The second matched a frozen source
template on its first attempt. IDO 5.3 matches all 272 original bytes
and 32 named relocations; both changed-source controls fail at +0x60.
Against #366, the complete expanded and retail USA ROMs are unchanged;
exactly these two functions change from assembly to C.

USA: **4,892 C / 532,908 bytes / 2,471 ASM**.
Japan-0 unchanged: **4,910 C / 537,484 bytes / 2,466 ASM**.

[Sources and full USA verification](research/file59pair_20261209/README.md).

## 9 December 2026: four Pemo Pemo motion and fade callbacks

The File 67 work from #354 now matches four original callbacks: motion
and scale updates (196 bytes) and a fade/finish callback (276 bytes), in
both USA and Japan-0. The rebuild uses the original named far call targets
and rematches all 944 original bytes. The two camera routines and
dispatchers remain separate research; game effects were not replayed.

Each native IDO 5.3 object and its independent changed-source control was
checked against the appropriate original. The builds against the latest
predecessors preserve both expanded and retail ROM images per region,
all 7,376 original function identities, named relocations and stable globals.
Only the two intended functions per region change ownership.

USA: **4,890 C / 532,636 bytes / 2,473 ASM**.
Japan-0: **4,910 C / 537,484 bytes / 2,466 ASM**.

[Sources, controls and proof](research/pemo_callbacks_20261209/README.md).

## 9 December 2026: Japan-0 File 22 scene dispatcher

Native C for the 92-byte function `func_801D0B90_6A2B70` copies two
callbacks and chooses one based on the game's state byte. This is the Japan-0
counterpart of the USA dispatcher promoted in #364. No particular scene,
route effect or in-game warp has been established.

The latest published Japan-0 baseline was rebuilt before this trial. IDO
5.3 matches all original code and six named text relocations; changing
the selector is rejected. Both original ROM images, all 80,686
linked named relocations, stable globals and all ELF function identities
match. Only this function changes ownership.

Japan-0: **4,908 C / 537,012 bytes / 2,468 ASM**.
USA unchanged: **4,888 C / 532,164 bytes / 2,475 ASM**.

[Matching source and proof](research/file22dispatchjp_20261209/README.md).

## 9 December 2026: USA File 22 scene dispatcher

The 92-byte function `func_801CB460_69E080` copies two function pointers
and selects which callback to invoke using a game-state byte. A specific
in-game scene, warp or route effect has not been confirmed.

Native IDO 5.3 code and six named relocations match; the changed-source
control differs. Against #363, the linked build preserves both original
USA ROM images, all 82,118 named semantic relocations, stable globals and
function identities. Only this function changes ownership.

USA: **4,888 C / 532,164 bytes / 2,475 ASM**.
Japan-0 unchanged: **4,907 C / 536,920 bytes / 2,469 ASM**.

[Matching source and proof](research/file22dispatch_20261209/README.md).

## 9 December 2026: one USA File 35 native actor counterpart

The 128-byte USA function `func_080017EC_6D773C` now matches its
original IDO object and linked retail instructions. A changed-source
control is rejected. The full build against #362 retains both original
ROM images, all 82,118 semantic relocations and all stable globals and
function identities. Only the intended function changes ownership.

USA: **4,887 C / 532,072 bytes / 2,476 ASM**.
Japan-0 unchanged: **4,907 C / 536,920 bytes / 2,469 ASM**.

[Native source and verification](research/usactor1_20261209/README.md).

## 9 December 2026: 35 Japan-0 scene and actor counterparts

An outward pass from verified USA native-C scene and actor functions found
35 previously assembly-owned Japan-0 functions, totaling 6,824 bytes. Each
was compiled under the original Japanese IDO 5.3 profile, linked at its
original address, and compared with the corresponding stock ROM bytes.
A separately compiled changed-source control failed for every function.
The cumulative build against published #361 preserves the entire expanded
and retail Japanese ROM, function identities, globals, all 80,686 semantic
relocations, and exactly the 35 intended ownership changes. No relocation
or symbol-type exceptions were needed. USA source and totals are unchanged.

Japan-0: **4,907 C / 536,920 bytes / 2,469 ASM**.
USA: **4,886 C / 531,944 bytes / 2,477 ASM**.

[Sources and verified cross-region pairs](research/jpactors35_20261209/README.md).

## 8 December 2026: four USA mixed-owner donor functions

The verified original compiler owners now include four additional native
functions (580 original bytes). All four changed-source controls differ
inside the intended original function. Both USA expanded and retail ROMs
are byte-exact; FUNC identities, named relocations, globals and exact
ownership pass against published #360. The original File 32 label is
preserved, plus three guarded type-only restorations on the state owner.

Candidate totals: **4,886 USA / 531,944 bytes / 2,477 ASM**.
Japan-0 unchanged at **4,872 / 530,096 bytes / 2,504 ASM**.
The exact hosted regression remains a merge gate.

[Sources and verification](research/usadonor4_20261208/README.md).

## 8 December 2026: sixteen original empty callbacks

Full native G2 on published #359 adds eight USA and eight Japan-0
callbacks (128 bytes per region). All eight source-change and eight
default-optimization controls rejected per region, and the complete
retail and expanded ROMs, FUNC identities, named relocations and
globals stayed exact. USA carries forward only the already verified
File 32 label annotation. The original optimization profile is
allowlisted by exact region, owner, address, extent and hashes.

Candidate totals: **4,882 USA / 531,364 bytes**, **4,872 Japan-0 /
530,096 bytes**. Four remaining USA donor functions require separate
whole-owner integration and are excluded. Hosted CI is required
before merge.

[Sources and proof](research/emptycallbacks16_20261208/README.md).

## 8 December 2026: ten Japan-0 donor functions

Native G2 on published #358 adds **10 Japan-0 functions / 1,904 bytes**.
Candidate Japan-0 totals: **4,864 C / 529,968 bytes / 2,512 ASM**.
USA is unchanged. Both original ROMs, all function identities, named
relocations, globals and exact C ownership pass. All ten changed-source
controls reject; there are no new compiler or ELF metadata exceptions.
The remaining eight Japan callbacks are outside this batch. Hosted CI is
required before merge.

[Matching sources and proof](research/jpdonors10_20261208/README.md).

## 8 December 2026: 57 USA and Japan-0 scene and actor helpers

Native G2 against published #357 adds **30 USA / 6,152 B** and
**27 Japan-0 / 6,756 B**. Candidate totals: **4,874 USA / 531,236 B /
2,489 ASM** and **4,854 Japan-0 / 528,064 B / 2,522 ASM**.

Both regions preserve original expanded and retail ROMs, ELF identities,
named relocations, globals, and exact C ownership. All 57 changed-source
controls reject. Each regional receipt was rebuilt against the same exact
published baseline. Hosted checks are required before merge.

## 8 December 2026: ten USA scene and actor helpers

Native G2 on published #356 adds **10 USA / 1,816 bytes**. Candidate
totals: **4,844 C / 525,084 bytes / 2,519 ASM** USA; Japan-0 unchanged.

The expanded and retail ROMs, original function identities, named relocations,
globals and exact inventory ownership pass. Each changed-source control rejects.
The original File 32 label annotation remains intact. Hosted CI is required
before merge.

[Matching sources and verification](research/usascene10_20261208/README.md).

## 5 December 2026: 26-function eighth neighbor sweep

Native G2 against published #348 adds **16 USA / 4,548 bytes** and
**10 Japan-0 / 3,228 bytes**. Candidate totals: **4,664 C / 485,072 B /
2,699 ASM** USA and **4,681 C / 489,376 B / 2,695 ASM** Japan-0.

Both complete original ROMs, exact ELF and named relocations, stable globals
and ownership pass for both regions. All 26 changed-behavior controls reject.
Three tightly scoped original empty-callback profiles reject default compiler flags.
Unrelated research is excluded. Full hosted regression and routing required.

[Sources and verification](research/neighbor8_20261205/README.md).

## 5 December 2026: 34-function seventh neighbor sweep

Native G2 against published #347 adds **23 USA / 5,832 bytes** and
**11 Japan-0 / 1,764 bytes**. Candidate totals: **4,648 C / 480,524 B /
2,715 ASM** USA and **4,671 C / 486,148 B / 2,705 ASM** Japan-0.

Both complete original ROMs, exact ELF and named relocations, stable globals
and ownership pass for both regions. All 34 changed-behavior controls reject.
Six tightly scoped original SDK audio profiles reject default compiler flags.
Eighth sweep excluded. Full hosted regression and routing required.

[Sources and verification](research/neighbor7_20261205/README.md).

## 5 December 2026: 122-function sixth neighbor sweep

Native G2 against published #346 adds **95 USA / 19,396 bytes** and
**27 Japan-0 / 6,316 bytes**. Candidate totals: **4,625 C / 474,692 B /
2,738 ASM** USA and **4,660 C / 484,384 B / 2,716 ASM** Japan-0.

Both expanded and retail ROMs, 7,376 original ELF function identities
per region, complete named relocations, globals and exact ownership passed.
All 122 changed-behavior controls reject. Eight original SDK uses of -O3
are tightly scoped, with default flags explicitly rejected. Seventh-sweep
research is excluded. Full hosted regression and routing remain required.

[Sources and verification](research/neighbor6_20261205/README.md).

## 5 December 2026: fifth neighbor sweep and USA resource setup

Native G2 against published #345 adds **19 USA / 4,812 bytes** and
**25 Japan-0 / 6,392 bytes**. Candidate totals: **4,530 C / 455,296 B /
2,833 ASM** USA, and **4,633 C / 478,068 B / 2,743 ASM** Japan-0.

Both complete expanded and retail ROMs, all 7,376 original ELF function
identities per region, named relocations, globals and exact ownership passed.
All 44 negative controls were rejected. Includes the exact 1,952-byte USA
resource setup alongside 43 isolated fifth-sweep candidates. Sixth sweep
not included. Full hosted regression and branch routing remain required.

[Sources and proof](research/neighbor5_20261205/README.md).

## 5 December 2026: 91-function fourth neighbor sweep

Native G2 over published #344 adds **53 USA / 6,516 bytes** and
**38 Japan-0 / 6,144 bytes**. Candidate totals: **4,511 C / 450,484 B /
2,852 ASM** in USA; **4,608 C / 471,676 B / 2,768 ASM** in Japan-0.

Both complete expanded and retail ROMs, all 7,376 original ELF function
identities per region, named relocations, global symbols and exact ownership
passed. All 91 changed-behavior controls were rejected. Two USA dialogue
handlers preserve their entire original translation unit. Thirty SDK
arithmetic helpers are scoped to the original MIPS3 flags; only the two
independently verified ELF O32 ABI bits are restored for linking.
No change to global flags, native instructions, relocations or comparison.
The fifth sweep and the separate USA counterpart attempt are not included.

[Sweep evidence and replay](research/neighbor4_20261205/README.md).
Full hosted regression and branch routing on the exact tested merge tree
remain required for publication.

## 5 December 2026: 233-function neighbor sweep

Native G2 on published #343 adds **135 USA / 25,800 bytes** and **98
Japan-0 / 16,256 bytes**. Candidate counts: USA **4,458 C / 443,968 B /
2,905 ASM**; Japan-0 **4,570 C / 465,532 B / 2,806 ASM**.

Both complete original expanded and retail ROMs, all 7,376 original
function identities in each region, stable globals and exact ownership
passed. All 233 compiled changed-behavior controls were rejected.
USA named relocations match exactly. For the four scoped Japan PC16 cases,
independently linked native/local/globalized references prove why the
stock predecessor comparison has exactly four synthetic records that
aren't in the original local form. The two complete reference graphs and
ROMs are verified, and no branch words or native relocation entries are
rewritten. The four omission negatives fail at the original labels.

[Source and reproducible receipts](research/neighbor200_20261205/README.md).
Hosted full regression and branch routing on the exact merge revision
remain required. Later isolated sweeps are not included.

## 5 December 2026: 64-function follow-up sweep

Native G2 against published #342 adds **31 USA / 3,940 bytes** and
**33 Japan-0 / 6,600 bytes**. Candidate totals: USA **4,323 C /
418,168 bytes / 3,040 ASM**, Japan-0 **4,472 C / 449,276 bytes / 2,904 ASM**.
Both complete expanded and retail ROMs are byte-exact. All 64 compiled
behavior negatives fail; the named relocation multisets, 7,376 original
ELF function identities per region, stable globals and strict ownership
remain exact. Full hosted ROM-free regression and branch routing at the
exact merge revision are required for publication.

[Sources and replay](research/neighbor64_20261205/README.md).
The 350 predecessors are unchanged; no candidate from the next sweep is included.

## 5 December 2026: 350-function neighbor sweep

Native G2 adds **263 USA / 46,792 bytes** and **87 Japan-0 / 15,660 bytes** over
the verified post-#341 predecessor. Candidate totals: **4,292 USA C /
414,228 bytes / 3,071 ASM**; **4,439 Japan-0 C / 442,676 bytes / 2,937 ASM**.

The stock pinned IDO replay checks every function and changed-behavior
negative. Both 32 MiB expanded and 16 MiB retail images are byte-exact;
7,376 original function identities per region, complete named relocation
graphs, stable globals and strict ownership inventories are preserved.
Seven USA candidates use checked in-place mixed-owner replacements.
One Japanese zero-byte symbol retains its exact original FUNC metadata
without altering native bytes or relaxing any comparator.

[Source and replay](research/neighbor350_20261205/README.md).
Full ROM-free regression and branch routing on the exact merge revision
are required before publication. The second sweep of 64 isolated matches
is separate and still needs G2. Research branches are untouched.

## 5 December 2026: six verified warp helpers

Three USA and three Japan-0 routines (356 original bytes per region) passed native current-baseline whole-ROM replay. Both retail and expanded images are byte-exact. Independently assembled named and local-pool references account for the six specific HI16/LO16 replacements in each region; all other relocations, function identities, and global metadata are unchanged. The six control sets rejected all 24 wrong input variants.

Candidate totals: USA 4,029 C / 367,436 B / 3,334 ASM; Japan-0 4,352 C / 427,016 B / 3,024 ASM. Hosted full regression and branch routing are required before merge.

## 4 December 2026: fourteen cutscene direct callees on refreshed stable

USA +10 (2,328 original bytes), Japan-0 +4 (844). Rebuilt both current regional predecessors, then replayed all fourteen pinned native IDO candidates and behavior-negative controls. Exact expanded and recompressed retail ROMs, 7,376 ELF function identities in each region, unchanged full named relocation sets, stable globals, and one-to-one ownership changes all verified. No compiler, acceptance or toolkit changes.

USA 4,026 C / 367,080 bytes / 3,337 ASM; Japan-0 4,349 C / 426,660 bytes / 3,027 ASM. Base `0104d1ff62f526204877ca2f19ae8e1174812fed`. Requires exact full hosted regression and branch-routing gates before merge.


## 4 December 2026 — USA/Japan-0 cutscene controller native G2 candidate

Two exact original File 18 functions from research PR #332: USA func_8020D998_677378 (17,348 B), Japan-0 func_80212788_67BE78 (17,336 B). The unrelated tilemap renderer and its research PR are unchanged. Predicted canonical totals: USA 4,015 C / 361,768 B / 3,348 ASM; Japan-0 4,344 C / 422,832 B / 3,032 ASM.

Exact stock IDO 5.3 object and complete independent original-Splat dual references; original expanded and recompressed retail ROMs match in full. The pinned native and shadow relocation multisets are identical with exactly 60 removed and 98 added vs named predecessor in each region. No changes outside these original text/pool bounds. All 7,376 original function identities, USA 26,714/Japan-0 26,393 stable globals and allocated sections are unchanged; exact one-function ownership change per region. Five compiled wrong-source/shape controls per region rejected. USA only: three authenticated existing ABS NOTYPE restoration bytes, no code/data/relocation edits. The ordinary named comparator remains unchanged for all other batches.

[Sources and reproducible receipts](research/cutscene17k_20261204/README.md). Candidate acceptance requires full hosted regression and branch routing at the exact merge ref; no gameplay claim.

## 4 December 2026: PR-backlog donor replay, Japan +1 (136 bytes)

The independently replayed Japanese overlay reset `func_801FE6DC_5BA6AC` matches all 34 MIPS words and four original named relocations. The USA donor was already canonical. Both regional expanded images and retail recompressions are byte-exact; no symbols, relocations or compiler flags were patched. The Japanese count is **4,343 C / 405,496 bytes / 3,033 ASM**. USA stays **4,014 C / 344,420 bytes / 3,349 ASM**. No gameplay interpretation beyond the observed field resets is claimed. No other research target is promoted. The full hosted regression must pass on the actual merge revision before publication.

[Native proof, source and remaining donors](research/pr_cleanup_donor_20261204/README.md).

## 3 December 2026: open-PR consolidation, USA Controller Pak free-space query

One new USA function from PR #299 passed complete native G2 in its original mixed owner, including a changed-divisor control. USA: **4,014 C / 344,420 original bytes / 3,349 ASM**; Japan unchanged at **4,342 C / 405,360 original bytes / 3,034 ASM**. Original expanded/retail ROMs, all function identities, complete named relocations, stable globals and strict inventory verified. C11C stays ASM. No new acceptance exception. [Source, limitations and replay proofs](research/pr_consolidation_20261203/README.md). Publication requires hosted regression and branch routing at the exact merge revision.

> **Historical archives:** Full prior continuation logs are preserved verbatim in [CONTINUE_HISTORY_20261126.md](CONTINUE_HISTORY_20261126.md) (91 KB) and [CONTINUE_HISTORY_20261121.md](CONTINUE_HISTORY_20261121.md) (167 KB).

## 3 December 2026: second 1,000-target native matching sweep

Full original native G2 from `stable/decomp@effb8aa668db`: **255 of 255** isolated exact matches passed production verification.

| Region | New functions | New original bytes | Candidate total C | Original C bytes | Remaining ASM |
| --- | ---: | ---: | ---: | ---: | ---: |
| usa | 31 | 6,956 | 4,013 | 344,316 | 3,350 |
| japan_0 | 224 | 41,696 | 4,342 | 405,360 | 3,034 |

Both complete 32 MiB expanded images and 16 MiB recompressed retail ROMs are byte-exact. The original 7,376 positive-size ELF function identities, named relocations, stable globals and original overlays remain exact in each region. Every promoted candidate has its own compiled changed-behaviour control; all were rejected. No new compiler workaround, game asset data, or gameplay claim is introduced.

Hosted full ROM-free regression and branch routing must pass on the exact PR merge revision before publication. Until then the listed totals are local candidate counts.

[Sources, exact predecessor pins and replay proof](research/astra_sweep2_1000_20261203/README.md)

## 3 December 2026: 1,000-target native matching sweep promotion

Full native G2 against `stable/decomp@b8e2f96e703a`; 341 of 344 isolated matches passed complete combined production verification.

- [usa: 88 C functions, 14,952 bytes](results/usa_astra_sweep1000_20261203_g2_20261203.json); canonical 3,982 C / 337,360 original bytes / 3,381 ASM remaining. ELF SHA-256 `4dddf65dfb2fd629c4e74d9b107b64db5bba043da3a88b592e925dbdc0f043bf`.
- [japan_0: 253 C functions, 48,656 bytes](results/japan_0_astra_sweep1000_20261203_g2_20261203.json); canonical 4,118 C / 363,664 original bytes / 3,258 ASM remaining. ELF SHA-256 `3b50dc2f826655c2865d7bd3fb8451872454098bd0dbcd2ebd4e314108efd4f0`.

The complete expanded and recompressed retail images, 7,376 original positive-size FUNC entries per region, the full named semantic relocation multisets and stable global metadata remain exact. Each compiled changed-source control was rejected. The three original interior entries remain assembly-owned (USA 0x6D2BAC; Japan 0x6D75BC and 0x709CE4). No ROMs, original ASM, compiler, binary or gameplay report is distributed. Hosted full regression and branch routing must pass before merge.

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
