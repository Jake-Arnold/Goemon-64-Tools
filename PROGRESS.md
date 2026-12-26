# Goemon 64 Decomp Progress Log (Active Rolling Window)

## 26 December 2026: MAIN pair CI provenance correction

Keep the exact #435 compiler ledger read by the completed MAIN native proof; record the reproduced existing quirk in its scoped README rather than appending an untested ledger. No native source, proof, registry, matching count, or verifier change. Retest historical JP18 ledger/negative checks and full hosted CI before publication.

## 26 December 2026: USA MAIN flag-setter pair (candidate)

USA `func_800206D4_212D4` and `func_800206FC_212FC` add 40 bytes each. They set bits 0 and 7 in the same system-relative halfword without clearing other bits. Japan counterparts 20FA4 and 20FCC are already canonical; gameplay meaning remains unknown. Two independent compiler links, independent original assembly shadow and two changed-source controls preserve full retail/expanded ROM on positives, all 82,196 named relocations, globals and function identities. Controls differ only at 0x212F3 and 0x2131B respectively. Projected USA 6,086 / 988,848 B; Japan 6,215 / 1,030,304 B. Required CI and archive remain separate gates. Scope in `decomp/research/dec26_main_pair/`.


## 25 December 2026: USA File 32 actor initializer (candidate)

USA `func_08004668_6D3748` adds 184 original bytes. Initializes actor fields and animation/scale state, sets an original fixed phase entry and registers a callback. Japan counterpart `func_080045B8_6D80B8` is already canonical; no new Japan count. Two separately rooted native builds and an independent whole-owner assembly shadow preserve the complete original ROM and 82,196 named relocation records, with changed source rejected at +0x2F. Projected USA 6,084 / 988,768 B; Japan 6,215 / 1,030,304 B. Required CI and archive remain separate gates. See `decomp/research/dec25_file32_pilot/`.

## 25 December 2026: USA File 67 accumulator callback (candidate)

USA `func_08000AB0_72A050` adds 236 original code bytes. While timer is active, advances float accumulator, wraps at 16399.0f, decrements timer and stores converted accumulator to a shared system field. Japan callback 72E42C inferred, not exact verified. Original four-byte owner retained, 2,592-byte preceding assembly function preserved. Native four-trial proof with changed source at +0x67; full source and evidence in `decomp/research/dec25_file67_pilot`. Projected USA 6,083 / 988,584 B; Japan 6,215 / 1,030,304 B. Hosted CI and archive separate gates.


## 25 December 2026: USA File 72 spawn helper (candidate)

USA `func_080015C8_732878` adds 440 original code bytes. Attempts one initial spawn, plays sound 0x119 on success, sets its scale, then attempts four and two more child spawns with configured motion and timers. The exact gameplay identity and Japan counterpart remain unverified. Two independent full native trials preserve retail/expanded ROM, 82,196 named relocations, stable globals and strict function inventory. Independent ASM shadow recreates predecessor ELF exactly; changed C loop limit differs only at 0x73299B. Original twelve-byte float owner preserved, four-byte value consumed and all compiler pool byte mutations rejected; adjacent 164-byte ASM function retained. Projected USA 6,082 / 988,348 B, Japan 6,215 / 1,030,304 B. CI and published archive remain separate gates.

## 25 December 2026: USA File 43 actor initializer (candidate)

USA `func_08005790_6F8C70` adds 1,416 original code bytes. Its C initializes actor and model fields, chooses scale/position from mode, and handles a special mode and callback registration. The gameplay identity remains unverified. Two independent complete links and a separately assembled shadow preserve the exact original retail/expanded ROM, every named relocation (82,196), all function and stable-global identities, and strict inventory. Changed C differs only at ROM 0x6F8C7F. Scope: [File 43 native replay](decomp/research/dec25_file43_pilot/README.md). Projected USA 6,081 / 987,908 B; Japan remains 6,215 / 1,030,304 B. Hosted CI and published archive are separate gates.


## 22 December 2026: MAIN collision-query pair in both regions (candidate)

The two 7,032-byte routines per region sample a 12-direction ring at two
heights, select the nearest qualifying hit and combine horizontal responses.
The query/response interpretation is inferred from arguments and synthetic
tests; no in-game scene or original name is asserted. Four native C matches
contribute 28,128 bytes of code. The four compiler-owned 256-byte literal
pools are separate and not counted twice.

Five complete links per region against the unchanged original #429 predecessor
(first, repeat, independently assembled shadow, and a distinct changed C
control for each routine) preserve the reviewed named/typed graph and exact
retail/expanded ROM on positives. Only one byte in each changed routine
differs in the negative links. See
[procedure and scope](decomp/research/main_twins_7032_20261222/README.md).
Candidate totals: USA 6,080 C / 986,492 bytes; Japan-0 6,215 C / 1,030,304
bytes. Promotion to stable and its published source archive are separate gates.

## 20 December 2026: paired File 18 controller matches

USA `681CAC` and Japan-0 `68679C` add 8,412 original bytes each.
Two independent complete native builds per region matched the original
expanded and retail images. The symbolic assembly references and native
C agree on the complete named graph; changed C affects only the selected
function and fails equality. See [File 18 verification](decomp/research/file18_8412_20261220/README.md).
Projected totals are 6,078 USA / 972,428 bytes and 6,213 Japan-0 / 1,016,240 bytes.

## 20 December 2026 — File 19 scene controllers

The [paired callbacks and native replay](decomp/research/file19_699b30_20261220/README.md)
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
is rejected. See the [scoped replay](decomp/research/ending16792_20261219/proof.py).
Projected totals: 6,076 USA and 6,211 Japan-0. Hosted review and publication
are separate gates.

## 20 December 2026: staged Wave 4 regional batch

Four USA and four Japan-0 candidates cover 3,368 original instruction bytes. Both retail and expanded ROMs matched in the verified links; named and typed references were preserved. Independent USA source replays covered the three ordinary functions, unchanged callers, and the File 11 switch with a code-only and a table-only control. The locally projected totals are 6,075 USA and 6,210 Japan-0. Standard registry replay rebuilt both retail ROMs and detected all four Japan and five USA code/table controls plus the Japan binding-only fault. Hosted CI and publication are still separate gates.

## 19 December 2026: follow-up batch of 21 native functions

Two consecutive private successor stages add 18 USA and 3 Japan-0 functions
(7,080 original bytes total). The first has six across both regions; the second
adds 15 USA-mid functions on the validated first USA successor. Independent
native repeats and Drive readback relinks matched both original ROM forms and
the complete typed relocation graphs. See the [first six](decomp/research/dec19_wave2_next_six_20261219/README.md)
and [USA mid fifteen](decomp/research/dec19_wave2_mid15_20261219/README.md).
Hosted merge CI remains a separate gate.

## 19 December 2026: initial four from the second sweep

Three USA and one Japan-0 standalone owners add 1,420 original code bytes.
Two independent full links per region and fresh private Drive readbacks
reproduced the original expanded and retail ROMs. Changed-C controls were
rejected at their original sites; named relocations and linked globals were
preserved. See [the four functions and observed behavior](decomp/research/dec19_wave2_first_20261219/README.md).
The rest of the sweep is not included. Hosted CI and publication are separate gates.

## 19 December 2026: regional queue of 39 exact functions

38 USA and one Japan-0 functions add 14,756 original instruction bytes. The regional File 22 pose helper interpolates translation, rotation and scale, builds a matrix, and submits display-list commands. The 300-byte existing callers retain their instructions and 44 named references after ABI declaration corrections. The specific animated entity remains unknown. See [per-function evidence and confidence](decomp/research/dec19_regional39_20261219/context-confidence.tsv).

Two independent full builds per region and a fresh owner-only restore preserved both original ROM forms, complete allocated section and function identities, and the unchanged named/typed relocation graphs. The exact source archives and full ROM-free CI remain the publication gates. Keep the preceding recovery sets for rollback.
The proof receipts pin the exact compiler-quirk ledger read by both regional builds.


17 Dec 2026: USA quartet adds four verified native C matches (2,356 bytes), bringing USA to 6,012 matched functions. Japan is unchanged. Hosted CI and publication pending.

17 Dec 2026: Japan-0 8C5C adds one verified 172-byte native C match, bringing Japan-0 to 6,201 matched functions (978,948 bytes). USA is unchanged. Independent original-ROM and private successor restore checks passed; hosted CI and publication pending.

17 Dec 2026 local candidate: Japan-0 5DF150, 700 original bytes. Scoped source-only 5DF40C caller revision changes no installed bytes and adds no ownership. Two strict private full-ROM trials and two cold successor restores passed; hosted CI and publication pending.

## 16 December 2026: Japan-0 square-root pair on #416 (local verification)

Staged 5E029C and 5E64A4 (428 + 424 original bytes). Each emits native
`sqrt.s`; IDO 5.3 leaves an unused `sqrtf` declaration with no relocations
in any section. The ordinary linker drops it. No compiler workaround, new
ledger entry, historical edit or metadata exception was needed
(`NO_NEW_COMPILER_FINDING` for both). Two clean roots reproduced both
original images, all 7,376 function identities and all 80,636 named and
typed relocations. Changing one C expression per function caused rejection
at +111 and +91 respectively. Both cold restores reproduced the successor.
The [evidence](decomp/research/jp_sqrtf_20261216/README.md) and
[confidence table](decomp/research/jp_sqrtf_20261216/function-context.tsv)
keep gameplay interpretations separate from verified code behavior.
Four other matches (1,972 bytes) stay out pending compatible caller or
address declarations. Require exact hosted merge checks and verification
of the published source archive before reporting an official increase.

## 16 December 2026: USA 5DABAC ordinary matching-C review (local draft)

One USA function, 1,128 original code bytes, following published #415.
Both independent native trials reproduced both original ROMs and all 82,106
named and typed relocations. The ordinary linker drops IDO's unreferenced
sqrtf declaration without a stub or new guard. Two existing C callers have
a narrowly reviewed compatible prototype and rebuild byte-identical objects;
their old sources and receipts are untouched. The verified private successor
restored independently. See the 5DABAC research README and function-context
table. No hosted CI, merge or publication is claimed here.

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

Staged one USA match (332 original bytes). Independent exact expanded and
retail ROMs preserve all function identities, named relocations and stable
globals. The already-published 60F448 caller uses corrected float types;
its raw and installed objects, all 300 linked code bytes and six relocations
are unchanged. The caller adds no new C count. Historical proof and Japan
source data are unchanged. [Profile and tests](decomp/research/usa_f0e4_20261216/README.md).
Hosted exact-merge CI, archive publication and private successor backup
remain separate gates.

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
Recorded an IDO 5.3 division source-shape finding with a two-run control.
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

[File 22 proof](decomp/research/jptilehelper_20261215/README.md) adds one Japan-0 function
(300 bytes). Both original ROMs and the full linked inventory were
verified independently; the previous tilemap renderer is unchanged.
Japan-0: **5,914 C / 847,240 B / 1,462 ASM**. USA unchanged.


## 15 December 2026: pooled Japan-0 backlog promotion

The [Japan batch](decomp/research/japan_backlog_pool_20261215/README.md)
adds 301 native matches (104,832 original bytes). Both original ROM
images, named relocations and the full linked inventory agree across
independent runs. Proposed Japan-0: **5,913 C / 846,940 B / 1,463 ASM**.
USA unchanged. Hosted regression and archive verification remain gates.


## 15 December 2026: pooled USA backlog promotion

The [pooled batch](decomp/research/usa_backlog_pool_20261215/README.md)
adds 281 USA functions (112,908 original bytes) after #402. Both ROMs,
named relocations and strict identities are verified. Three full-link
metadata cases remain held. Proposed USA: **5,909 C / 869,720 B /
1,454 ASM**; Japan-0 unchanged. Hosted CI and a verified published
source archive remain required.


## 15 December 2026: fourteen USA File 29 matches

The [File 29 batch](decomp/research/usa_file29_queued_20261215/README.md)
adds 14 USA functions (7,936 original bytes). Both ROMs and the complete
named relocation and identity sets are exact. Seven ABS cases remain held.
Projected USA: **5,628 C / 756,812 B / 1,735 ASM**; Japan-0 unchanged.
Hosted exact-revision CI and source archive remain publication gates.


## 15 December 2026: nine USA File 11 and 14 matches

The [first queued batch](decomp/research/usa_wave1_9_20261215/README.md)
adds nine USA matching C functions (4,044 B), following #400.
Both original ROMs are exact in two native builds. Relocations and
strict identities are unchanged. Three ABS metadata cases remain
separate. Projected USA: **5,614 C / 748,876 B / 1,749 ASM**; Japan-0
unchanged. Hosted exact-merge CI and source archive remain publication gates.


## 15 December 2026: one USA File 11 matching C after #397 recovery

The [USA File 11 pilot](decomp/research/usa5955f4_20261215/README.md)
adds one verified 168-byte function. Both ROMs are exact; named relocations
and strict identities are unchanged. Proposed USA: **5,605 C / 744,832 B /
1,758 ASM**. Japan-0 unchanged. Hosted exact-merge CI and source-archive
verification are still required for publication.


## 14 December 2026: seven USA File 43 matching C functions

The [USA File 43 batch](decomp/research/file43_usa_20261214/README.md) adds
seven source matches (3,564 original bytes) from published Japan-0 donor
counterparts. Identical independent USA proofs preserve the original retail
and expanded ROMs and all 82,106 named relocations. Other functions in the
shared ASM owner are retained. Expected USA totals are **5,604 C /
744,664 B / 1,759 ASM**; Japan-0 remains unchanged. Hosted ROM-free regression
and exact source archive verification remain publication gates.

## 13 December 2026: mixed-owner held USA follow-up

The [whole-owner follow-up](decomp/research/combined_held_mixed_20261213/README.md)
adds the final 13 held USA functions (2,124 original bytes) across seven
existing owners. Two independent full replays agree on both ROMs, named
relocations, raw successor ELF and the strict function inventory. The
expected post-promotion USA count is **5,597 C / 741,100 B / 1,766 ASM**;
Japan-0 is unchanged at **5,612 C / 742,108 B / 1,764 ASM**.
The context and confidence update is separate from these native proofs. The historical VM audit
recognizes the one new explicit registry claim without changing its old evidence.

## 13 December 2026: standalone held matches after #392
The [paired whole-ROM replay](decomp/research/combined_held_diag_20261213/README.md)
adds 11 USA (5,260 original bytes) and eight Japan-0 (5,240 bytes) after
#392. USA: **5,584 C / 738,976 B / 1,779 ASM**; Japan-0:
**5,612 C / 742,108 B / 1,764 ASM**. Source and changed-source controls
are separate from the 13 whole-owner mixed candidates, which this batch
does not claim. Original constant/table ownership and all linked function
identities remain intact.

## 13 December 2026: combined sweep promotion

[Paired proof and handoff](decomp/research/combined_dec13_20261213/README.md):
175 USA (61,504 B) and 167 Japan-0 (56,504 B) added after two independent
whole-ROM builds per region. USA: **5,573 C / 733,716 B / 1,790 ASM**.
Japan-0: **5,604 C / 736,868 B / 1,772 ASM**. This reconciles the 332
sweep candidates with the 158 in the original #392 intake: 116 shared
identities appeared in both, so the combined queue held 374 unique
functions. The remaining 32 are not promoted. Japan-0 71C318 documents
a reproducible signed-divisor code generation difference; no gameplay
fidelity claim is inferred from that experimental comparison.

## 13 December 2026: sweep four paired native proof

[The first sweep-four transaction](decomp/research/cloud_wave4_20261213/README.md) adds 42 USA functions (10,856 B)
and 53 Japan-0 functions (15,032 B) after two independent whole-ROM checks
per region. This brings USA to **5,398 C / 672,212 B / 1,965 ASM** (13
upstream unmarked entries) and Japan-0 to **5,437 C / 680,364 B / 1,939 ASM**.
Fourteen isolated matches remain outside this transaction for owner and ABI
review. The older held queue is unchanged.

## 13 December 2026: contextual analysis of #389 (docs only)

[Context and call-site index for all 357 published functions](decomp/semantics/CLOUD_SWEEP357_CONTEXT_20261213.md) matches the canonical release, separates observed calls and address references from gameplay inference, and lists 33 unique opposite-region ASM-marked leads. No new promotion, ownership, runtime code or format changes. Checked index counts, all 357 source links and documentation-only scope locally. Live gameplay was not run; hosted routing and regression remain the merge gates.

## 13 December 2026: cloud sweep paired native proof

The [cloud sweep transaction](decomp/research/cloud_sweep_20261213/README.md) adds 182 USA matches (53,468 B)
and 175 Japan-0 matches (47,692 B) after two independent whole-ROM runs
per region. Projected totals at this transaction: USA **5,356 C / 661,356 B /
2,007 ASM** (13 upstream unmarked entries); Japan-0 **5,384 C / 665,332 B /
1,992 ASM**. No tooling or gameplay runtime changes. Published ownership
changes only after required hosted checks and merge. Twenty-four standalone
debug-profile candidates and three mixed owners remain a separate follow-up.

## 13 December 2026: complete sweep511 contextual coverage (DOC_ONLY)

[Full review](decomp/semantics/SWEEP511_FULL_REVIEW_20261213.md): all 511 G2-published regional bodies (136,152 original bytes), including the preceding 464 manifest-only entries, now have source-verified semantic evidence and confidence on independent behavior, subsystem and gameplay axes. Curated 227 game-code families and 67 named SDK identities; retained actual per-body evidence and earlier detailed annotations/reciprocal links. On the standalone stable-base review, behavior High 299 / Medium 212; role Confirmed 130 / High 169 / Medium 212; exact gameplay identity Unknown 511. Verified stable archive, manifests and all body hashes. Targeted semantic tests passed 12/12 locally; combined PR hosted regression pending. Shell Git remote access unavailable, connector publication used. Native and live validation NOT_RUN; accepted C, proofs and counts unchanged.

## 13 December 2026: sweep511 canonical contextual review (DOC_ONLY)

Reviewed 47 new regional bodies (9,532 original bytes), added 19 reciprocal links, corrected packed-grid selector to deterministic bitstream consumption and recorded [511-entry manifest census and contextual findings](decomp/semantics/SWEEP511_REVIEW_20261213.md). 464 manifest-only entries remain unreviewed. Preserves prior 33-function contextual PR; no unpublished functions, accepted C, native proofs, inventory or counts changed. JSON serialization and duplicate checks passed; local Git DNS unavailable; native/live/local regression NOT_RUN. Require refreshed full hosted regression and routing before merge.

## 13 December 2026: canonical-only semantic context (DOC_ONLY)

Appended 33 regional annotations (10,756 original bytes) to the existing semantic inventory and added a [source-pinned review](decomp/semantics/CANONICAL_REVIEW_20261213.md). Reviewed published JP18, both tile renderers, transition trio, Pak wrappers and File 12 helpers. The two renderer bodies support one reviewed reciprocal pair; all other annotations retain unresolved role/counterpart limits. No pending isolated sweep functions included. Parsed JSON and checked unique keys against existing groups and published manifests; shell Git DNS unavailable, connector tree used. Native IDO, live gameplay and local regression NOT_RUN. Require hosted regression and routing before merge. Canonical matching counts, source hashes and proof records unchanged.


## 13 December 2026 — PR 384 sweep, 511 native C matches

One [paired promotion](decomp/research/sweep511_20261213/README.md) on
`cb25a5e182667f38160e08c2e5f1578e60fb2bb7` adds 254 USA functions
(66,880 original bytes) and 257 Japan-0 functions (69,272 bytes).
USA reaches 5,174 C / 607,888 B / 2,189 ASM, with 13 upstream entries.
Japan-0 reaches 5,209 C / 617,640 B / 2,167 ASM.

Both independent runs in each region reproduced all original expanded
and recompressed retail bytes, 7,376 function identities, stable globals,
82,106 USA and 80,636 Japan-0 named relocations and the exact strict
inventory change. All 511 altered C controls and 121 ordinary flag
controls rejected. The ten tables preserve 114 destinations. The two
whole mixed owners preserve their neighbors. The earlier label and
debug differences, bounded corrections, failed variants, and local
successor fingerprints are documented with the batch.

JP18's preflight still checks its original 127,748-byte compiler
ledger prefix. It also checks the entire extended ledger against the
successor proof. Historical totals are asserted at the original batch
boundary and subsequent additions are checked separately. All 23 focused
tests passed after this correction.

The [operator guide](decomp/PAIRED_PROMOTION.md) explains how to preserve
candidate/control pairs, reuse verified objects, stage 386 current
owners once per pass, and recover after an interruption. The ROM-free
tests include 73,043 behavior checks and a rejected mutant. No console
gameplay test or toolkit change. The 101 unresolved entries at this
checkpoint stay separate from the new total. After hosted CI, merge
and archive verification, re-resolve them on the new active owners.

## 13 December 2026: 18 Japan-0 matching C functions

[JP18](decomp/research/jpwhole18_20261212/README.md) adds 18 functions
(3,640 original bytes) across 13 complete active owners. Two separately
installed #383 Japan predecessors (common verified #378 ancestor) each
produced the exact expanded and retail ROM and rejected all 18 changed-C
controls. All 7,376 function identities, 80,636 named relocations and
stable globals were preserved. The earlier File 23 proof remains
unchanged. Japan-0 reaches 4,952 C / 548,368 B / 2,424 ASM; USA remains
4,920 C / 541,008 B / 2,443 ASM. One USA counterpart was checked but
remains outside this promotion; 17 are unresolved.

## 12 December 2026 — USA File 22 tilemap from #332

[USA 0x69ECE4](decomp/research/usatile332_20261212/README.md) adds 1,808
bytes and one C entry after #383. Paired row origins reproduced JP-TILE332
with all 452 words exact. The changed clip failed at byte +259. Two current
trials and the installed native link reproduced both USA images. All 82,106
relocations and 7,376 function identities survived. Host sanitizers passed
48 cases per source. USA reaches 4,920 C / 541,008 B / 2,443 ASM. Japan is
unchanged. The earlier File 13 script fingerprint issue remains documented
separately from this prepared-snapshot proof. Require hosted regression and
a verified archive before using the new stable revision.

## 12 December 2026: five Japan-0 File 23 Pak wrappers (564 B)

[6AE6CC / 6AE730 / 6AE794 / 6AE820 / 6AE8A4](decomp/research/jpfile23_pak_20261212/README.md)
reuse US operation leads with Japanese slot and byte-gate bindings.
**JP23-PAK-ADDR: NEW_REPRODUCIBLE_QUIRK**. Stock IDO merged address
computations when indexing the aggregate directly. Forming the status
address in a pointer-width unsigned integer recovered the second HI/LO
pair on the original symbol. Byte offsets, scope and volatile did not;
a second symbol gave the wrong binding. Native replays reproduced the
finding without a fixup or metadata exception.

Two independent #382 installations passed ten links each. Both original
images matched on all positive links, with 80,636 exact raw and named
records and only five intended marker removals. Each inverted gate failed
both image comparisons at the expected scope. 29 focused tests and 10,240
synthetic calls under ASan/UBSan passed. Separately traced both original
regions' port gates as read-only research; no live test or toolkit change.
Japan-0 projection: **4,934 C / 544,728 B / 2,442 ASM**. USA unchanged:
4,919 C / 539,200 B. Require full CI and verified publication before
counting or using this installed link as the next predecessor.

## 12 December 2026: three Japan-0 File 12 held-outs (840 B)

[5D6FE0, 5D5D94 and 5D5EAC](decomp/research/jpfile12_three_20261212/README.md)
reuse the #376 US donors with the actual Japanese table names, helper
targets and existing system views. The ten-entry reset explains the table
declaration, not a new runtime bound. All attempts: `NO_NEW_COMPILER_FINDING`.

Two independent #381 installations passed all eight links each. Both
original images matched with whole and split references, native C and
installed paths. All 80,636 raw and named records remained unchanged.
Each changed source failed both original-image comparisons as expected.
All 21 focused tests and six synthetic ASan/UBSan checks passed.
These are not in-game findings. USA unchanged: 4,919 C / 539,200 B.
Japan-0 projection: **4,929 C / 544,164 B / 2,447 ASM**.
Require full ROM-free CI and exact post-merge archive verification.
Use the installed link for the next Japanese batch.

## 12 December 2026: Japan-0 File 12 pair (920 B)

[5D581C and 5D5CC4](decomp/research/jpfile12_pair_20261212/PROMOTION.md)
reuse the #376 USA sources. The apparent one-word mismatch in 5D581C was a
regional call target, not a compiler difference. Using the Japanese helper
symbol preserved the named call without patching code. Both functions:
`NO_NEW_COMPILER_FINDING`.

Two independent #380 installations reproduced both original Japanese images
with whole and split assembly references, native C and the installed relink.
All 80,636 relocation records and 7,376 function identities stayed intact.
The two changed literals each failed at the predicted byte. Focused tests
and the full Ubuntu ROM-free suite passed. No in-game behaviour claim.

Japan-0: **4,926 C / 543,324 B / 2,450 ASM**. USA unchanged: 4,919 C / 539,200 B.
Keep the 5D5AE4 bridge and three ASM hold-outs intact. Verify exact-head CI,
merge and the source archive before starting the next Japanese promotion.

## 12 December 2026: Japan-0 transition controllers (1,176 B)

[Three native functions](decomp/research/jp_transition_20261211/README.md)
cover all 294 words at 3658, 381C and 3C90. Two independent #379 checkouts
reproduced the same installed link and both original Japanese images.
Three changed literals failed at their own expected byte. The original
named graph has 80,676 entries; independently assembled numeric fields and
native C agree on 80,636. Only 40 individually verified structure-offset
fixups disappear. The adjacent 412-byte 3AF4 remains assembly.

Japan-0: **4,924 C / 542,404 B / 2,452 ASM**. USA remains 4,919 C / 539,200 B.

## 11 December 2026: Japan-0 File 22 tile renderer (1,808 B)

The [#332 renderer](decomp/research/jptile332_20261211/README.md) now matches
452/452 words. Paired origins and a next-coordinate refresh fixed register
scheduling (NEW_REPRODUCIBLE_QUIRK, JP-TILE332). Two independent #378 trials
and the durable installed relink reproduced both original Japanese images.
Both 80,676-record graphs are unchanged. Changing right clipping alters one
expanded byte at 0x6A38D7. No ABS repairs, new alias rule or zero-tail credit.

Japan-0: **4,921 C / 541,228 B / 2,455 ASM**. USA remains 4,919 C / 539,200 B.
No gameplay or US promotion claim. The repository's full CI and archive gates
remain mandatory.

## 11 December 2026: Japan-0 File 25 lookup wrapper (72 B)

`func_08001228_6B3168` queries the existing routine with the fixed data symbol and selector `0x152`. It normalizes a return of -1 to 0; other results are returned unchanged. Exact expanded and retail ROMs; native and independent local-branch reference agree, all incoming alias references preserved, changed selector rejected. Only one original internal PC16 becomes local; one checked C input symbol restores original ABS NOTYPE without changing code or relocations. Japan-0: **4,920 C / 539,420 B / 2,456 ASM**; USA remains 4,919. [Proof and replay](decomp/research/jpfile25_72_20261211/README.md).


## 11 December 2026: Japan-0 script assignment handler (224 B)

`func_8003D77C_3E37C` now has native matching C. It resolves a script destination, performs arithmetic or assignment, and returns the next script position. The #376-based local promotion runner matched both ROM images, preserved function/global identities, and checked the scoped relocation change against independently assembled original owners. Changed-source and wrong-target controls reject. Japan-0 source projection: **4,919 C / 539,348 B / 2,457 ASM**. USA unchanged: **4,919 C / 539,200 B / 2,444 ASM**. [Evidence and replay](decomp/research/jpvm224_20261211/README.md). Require exact-head CI and verify the merged source archive before calling it published.


## 11 December 2026: ten USA Wave 1 File 11/12 native functions

Ten USA functions (3,040 B) pass both original ROM images and all ten changed-source controls on the #375 base. A separate relink reproduced the candidate ELF and preserved all 82,106 original raw relocations. Only the selected ownership markers changed; four original ABS declaration types are scoped to the exact checked objects. No gameplay inference. USA source projection: **4,919 C / 539,200 B / 2,444 ASM**; Japan-0 stays **4,918 C / 539,124 B / 2,458 ASM**. [Proof and replay](decomp/research/wave1_files11_12_20261211/README.md). Next: require full ROM-free CI and verify the merged archive before reporting publication.

## 10 December 2026: Japan-0 File 27 dispatcher (192 B)

`func_080012AC_6B51AC` now reproduces both original Japanese images (expanded and retail). The US counterpart was already native. Four internal PC16 records resolve in C; the return label and both incoming File 14 references stay intact. Independently assembled local and global originals, changed-command, wrong-label and missing-label tests distinguish the valid link. [Source, limitations and replay](decomp/research/jpdispatch192_20261210/README.md).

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
[Source and proof](decomp/research/usa_file13_switch3_20261210/README.md).

USA: **4,909 C / 536,160 bytes / 2,454 ASM**. Japan-0 unchanged:
**4,917 C / 538,932 bytes / 2,459 ASM**.

## 10 December 2026: regional Ghost Toys entrance flag callback

File 43 now has native C for the USA and Japan-0 versions of the 140-byte entrance callback. It checks flags 0x19A and 0x19B before setting 0x19C and handing control to the next callback. Both pass whole-ROM G2 on the #372 base, with the same ten original named relocations per function and no new metadata repairs. The frozen US source matched Japan after six regional symbol renames; changing a tested flag breaks both. Physical in-game triggers remain unverified. [Evidence and replay](decomp/research/ghostentrance2_20261210/README.md).

USA: **4,906 C / 535,308 bytes / 2,457 ASM**. Japan-0: **4,917 C / 538,932 bytes / 2,459 ASM**. Next: use these canonical predecessors for the next original-owner family; preserve the five absolute-offset research candidates separately.

## 10 December 2026: reuse six USA warp/transition sources from #276

All six old research sources (860 original bytes) compile byte-exact under original IDO. The three full USA links on published #371 preserve 32 MiB expanded and 16 MiB retail, all 7,376 functions and 26,714 globals. Only six assembly markers disappear. The original named link contains 82,118 relocations; both independently numeric assembly and compiled C contain the same 82,073, differing only in the 45 authenticated generated field-offset operands from #276. All six native negatives and six host behavior negatives fail as intended. Not new discoveries, no game test and no Japan ownership changes. Next: ordinary validated CI/publication; consider another USA family only against its verified predecessor.

## 10 December 2026: USA countdown dispatcher

The 92-byte C11C routine counts down a timer, then advances only when its readiness check returns zero. The native source from #299 preserves all six named relocations; its changed-source control fails. The exact #370 predecessor and both USA ROM forms were verified. The original absolute call alias type is preserved without changing code or relocations. [Evidence and replay](decomp/research/c11c_20261210/README.md).

USA: **4,899 C / 534,308 bytes / 2,464 ASM**. Japan-0 unchanged: **4,916 C / 538,792 bytes / 2,460 ASM**. Investigate the next routine it calls, without assuming a Japanese counterpart. The compiler note is appended so historical ledger bytes remain unchanged.

## 10 December 2026: fade, scale and movement callback

The initializer from #369 registers this 440-byte per-frame callback. It updates opacity, steps the scale toward its target and moves the render object. The frozen USA implementation also matched Japan-0 on its first comparison after swapping the original regional symbol names. Each callback retains all five named relocations. Its wrong-opacity control fails in both regions. The expanded and recompressed retail images are byte-exact; no unrelated functions changed ownership. See the [sources and private replay procedure](decomp/research/gfxcallback2_20261210/README.md).

USA: **4,898 C / 534,216 bytes / 2,465 ASM**. Japan-0: **4,916 C / 538,792 bytes / 2,460 ASM**.

## 10 December 2026: display-setup callers in both regions

Two original routines in each region now compile natively: the 260-byte graphics initializer and 144-byte opacity setter that call the display-list builders from #368. Both USA and Japan-0 expanded and recompressed retail ROMs remain byte-for-byte identical. Each regional initializer retains its own original asset reference and addend; the four ownership changes are the only new matches. See the [source, controls and replay instructions](decomp/research/gfxcall4_20261210/README.md).

USA: **4,897 C / 533,776 bytes / 2,466 ASM**. Japan-0: **4,915 C / 538,352 bytes / 2,461 ASM**. The related 440-byte update callback is not included.

## 10 December 2026: three display-list builders in both regions

Three sibling routines build an N64 display list with a chosen sub-list and RGBA environment colour; one also disables colour dithering. A frozen template predicted the second USA routine on its first attempt. All six original regional bodies, their named relocations and wrong-source controls passed. The full USA and Japan-0 expanded and recompressed retail ROMs remain byte-exact against #367. No gameplay or visual attribution is claimed.

USA: **4,895 C / 533,372 bytes / 2,468 ASM**. Japan-0: **4,913 C / 537,948 bytes / 2,463 ASM**. Next: apply the held-out method to neighboring original owners; do not count a partial match.

[Source, verification and replay instructions](decomp/research/gfx6_20261210/README.md).

## 9 December 2026: USA File 59 actor initialisers

Two 136-byte functions initialise the same three resource handles, then
choose different next callbacks. The second matched a frozen source
template on its first attempt. IDO 5.3 matches all 272 original bytes
and 32 named relocations; both changed-source controls fail at +0x60.
Against #366, the complete expanded and retail USA ROMs are unchanged;
exactly these two functions change from assembly to C.

USA: **4,892 C / 532,908 bytes / 2,471 ASM**.
Japan-0 unchanged: **4,910 C / 537,484 bytes / 2,466 ASM**.

[Sources and full USA verification](decomp/research/file59pair_20261209/README.md).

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

[Sources, controls and proof](decomp/research/pemo_callbacks_20261209/README.md).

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

[Matching source and proof](decomp/research/file22dispatchjp_20261209/README.md).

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

[Matching source and proof](decomp/research/file22dispatch_20261209/README.md).

## 9 December 2026: one USA File 35 native actor counterpart

The 128-byte USA function `func_080017EC_6D773C` now matches its
original IDO object and linked retail instructions. A changed-source
control is rejected. The full build against #362 retains both original
ROM images, all 82,118 semantic relocations and all stable globals and
function identities. Only the intended function changes ownership.

USA: **4,887 C / 532,072 bytes / 2,476 ASM**.
Japan-0 unchanged: **4,907 C / 536,920 bytes / 2,469 ASM**.

[Native source and verification](decomp/research/usactor1_20261209/README.md).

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

[Sources and verified cross-region pairs](decomp/research/jpactors35_20261209/README.md).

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

[Sources and verification](decomp/research/usadonor4_20261208/README.md).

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

[Sources and proof](decomp/research/emptycallbacks16_20261208/README.md).

## 8 December 2026: ten Japan-0 donor functions

Native G2 on published #358 adds **10 Japan-0 functions / 1,904 bytes**.
Candidate Japan-0 totals: **4,864 C / 529,968 bytes / 2,512 ASM**.
USA is unchanged. Both original ROMs, all function identities, named
relocations, globals and exact C ownership pass. All ten changed-source
controls reject; there are no new compiler or ELF metadata exceptions.
The remaining eight Japan callbacks are outside this batch. Hosted CI is
required before merge.

[Matching sources and proof](decomp/research/jpdonors10_20261208/README.md).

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

[Matching sources and verification](decomp/research/usascene10_20261208/README.md).

## 8 December 2026: 17 further USA scene functions

Adds **17 functions / 4,628 bytes** on top of the eight-function batch below.
Candidate USA totals: **4,834 C / 523,268 bytes / 2,529 ASM**. Japan-0 unchanged.

Both original ROM forms, 7,376 identities, named relocations, globals
and exact ownership passed; all 17 changed-source controls reject.
Hosted CI is required before merge.

[Matching sources and verification](decomp/research/warpdec8b_20261208/README.md).

## 8 December 2026: eight USA scene and gameplay matches

Eight original functions (1,764 bytes) passed native G2 against the
published #353 USA baseline. Candidate USA totals are **4,817 C /
518,640 bytes / 2,546 ASM**; Japan-0 is unchanged.

Both expanded and retail ROMs, all 7,376 ELF function identities, named
relocations and stable globals are byte- or identity-exact. All eight
changed-source controls reject; only the intended eight functions move to C.
Preserve the inherited original File 32 symbol on relink.
Hosted CI remains necessary before merge.

[Matching sources and verification](decomp/research/warpdec8a_20261208/README.md).
## 7 December 2026: USA & Japan-0 sequence-break and direct-warp audit (research-only)

Added [research/warp_sequence_break_audit.md](research/warp_sequence_break_audit.md) on topic branch `decomp/warp-sequence-break-audit` (branched from `origin/stable/decomp` `f7463a07`) documenting a disassembly- and ROM-verified audit of Outer Space (`0x0A8`/`0x0B7`), Final Boss (`0x0C1`/`0x224`), and Direct Credit Warp (`0x240..0x24B`) avenues across USA and Japan-0:
- **Verified clean / dead ends:** Pemo Pemo (`file_67.s`), `file_60.s` (Ending Staff Roll / demo replay overlay), Event Flags (`& 0xFF`), Castle Map bitset, Warp Song cursor clamp, Script VM `0x800B` callbacks, all 80 actor overlay warp callers, all 594 ROM doors across 374 active 3D rooms (Reverse BFS proves Space `0x0A8..0x0C1` is isolated to its 4 internal shops `0x194`/`0x19E`/`0x19F`/`0x1A5`), Task/Graphics-Node/Room-Heap allocators (all cleanly return `NULL`), Controller Pak CRC (`23DE0.s`), and USA vs. Japan-0 logic parity.
- **New discoveries recorded:** Retail-intact **Mode `0x0A` Debug Stage Select** (`21330.s:func_80020730_21330`, `D_3ADD4 = 0x0A` at `0x800C7A94`); **5 unchecked double-buffered frame graphics pools (`17550.s`, `0x1D6D8 × 2`) ending at `0x800C7A70`** — `0x24` B before `D_3ADD4` and `0x230` B before `D_3AFE0` (`glistp`, 540-slot `Mtx*`, 4-slot `Vp*`, 5-slot `Lights*`, 4-slot `LookAt*`/`Hilite*`, identical in USA & Japan-0). Verified `17550.s` per-node rules: recursive skeletal bone walkers (`func_80018908`/`func_80018CA0`) consume `1–2 Mtx/bone` **without** consuming Pool-2 nodes (so ~25–35 skeletal actors can exceed `540 Mtx` without hitting Pool 2's 192-node `NULL` crash at `17550.s:2388`), standalone `0x40000000` billboards consume `2 Mtx/node`, `0x50000000` Lights has only 4 strict creators (not reachable), while uncapped `0x20000000` Camera spawners (`12760.s:func_80012940`, plus dual-camera screens in `66C250.s`/`694CA0.s`/`file_69.s`) need only 5+ simultaneous cameras to spill `D_8016850C` (`Hilite*`) past `0x800C7A70`. Documented `587370.s` multi-node weapon caps (`0x16` 14 nodes, `0x17..19`/`0x1D..1F` 3×9 = 27 nodes), top dense 3D rooms (`0x032`, `0x12C` Kai Highway, `0x12D` Musashi, `0x091` Gourmet Sub, `0x06F` Festival Temple), and concrete emulator test recipes; plus `func_80037548_38148`, `func_8000B718_C318`, `D_3ADFC`, and `D_3AE29` quirks.

- **Empirical Mupen64Plus USA telemetry sweep (13 dense rooms / 117 deterministic 240-frame runs + 6 stress probes) & final closure checks:** Automated native `practice.mupen_batch` + `analyse_render.py` runs across all 13 densest rooms plus Impact bosses (`0x21C`/`0x224`), Space (`0x0B7`), Credits (`0x240`), and subweapon bursts confirmed Pause suspends the 3D scene (`166 → 7 Mtx*`, `Hilite*` = `1`), with all pools staying well below capacity in normal play: peak `Mtx*` = **`248 / 540`** (`0x21C` Impact Boss 1; highest normal 3D rooms: `0x06F` Festival Temple `218`, `0x150` NE Tunnel `214`, `0x12C` Kai Highway `178`, `0x160` Oedo `175`), peak `Hilite*` = **`2 / 4`** (`0x240` Ending), peak `Lights*` = **`1 / 5`** (`0x224` Final Impact), peak `glistp` = **`2,290 / 10,640`** (`0x152`), with `0` unclassified frames and `0` invalid samples. Closed remaining static checks: camera lifecycle (`file_29`/`file_57`), overlay child-task spawners (`func_80034E08`), Task/Heap allocator `NULL` callers (`0` unchecked in Task Pool; `file_73:L34` only in Room Heap), `D_3ADFC` rooms (`file_47`=`0x1E2`, `file_48`=`0x1E0`, `file_61`=`0x1D1`/`0x1D6..1DC`/`0x1E2..1E3` — all reachable entrances refresh `D_3ADFC` via `func_801F7E1C`), and indexed writes near Core Globals/Save Struct. Added reusable headless telemetry scripts under `research/scripts/` (`gen_savestates.py`, `run_all_telemetry.py`, `run_stress_probe.py`).
- **Script VM (`3DBA0.s`), 3D locked-door (`0x8C`/`0x23E`/`D_CF898`), & full `0x11` collision-mesh story-gate audit:** Confirmed `3DBA0.s` jump table bounds (`< 0x1F`) and zero duplicate conflicting `exit_id`s across all 592 placed doors. Decoded the static (`D_802098DC`/`D_8020993C`/`2B600.s`) and dynamic (`D_80236984`, 157 models) collision brush tables across all 333 USA rooms: `0/157` dynamic models contain `0x11`; `23/26` locked `0x23E` rooms have zero `0x11` brushes and the other 3 (`0x03C`/`0x082`/`0x0B2`) sit `81–314u` away from locks, confirming why live Mupen64Plus clip tests AT/BEHIND all 7 major locked Castle/Boss Doors (`13/13` runs) returned `trig=NO`. In contrast, `5C8770.s:func_80215330` has zero story-flag checks on `0x8C` doors (besides `0x1C4 → 0x1CF` on flag `0x17`), and live Mupen64Plus tests with **all story flags (`0x8015C608..0x8015C688`) cleared to `0`** confirmed **6 clip-behind-barrier skips**: **Festival Temple Castle Entrance (`0x147 → 0x05A`, `0x23D` sub `0x04` / flag `0x1C3 = 0`)** warps on **Frame 1** when clipped `6u` behind `0x23D` (`x = 992`) onto its static `0x11` vertical wall (`x = 995..1010`), plus **Space Final Wing (`0x0B7 → 0x0B8`, `0x23D` sub `0x03` / flag `0x1C2 = 0`)**, **Festival Temple Upper (`0x06F → 0x070`, `0x345` sub `0x08`)**, **Mount Fear (`0x141 → 0x142`, `0x11`)**, **Zazen (`0x16E → 0x16B`, `0x11`)**, and **Shikoku/Sea (`0x133 → 0x136`, `0x11`)** — whereas **Ghost Toys Lobby (`0x02F → 0x031`, `0x3C8` checks `flag 0x19C` directly, zero `0x11`)** and **Gourmet Sub Front (`0x14E → 0x091`, zero local `0x11`)** remain hard-locked (`NO`).
- **Physical bypass probes (`0x147` / `0x0B7`) & live `D_3AE29` / `D_8015C54D` race sweep:** Measured exact 3D `0x23D` AABBs (`0x147`: `4.8u` thick at `X=[983.6..988.4]`, `6.6u` ahead of `0x11`; `0x0B7`: `10.6u` thick at `X=[-78.3..-67.7]`, `Y=[-60.2..-24.8]`) and ran `25` live Mupen64Plus real-input & perimeter probes (`0/25` bypassed): both gates are recessed `2–3.3u` inside sealed static archways (`0x147` jambs/lintel stop at `973.0..973.7` vs. `976.8`; `0x0B7` wall `idx=1543` seals sides and up to `Y=+80` at `-87.0` vs. `-85.0`), so bypassing `0x147` requires a true `> 4.8u` thin-wall/OOB clip. Audited `D_3AE29` & `D_8015C54D` (`0x08D` has `0` USA placements; `0x08C` guards `D_3AE29 != 0`; all `D_3AE29 = 0x80` Mode `0x0C` writers in `37C00.s`/`6790.s` are unguarded) and ran a `29`-run live frame-offset sweep (`Δ = -2..+10` frames): normal door (`D_3AE29 = 1`) + death always cancels the warp / triggers Game Over, whereas **Mode `0x0C` (`D_3AE29 = 0x80`, e.g. `0x226` Warp Map) + Death (`D_8015C54D = 0x01` or `0x80`, `lives = 1`) bypasses `func_8000B4DC` (Game Over & HP loss) across every tested offset (`Δ = -2..+10`)**, preserving `lives = 1` and carrying `D_8015C54D` armed into Mode `0x0C` (returning cleanly at `hp = 1` for pitfall deaths, or replaying `pstate = 0x2C` at `0 HP` inside the destination room for HP=0 deaths). Synthetic `D_3AE29 = 2`/`0x81` caused no wrong warp.
- **Overworld barrier clip tests (`0x15E`/`0x130`/`0x143`/`0x171`), plain-English glossary, & complete speedrun prerequisite table:** Live Mupen64Plus clip tests with all story flags = `0` confirmed **Oedo Super Pass Gate (`0x15E → 0x130`, `0x240`)** and **Bizen → Jetpack (`0x143 → 0x1D0`)** are hard-locked (`NO`, `D_CF898` stays `0`, zero local `0x11`), whereas **Bizen → Izumo (`0x143 → 0x148`, f10)**, **Bizen → Aki-Nagato (`0x143 → 0x144`, f11)**, and **Zazen Benkei Bridge → Yamato (`0x171 → 0x133`, f40 — already used via Mokkori Benkei Skip)** warp immediately (`YES`) once past their physical barriers (and Musashi's `0x130 → 0x14F` NE Tunnel exit at `Y = 130` is an unlocked `0x242` door; its `0x345` at `(0,0,0)` is a room-event controller, not a door lock). Added Section 2.4 (plain-English ID/address glossary) and Section 5.12 (complete 16-step route-ordered speedrun prerequisite & sequence-break table annotating existing Any% skips vs. remaining potential clip/scene-ceiling-pop targets).
- **Research documentation only;** canonical ASM/C ownership and ROM counts are unchanged (`4,809` USA / `4,827` Japan-0).

## 7 December 2026: 146-function Japan-0 verified batch

Native G2 against published #352 adds **146 Japan-0 / 31,932 bytes**.
Candidate totals: **4,827 C / 521,308 B / 2,549 ASM** Japan-0. USA
remains **4,809 C / 516,876 B / 2,554 ASM**.

Both complete Japan-0 ROMs, original function identities and extents,
named relocations, stable globals, and the exact ownership delta pass.
All 146 changed-source controls reject. Hosted ROM-free regression and
branch routing remain required.

[Sources and verification](decomp/research/stock146_20261207/README.md).

## 6 December 2026: 145-function USA verified batch

Native G2 against published #349 adds **145 USA / 31,804 bytes**.
Candidate totals: **4,809 C / 516,876 B / 2,554 ASM** USA. Japan-0
is unchanged at **4,681 C / 489,376 B / 2,695 ASM**.

USA retail and expanded ROMs are byte-exact. Function identities, named
semantic relocations, stable globals and exact ownership match. All 145
changed-source controls reject. One USA function with an interior symbol
type change remains ASM, and the Japan-0 candidates are not part of this
batch. Hosted ROM-free regression and branch routing remain required.

[Sources and verification](decomp/research/stock145_20261206/README.md).

## 5 December 2026: 26-function eighth neighbor sweep

Native G2 against published #348 adds **16 USA / 4,548 bytes** and
**10 Japan-0 / 3,228 bytes**. Candidate totals: **4,664 C / 485,072 B /
2,699 ASM** USA and **4,681 C / 489,376 B / 2,695 ASM** Japan-0.

Both complete original ROMs, exact ELF and named relocations, stable globals
and ownership pass for both regions. All 26 changed-behavior controls reject.
Three tightly scoped original empty-callback profiles reject default compiler flags.
Unrelated research is excluded. Full hosted regression and routing required.

[Sources and verification](decomp/research/neighbor8_20261205/README.md).

## 5 December 2026: 34-function seventh neighbor sweep

Native G2 against published #347 adds **23 USA / 5,832 bytes** and
**11 Japan-0 / 1,764 bytes**. Candidate totals: **4,648 C / 480,524 B /
2,715 ASM** USA and **4,671 C / 486,148 B / 2,705 ASM** Japan-0.

Both complete original ROMs, exact ELF and named relocations, stable globals
and ownership pass for both regions. All 34 changed-behavior controls reject.
Six tightly scoped original SDK audio profiles reject default compiler flags.
Eighth sweep excluded. Full hosted regression and routing required.

[Sources and verification](decomp/research/neighbor7_20261205/README.md).

## 5 December 2026: 122-function sixth neighbor sweep

Native G2 against published #346 adds **95 USA / 19,396 bytes** and
**27 Japan-0 / 6,316 bytes**. Candidate totals: **4,625 C / 474,692 B /
2,738 ASM** USA and **4,660 C / 484,384 B / 2,716 ASM** Japan-0.

Both expanded and retail ROMs, 7,376 original ELF function identities
per region, complete named relocations, globals and exact ownership passed.
All 122 changed-behavior controls reject. Eight original SDK uses of -O3
are tightly scoped, with default flags explicitly rejected. Seventh-sweep
research is excluded. Full hosted regression and routing remain required.

[Sources and verification](decomp/research/neighbor6_20261205/README.md).

## 5 December 2026: fifth neighbor sweep and USA resource setup

Native G2 against published #345 adds **19 USA / 4,812 bytes** and
**25 Japan-0 / 6,392 bytes**. Candidate totals: **4,530 C / 455,296 B /
2,833 ASM** USA, and **4,633 C / 478,068 B / 2,743 ASM** Japan-0.

Both complete expanded and retail ROMs, all 7,376 original ELF function
identities per region, named relocations, globals and exact ownership passed.
All 44 negative controls were rejected. Includes the exact 1,952-byte USA
resource setup alongside 43 isolated fifth-sweep candidates. Sixth sweep
not included. Full hosted regression and branch routing remain required.

[Sources and proof](decomp/research/neighbor5_20261205/README.md).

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

[Sweep evidence and replay](decomp/research/neighbor4_20261205/README.md).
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

[Source and reproducible receipts](decomp/research/neighbor200_20261205/README.md).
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

[Sources and replay](decomp/research/neighbor64_20261205/README.md).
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

[Source and replay](decomp/research/neighbor350_20261205/README.md).
Full ROM-free regression and branch routing on the exact merge revision
are required before publication. The second sweep of 64 isolated matches
is separate and still needs G2. Research branches are untouched.

## 5 December 2026: six verified warp helpers

Three USA and three Japan-0 routines (356 original bytes per region) passed native current-baseline whole-ROM replay. Both retail and expanded images are byte-exact. Independently assembled named and local-pool references account for the six specific HI16/LO16 replacements in each region; all other relocations, function identities, and global metadata are unchanged. The six control sets rejected all 24 wrong input variants.

Candidate totals: USA 4,029 C / 367,436 B / 3,334 ASM; Japan-0 4,352 C / 427,016 B / 3,024 ASM. Hosted full regression and branch routing are required before merge.

## 4 December 2026: fourteen cutscene direct callees on refreshed stable

USA +10 (2,328 original bytes), Japan-0 +4 (844). Rebuilt both current regional predecessors, then replayed all fourteen pinned native IDO candidates and behavior-negative controls. Exact expanded and recompressed retail ROMs, 7,376 ELF function identities in each region, unchanged full named relocation sets, stable globals, and one-to-one ownership changes all verified. No compiler, acceptance or toolkit changes.

USA 4,026 C / 367,080 bytes / 3,337 ASM; Japan-0 4,349 C / 426,660 bytes / 3,027 ASM. Base `0104d1ff62f526204877ca2f19ae8e1174812fed`. Requires exact full hosted regression and branch-routing gates before merge.


## 4 December 2026: finish individual review of the 943-function cohort

- Completed the remaining 798 individual reviews (196 USA and 602 Japan) across five non-overlapping lanes, with accepted source and original-range hashes independently verified. The original cohort now has an individual review for each regional identity.
- Identified the original homecoming ending controller, a meaningful File31 regional trigger difference, Impact selector-4's low-health attack list, Silver/Gold/Diamond key event branches, and separate America/France departure movie hooks. Distinguish exact code behavior from specific gameplay identities.
- [Report, per-function evidence and local-only replays](decomp/semantics/individual/README.md). No native builds, compiler changes, C ownership or toolkit changes.

## 4 December 2026: native texture-loader pair

- USA A148 and Japan-0 9FF8: 2,984 original bytes each. Both expanded and retail ROMs, named relocations, stable globals and original ELF function identities verified on the exact #335 predecessor.
- USA uses the existing 92F0 mixed translation unit; all 8,080 text bytes and 156 named relocations match. Each region rejects a one-constant palette control. The display list behavior is inferred from code, not a gameplay test.
- Requires full hosted branch routing and ROM-free regression at the exact merge revision. PR #332 and semantic inventory work are separate.

## 4 December 2026 — Semantic audit of merged PRs #322–335 (metadata only)

- Rechecked stable/decomp `7fff243b04a5928058ff734cf87bedf47d1a4a61`, authenticated source archive 15851970987 and exact Git tree `ecc683329f68bc3f53701cfec80bd1bacba10d4e`; stable hosted regression succeeded. Integrated [semantic follow-up](decomp/semantics/DELTA_REVIEW_20261204.md), the 90 curated regional records, 943 source-pinned structural records, 22 reviewed regional pairs and 68 cutscene phase records. USA 4,015 / 361,768 B, JP 4,344 / 422,832 B; no native ownership or proof change. Prior #320 note preserved byte-for-byte; JP rice-ball recovery counterpart now identified with USA-only action guard. Exact original ZIP source files verified by Git blob identity.
- Prior standalone review tests passed against earlier inventory kit; combined inventory and mandatory hosted regression/routing must pass on this updated PR before merge. Native IDO, ROM and gameplay tests NOT_RUN. Next: resolve individual cutscene identity, event and actor hypotheses with live controls, and unclassified structural records. Historical semantic milestones retained below without deleting stable progress.

## 4 December 2026: source-pinned semantic deep review

- Added individual semantic evidence for 175 canonical functions (73 USA, 102 Japan), including 68 of the 866 structural-only entries and 62 new reciprocal regional pairs. Refined 34 paired opening phases and ranked the 798 remaining cohort entries.
- Independent original-code evidence links File 18 to the opening shop and Oedo Castle, and the still-unmatched File 19 controller to the theme-song sequence. Established the three rice-ball tiers, original camera-room override records, a static Impact panel, and the difference between analog epsilon and saturation.
- No C ownership, proof, or toolkit changes. Seven isolated native matches are research only until full G2. [Detailed report and replays](decomp/semantics/DEEP_REVIEW_20261204.md).


## 1 December 2026 — Gameplay interaction semantic consolidation (metadata only)

- Transposed every PR #320 finding into the canonical semantic inventory candidate (#308); retained [original research notes](docs/GAMEPLAY_INTERACTION_RESEARCH_20261201.md) byte-for-byte (Git blob ae7c0d3b0f7bcdc5ebf35f6f018522732e1035bf). Batch #19 is merged. Rechecked all 12 referenced regional symbols, owners, extents and pinned C hashes, including four reciprocal pairs; added confirmed local behavior and separate gameplay-purpose confidence. Confirmed +40 HP after 180 eligible updates, not an event ID; probable Dogo Hot Springs, likely rice-ball recovery, waypoint/region exit, event-gated actor and object-counter hypotheses retain source caveats and negative controls. Reviewed direct calls separately from installed callbacks. No new source, proof, counts or toolkit permissions.
- Refreshed stable/decomp 0b17b96fc3cdb8f4385565e232cb918ba5c71477, authenticated archive 15546507259 and Git tree d515f5e7aea0503dd4f0ded236775e01bf5bdedf after Batch #20 merged during review. Canonical totals USA 3,766 C / 297,500 B, Japan 3,650 C / 277,636 B; 257 curated regional functions, 74 reviewed pairs, 801 dependency leads. Nine semantic tests PASS, two deterministic index generations identical, exact note blob verified. Native IDO/ROM/gameplay NOT_RUN; full hosted regression and branch routing required before merge. Next: live scene/action identification, three rice-ball variants and caller/JP counterpart, waypoint actor and durability verification.

## 1 December 2026 — Gameplay interaction semantic research (metadata only; historical PR #320 entry)

- Added [gameplay interaction notes](docs/GAMEPLAY_INTERACTION_RESEARCH_20261201.md): probable Dogo Hot Springs timed HP recovery (pending Batch #19), likely automatic rice-ball recovery (merged Batch #17), and follow-up actor/waypoint/event/durability leads. Pinned source links, evidence and negative-control plans distinguish observed code from unverified scene/action identities. No source, proof, canonical counts, or toolkit permissions changed. Native/runtime tests not run; review and hosted CI pending.

## 28 November 2026 — Refined semantic purpose confidence (metadata only)

- Rechecked stable/decomp 997dc92c69ef8170a14eae4b4086a78aca6f0dd8 and PR #308 head 9ba1475ba5a0988700315f3a8d01058fad4a1225; verified the source archive checksum and stable Git tree. Separate implementation confidence from purpose confidence and scope. Added 124 regional source reviews (245 curated total), 25 additional reviewed pairs (70 total), and 733 static identified-callee leads. Role confidence USA 82 Confirmed / 435 High / 4 Medium / 3,008 Unknown; Japan 60 / 412 / 3 / 2,918. Counts unchanged: USA 3,529 C / 259,300 B, JP 3,393 C / 240,424 B. No-op purpose stays Unknown; 751 resource wrappers describe a family, not actor identities.
- Targeted semantic tests 7/7 PASS, deterministic regeneration PASS, canonical census/byte reconciliation PASS. Additional local promotion-integrity command did not complete in the session's execution window; hosted full regression remains the required gate. Native IDO/ROM/gameplay NOT_RUN (metadata only). Next: use dependency leads to resolve exact actor and transition roles with original caller/placement/runtime evidence.

## 27 November 2026 — Canonical semantic inventory (metadata only)

- Verified live stable/decomp 997dc92c69ef8170a14eae4b4086a78aca6f0dd8 and authenticated source archive tree 74871f952d9eea15e551997f1c7d0d93ea09564e. Existing promotion integrity and batch registry PASS: USA 3,529 / 259,300 B; Japan 3,393 / 240,424 B. No G2 delta.
- Added a reproducible ROM-free semantic index covering all 6,922 reconstructed functions, with confidence counts USA 330 Confirmed / 421 High / 202 Medium / 2,576 Unknown; JP 313 / 415 / 480 / 2,185. 121 curated regional annotations, 45 reviewed counterpart pairs, 247 equal-digest candidate pairs, five structures and 27 field observations. 5,963 hash-pinned source bodies resolved. Automatic classifications and named-call references describe local behaviour only; no complete gameplay or dynamic call graph claim. See decomp/semantics/README.md.
- Targeted semantic tests 5/5 PASS; native IDO and fresh ROM/gameplay proof NOT_RUN (no executable or canonical proof changes). Required hosted full ROM-free CI and branch routing must pass before merge. Next: review Unknown functions by subsystem, validate inferred fields and runtime roles.

## 4 December 2026: cutscene test discovery follow-up

- Use absolute imports in the two new ROM-free test modules so the hosted suite can discover them as top-level modules. Twelve focused controls pass in the same discovery mode. Native sources, proof receipts and acceptance checks are unchanged.


## 4 December 2026 — USA/Japan-0 cutscene controller native G2 candidate

Two exact original File 18 functions from research PR #332: USA func_8020D998_677378 (17,348 B), Japan-0 func_80212788_67BE78 (17,336 B). The unrelated tilemap renderer and its research PR are unchanged. Predicted canonical totals: USA 4,015 C / 361,768 B / 3,348 ASM; Japan-0 4,344 C / 422,832 B / 3,032 ASM.

Exact stock IDO 5.3 object and complete independent original-Splat dual references; original expanded and recompressed retail ROMs match in full. The pinned native and shadow relocation multisets are identical with exactly 60 removed and 98 added vs named predecessor in each region. No changes outside these original text/pool bounds. All 7,376 original function identities, USA 26,714/Japan-0 26,393 stable globals and allocated sections are unchanged; exact one-function ownership change per region. Five compiled wrong-source/shape controls per region rejected. USA only: three authenticated existing ABS NOTYPE restoration bytes, no code/data/relocation edits. The ordinary named comparator remains unchanged for all other batches. The next ordinary batch inherits and persists the exact verified predecessor named fingerprint; stale defaults or an unequal named multiset are rejected.

[Sources and reproducible receipts](decomp/research/cutscene17k_20261204/README.md). Candidate acceptance requires full hosted regression and branch routing at the exact merge ref; no gameplay claim.

## 4 December 2026: PR-backlog donor replay, Japan +1 (136 bytes)

The independently replayed Japanese overlay reset `func_801FE6DC_5BA6AC` matches all 34 MIPS words and four original named relocations. The USA donor was already canonical. Both regional expanded images and retail recompressions are byte-exact; no symbols, relocations or compiler flags were patched. The Japanese count is **4,343 C / 405,496 bytes / 3,033 ASM**. USA stays **4,014 C / 344,420 bytes / 3,349 ASM**. No gameplay interpretation beyond the observed field resets is claimed. No other research target is promoted. The full hosted regression must pass on the actual merge revision before publication.

[Native proof, source and held research](decomp/research/pr_cleanup_donor_20261204/README.md).

## 3 December 2026: open-PR consolidation, USA Controller Pak free-space query

One new USA function from PR #299 passed complete native G2 in its original mixed owner, including a changed-divisor control. USA: **4,014 C / 344,420 original bytes / 3,349 ASM**; Japan unchanged at **4,342 C / 405,360 original bytes / 3,034 ASM**. Original expanded/retail ROMs, all function identities, complete named relocations, stable globals and strict inventory verified. C11C stays ASM. No new acceptance exception. [Source, limitations and replay proofs](decomp/research/pr_consolidation_20261203/README.md). Publication requires hosted regression and branch routing at the exact merge revision.

> **Historical archive:** All pre-rotation entries (965 KB verbatim) are preserved in [docs/archive/PROGRESS_HISTORY_20261126.md](docs/archive/PROGRESS_HISTORY_20261126.md).
> Keep this file concise (rolling active milestones only; archive older entries when approaching ~25 KB so agent sessions do not load hundreds of kilobytes of history).

## 3 December 2026: second 1,000-target native matching sweep

Full original native G2 from `stable/decomp@effb8aa668db`: **255 of 255** isolated exact matches passed production verification.

| Region | New functions | New original bytes | Candidate total C | Original C bytes | Remaining ASM |
| --- | ---: | ---: | ---: | ---: | ---: |
| usa | 31 | 6,956 | 4,013 | 344,316 | 3,350 |
| japan_0 | 224 | 41,696 | 4,342 | 405,360 | 3,034 |

Both complete 32 MiB expanded images and 16 MiB recompressed retail ROMs are byte-exact. The original 7,376 positive-size ELF function identities, named relocations, stable globals and original overlays remain exact in each region. Every promoted candidate has its own compiled changed-behaviour control; all were rejected. No new compiler workaround, game asset data, or gameplay claim is introduced.

Hosted full ROM-free regression and branch routing must pass on the exact PR merge revision before publication. Until then the listed totals are local candidate counts.

[Sources, exact predecessor pins and replay proof](decomp/research/astra_sweep2_1000_20261203/README.md)

## 3 December 2026: 1,000-target native matching sweep promotion

Full native G2 against `stable/decomp@b8e2f96e703a`; 341 of 344 isolated matches passed complete combined production verification.

- [usa: 88 C functions, 14,952 bytes](decomp/results/usa_astra_sweep1000_20261203_g2_20261203.json); canonical 3,982 C / 337,360 original bytes / 3,381 ASM remaining. ELF SHA-256 `4dddf65dfb2fd629c4e74d9b107b64db5bba043da3a88b592e925dbdc0f043bf`.
- [japan_0: 253 C functions, 48,656 bytes](decomp/results/japan_0_astra_sweep1000_20261203_g2_20261203.json); canonical 4,118 C / 363,664 original bytes / 3,258 ASM remaining. ELF SHA-256 `3b50dc2f826655c2865d7bd3fb8451872454098bd0dbcd2ebd4e314108efd4f0`.

The complete expanded and recompressed retail images, 7,376 original positive-size FUNC entries per region, the full named semantic relocation multisets and stable global metadata remain exact. Each compiled changed-source control was rejected. The three original interior entries remain assembly-owned (USA 0x6D2BAC; Japan 0x6D75BC and 0x709CE4). No ROMs, original ASM, compiler, binary or gameplay report is distributed. Hosted full regression and branch routing must pass before merge.

## 3 December 2026: native sweep promotion

Full native G2 against `stable/decomp@b204caf86da5`. Scoped batches and receipts:

- [usa: 26 C functions, 3,032 bytes](decomp/results/usa_astra_sweep_usa26_20261203_g2_20261203.json) (`astra_sweep_usa26_20261203`).
- [usa: 3 C functions, 240 bytes](decomp/results/usa_astra_sweep_usa3mixed_20261203_g2_20261203.json) (`astra_sweep_usa3mixed_20261203`).
- [japan_0: 137 C functions, 20,528 bytes](decomp/results/japan_0_astra_sweep_jp137_20261203_g2_20261203.json) (`astra_sweep_jp137_20261203`).

Canonical successor totals:

- USA: 3,894 reconstructed C, 322,408 original bytes, 3,469 remaining ASM. ELF SHA-256 `745180aa0ba7ca3d053c3a92dfffb65b0084ba3a7b5b22974f5c9af6d2fbb52b`.
- Japan-0: 3,865 reconstructed C, 315,008 original bytes, 3,511 remaining ASM. ELF SHA-256 `9e5ea04d6c28d93e77ee9a89acfb3257ce54b48aaec6d7d6caf7a05b3ddd1dc8`.

Full expanded and recompressed retail images match the supplied originals. All 7,376 FUNC identities, absolute VMAs, semantic relocation multisets, stable globals, and exact new marker removals were checked. Japan 0x6B13B0 stays ASM. No ROM, prior ASM, compiler, or executable is distributed. No emulator gameplay claim.

## 3 December 2026 — Skybox background wave 2 (`skybox_background_wave2`, USA +7 / Japan-0 +7)

- Authenticated `stable/decomp@34e05cff` after Batch #24 merged, SHA-pinned source artifact 15702615012, pinned original upstream and SGI IDO 5.3. Reconstructed both canonical predecessors to their exact recorded ELF hashes; no ownership overlap with Batch #24. Earlier isolated and complete original-owner/pristine-ROM checks passed; the initial G2 on 5f8c1576 was superseded by a fresh native G2 on the new base.
- Both regional `decomp.run_promotion --activate` trials passed all 14 native positive and 14 altered-source negative checks, full expanded and recompressed retail ROM equality, 7,376 ELF function identities, semantic relocations (USA 82,080 / Japan 80,652), stable globals (26,714 / 26,393), exact ownership and strict inventory. Seven functions and 4,952 bytes added per region. No new compiler finding; no additional guarded undefined-ABS restorations. Existing USA inline-label metadata restoration retained. Initialization remains ASM; previously accepted viewport/wrap/tile routines not counted twice.
- Candidate totals: USA 3,865 reconstructed C / 319,136 B / 3,498 ASM (3,878 C including 13 upstream); Japan-0 3,728 C / 294,480 B / 3,648 ASM. `decomp.promotion_integrity --validate` and `decomp.batch_registry` PASS (26 registered batches). Hosted full ROM-free regression and branch routing required before merge. [Source provenance and proof](decomp/research/skybox_background_wave2_20261202/README.md).

## 3 December 2026 — Combined Waves 27 + 28 6× Neon Low Batch #24 (`exec_batch24_44`, USA +25 / Japan +19 — USA 3,858 C & >314 KB!)

- Authenticated live `stable/decomp@5f8c1576` (after PR #326 / `skybox_tile_22798` passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Combined Swarm Waves 27 + 28 (`12× fresh gemini-4-neon-low` workers `jp27-1`–`jp27-6` & `n28-1`–`n28-6`, hard 2-attempt cap): Wave 27 (60 untouched single-`jr` Japan targets `diff_words 11–18`) matched **8** direct standard-`-O2` Japan functions + **5** zero-token JP→USA mirrors; Wave 28 (60 untouched large single-`jr` USA targets `diff_words 44–46` from `harvest-batch21-pool`) matched **20/60 (33.3%)** direct standard-`-O2` USA functions (incl. 364 B `func_80217558_5D2A28`) + **11** zero-token USA→JP mirrors = **44 total pure standard-`-O2` verified functions (+7,136 B)** — pushing **USA to `3,858` C (`314,184 B`, `3,505` remaining ASM; `3,871 / 7,376 = 52.48%` incl. 13 upstream)** and **Japan to `3,721` C (`289,528 B`, `3,655` remaining ASM; `50.45%`)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions on the first try with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+25 / +4,164 B → 3,858 reconstructed C / 314,184 B / 3,505 ASM; 3,871 C incl. 13 upstream):** 25/25 positives exact (100% standard `-O2`), 25/25 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `4c5e3c3d292002dc5b9ccedc3278ae4411ac228437658bb98a86bb04c2e7e0a0`; 6 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+19 / +2,972 B → 3,721 reconstructed C / 289,528 B / 3,655 ASM):** 19/19 positives exact (100% standard `-O2`), 19/19 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `3cede887957b25c75f41c65765f205ed7a43d0f18e526ea94d481f6b14d09489`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 25`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch24_44_g2_20261126.json`, `decomp/results/japan_0_exec_batch24_44_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 2 December 2026 — Skybox tile renderer, USA and Japan-0

- Promoted the requested USA `func_80021B98_22798` and its Japanese counterpart from the Batch #23 predecessor. Both produce 415/415 original native instructions and all four cursor relocations. The source credits klorfmorf’s upstream `sys/gbg.c` reconstruction.
- Both native G2 trials passed the full expanded and recompressed retail ROMs, ELF identities, complete semantic relocations, stable globals, strict ownership/inventory and altered-source negative. Each adds one C function and 1,660 bytes. The nearby tile donor stays outside this batch.
- The hosted ROM-free regression and branch routing gates apply to the promotion PR. Later promotions should pin the resulting stable ELF/manifest before replay. [Proof and sources](decomp/research/skybox_tile_promotion_20261202/README.md)

## 2 December 2026 — Combined Waves 25 + 26 6× Neon Low Batch #23 (`exec_batch23_49`, USA +23 / Japan +26 — Japan >3,700 C & BOTH REGIONS >50%!)

- Authenticated live `stable/decomp@cbb558bf` (after PR #323 / Batch #22 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Combined Swarm Waves 25 + 26 (`12× fresh gemini-4-neon-low` workers `n25-1`–`n25-6` & `jp26-1`–`jp26-6`, hard 2-attempt cap): Wave 25 (60 multi-`jr` USA targets) matched **16** direct standard-`-O2` USA functions + **12** zero-token USA→JP mirrors; Wave 26 (60 clean single-`jr` Japan targets `diff_words 2–11` from `harvest-jp-pool`) matched **14** direct standard-`-O2` Japan functions + **7** zero-token JP→USA mirrors = **49 total pure standard-`-O2` verified functions (+5,220 B)** — pushing **Japan past 3,700 C and past 50% of all 7,376 functions (`3,701 / 7,376 = 50.18%`, `284,896 B`, `3,675` remaining ASM)** and **USA to `3,832` C (`308,360 B`, `3,531` remaining ASM; `3,845 / 7,376 = 52.13%` incl. 13 upstream)**!
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions on the first try with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+23 / +2,448 B → 3,832 reconstructed C / 308,360 B / 3,531 ASM; 3,845 C incl. 13 upstream):** 23/23 positives exact (100% standard `-O2`), 23/23 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `b2095d21d9d64019597cf7f31aa694488524f42b7a625f10cdcf2adeab786521`; 8 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+26 / +2,772 B → 3,701 reconstructed C / 284,896 B / 3,675 ASM):** 26/26 positives exact (100% standard `-O2`), 26/26 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `fcd78eac3ab1b84eb75cfe4d354a2bc56484711b737534c622a89e94071a41fd`; 2 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 23`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch23_49_g2_20261126.json`, `decomp/results/japan_0_exec_batch23_49_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 2 December 2026 — Combined Waves 23 + 24 6× Neon Low Batch #22 (`exec_batch22_50`, USA +29 / Japan +21 — USA >3,800 C!)

- Authenticated live `stable/decomp@a7e58fd0` (after PR #322 / Batch #21 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Combined Swarm Waves 23 + 24 (`12× fresh gemini-4-neon-low` workers `n23-1`–`n23-6` & `n24-1`–`n24-6`, 120 large pure-ASM USA targets `diff_words 39–44`, `24.5 KB`, hard 2-attempt cap): Wave 23 matched **19/60** (17 `-O2` + 2 individually proven `-O2 -g3` `func_8003AE04_3BA04`, `func_8003CD84_3D984` rejecting default `-O2`) and Wave 24 matched **10/60** (100% `-O2`) = **29 exact USA matches (5,512 B)**. Zero-token cross-region mirroring ported **21** counterparts into Japan (**3,688 B**) for **50 total verified functions (+9,200 B)** — pushing **USA past 3,800 C (`3,809` C / `305,912 B` / `3,554` ASM; `51.82%` incl. 13 upstream)** and **Japan to `3,675` C (`3,701` remaining ASM)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions on the first try with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+29 / +5,512 B → 3,809 reconstructed C / 305,912 B / 3,554 ASM; 3,822 C incl. 13 upstream):** 29/29 positives exact (27 `-O2` + 2 `-O2 -g3`), 29/29 altered-source negatives rejected, 2/2 default-`-O2` controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `96feafa03a39bd77c8ed76fabfd0697a617ed206229a8971618affedc626e293`; 8 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+21 / +3,688 B → 3,675 reconstructed C / 282,124 B / 3,701 ASM):** 21/21 positives exact, 21/21 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `7da61858455a3f506a8ee9c882ed7efe5d804739623e76483cdda999f21908ac`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 22`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch22_50_g2_20261126.json`, `decomp/results/japan_0_exec_batch22_50_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 1 December 2026 — Swarm Wave 22 6× Neon Low Batch #21 (`exec_batch21_18`, USA +14 / Japan +4 — USA >300 KB!)

- Authenticated live `stable/decomp@0b17b96f` (after PR #321 / Batch #20 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Zero-token 10-core CPU harvest (`harvest-batch21-pool`) scanned 2,305 authoritative remaining unescalated pure-ASM USA functions (`20–600 B`), exporting 596 fresh clean `func_*` packets (`132.5 KB`). Swarm Wave 22 (`6× fresh gemini-4-neon-low`, `n22-1`–`n22-6`, 60 large functions `13,068 B`, hard 2-attempt cap): **14/60** exact USA matches (**2,900 B**, incl. 312 B `func_802043E4_62F7C4`, 328 B `func_80206AA4_631E84`, and 1 individually proven `-O2 -g3` `func_80039E9C_3AA9C` rejecting default `-O2`). Zero-token cross-region mirroring ported **4** counterparts into Japan (**800 B**) for **18 total verified functions (+3,700 B)** — pushing **USA past 300 KB (`300,400 B`)** of matching reconstructed C!
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+14 / +2,900 B → 3,780 reconstructed C / 300,400 B / 3,583 ASM; 3,793 C incl. 13 upstream):** 14/14 positives exact (13 `-O2` + 1 `-O2 -g3` `func_80039E9C_3AA9C`), 14/14 altered-source negatives rejected, 1/1 default-`-O2` control rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `87c24ba7fc78a6be5e33b181fdbc13b4a90e06cd05fe5af1ca7e3e19cc560171`; 3 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+4 / +800 B → 3,654 reconstructed C / 278,436 B / 3,722 ASM):** 4/4 positives exact (100% standard `-O2`), 4/4 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `b647c990b4f7640c23868edbba13c806820e1741d41b9b03c867a586c73b4a14`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 21`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch21_18_g2_20261126.json`, `decomp/results/japan_0_exec_batch21_18_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 1 December 2026 — Combined Waves 20 + 21 6× Neon Low Batch #20 (`exec_batch20_84`, USA +52 / Japan +32)

- Authenticated live `stable/decomp@7b5f8f82` (after PR #319 / Batch #19 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Combined Swarm Waves 20 + 21 (`12× fresh gemini-4-neon-low` workers `n20-1`–`n20-6` & `n21-1`–`n21-6`, all 12 independently verified in `transcript.jsonl`, exhausting the final 107 clean single-`jr` pure-ASM USA targets `diff_words 35–39` in `harvest-batch13-pool`, hard 2-attempt cap, `237.5k` out tokens total): Wave 20 matched **35/60 (58.3%)** (`n20-3` 9/10, `n20-4` 7/10, `n20-6` 7/10, `n20-1` 5/10, `n20-2` 4/10, `n20-5` 3/10) and Wave 21 matched **18/47 (38.3%)** (`n21-4` 6/8, `n21-6` 3/7, `n21-1` 3/8, `n21-5` 3/8, `n21-2` 2/8, `n21-3` 1/8) = **53/107 (49.5%)** direct standard-`-O2` USA matches, minus 1 cleanly dropped `MIXED_C_OWNER` USA candidate (`func_80036448_37048` in `src/object_flags.c`, keeping its Japan mirror) = **52 exact standard-`-O2` USA matches (8,556 B)**. Zero-token cross-region mirroring ported **32** counterparts into Japan (**5,272 B**) for **84 total pure standard-`-O2` verified functions (+13,828 B)** — pushing **USA below 3,600 remaining ASM (`3,597`, `51.23%` incl. 13 upstream)** and **Japan to `3,650` C**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+52 / +8,556 B → 3,766 reconstructed C / 297,500 B / 3,597 ASM; 3,779 C incl. 13 upstream):** 52/52 positives exact (100% standard `-O2`), 52/52 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `3d5c57fd679321ae340d9bba54bd532dae6acdb179c990dd186c3a93aeb389b6`; 7 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+32 / +5,272 B → 3,650 reconstructed C / 277,636 B / 3,726 ASM):** 32/32 positives exact (100% standard `-O2`), 32/32 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `6cf04fb5e3af1b28fedb5b8f3cf417806bf63dd2298345d99a8c949a36179835`; 3 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 20`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch20_84_g2_20261126.json`, `decomp/results/japan_0_exec_batch20_84_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 1 December 2026 — Combined Waves 18 + 19 6× Neon Low Batch #19 (`exec_batch19_102`, USA +61 / Japan +41)

- Authenticated live `stable/decomp@1262e0d3` (after PR #318 / Batch #18 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Combined Swarm Waves 18 + 19 (`12× fresh gemini-4-neon-low` workers `n18-1`–`n18-6` & `n19-1`–`n19-6`, all 12 independently verified in `transcript.jsonl`, 120 sibling-grouped single-`jr` pure-ASM USA targets `diff_words 31–35`, hard 2-attempt cap, `jalr $t9` + `D_*` data-extern tips, `254.3k` out tokens total): Wave 18 matched **36/60 (60.0%)** (`n18-5` 10/10, `n18-4` 8/10, `n18-6` 6/10, `n18-3` 5/10, `n18-2` 5/10, `n18-1` 2/10) and Wave 19 matched **26/60 (43.3%)** (`n19-3` 7/10, `n19-6` 6/10, `n19-4` 4/10, `n19-5` 4/10, `n19-1` 3/10, `n19-2` 2/10) = **62/120 (51.7%)** direct standard-`-O2` USA matches, minus 1 permanently held ABS `FUNC`/`NOTYPE` candidate (`func_08004660_705760`, `D_08004690_705790`) = **61 exact standard-`-O2` USA matches (9,012 B)**. Zero-token cross-region mirroring ported **41** counterparts into Japan (**6,144 B**) for **102 total pure standard-`-O2` verified functions (+15,156 B)** — pushing **USA past 3,700 C and past 50% of all 7,376 functions (`3,727 / 7,376 = 50.5%` incl. 13 upstream)** and **Japan past 3,600 C (`3,618`)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+61 / +9,012 B → 3,714 reconstructed C / 288,944 B / 3,649 ASM; 3,727 C incl. 13 upstream):** 61/61 positives exact (100% standard `-O2`), 61/61 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `202d5f0fdf13a6ad1a4df3955a329fd868488ac7bb8edb1b915d81f83e10ee49`; 20 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+41 / +6,144 B → 3,618 reconstructed C / 272,364 B / 3,758 ASM):** 41/41 positives exact (100% standard `-O2`), 41/41 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `96a4433a81f9071e81f8bb3dc3c42f7fef52fbac70a7fc3dcd5750a189b201eb`; 1 guarded ABS restoration (`EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 19`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch19_102_g2_20261126.json`, `decomp/results/japan_0_exec_batch19_102_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 1 December 2026 — Swarm Wave 17 6× Neon Low Batch #18 (`exec_batch18_51`, USA +31 / Japan +20)

- Authenticated live `stable/decomp@82f78b85` (after PR #317 / Batch #17 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Swarm Wave 17 (`6× fresh gemini-4-neon-low`, `n17-1`–`n17-6`, all 6 independently verified in `transcript.jsonl`, 60 sibling-grouped single-`jr` pure-ASM USA targets `diff_words 30–32`, hard 2-attempt cap, `jalr $t9` tip, `3m 45s` wall-clock, `3%` Gemini quota `69% → 66%`, `120.2k` out tokens): **32/60 (53.3%)** direct standard-`-O2` USA matches (`n17-5` 7/10, `n17-1` 6/10, `n17-3` 6/10, `n17-4` 6/10, `n17-2` 5/10, `n17-6` 2/10), minus 1 cleanly retained ASM candidate (`func_08004660_705760`, ABS `FUNC`/`NOTYPE` discrepancy on `D_08004690_705790`) = **31 exact standard-`-O2` USA matches (4,824 B)**. Zero-token cross-region mirroring ported **20** counterparts into Japan (**3,216 B**) for **51 total pure standard-`-O2` verified functions (+8,040 B)** (~17.0 verified G2 matches per 1% quota) — pushing **Japan below 3,800 remaining ASM (`3,799`)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+31 / +4,824 B → 3,653 reconstructed C / 279,932 B / 3,710 ASM; 3,666 C incl. 13 upstream):** 31/31 positives exact (100% standard `-O2`), 31/31 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `398168419e1abac0aba51cba5a95d8292e59ba5de23d517280bce36bcf8f02dc`; 22 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+20 / +3,216 B → 3,577 reconstructed C / 266,220 B / 3,799 ASM):** 20/20 positives exact (100% standard `-O2`), 20/20 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `4404595626dcc892a984155ee2a16f8cfc3965627d9aac5384c5c25ccc23e11b`; 3 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 18`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch18_51_g2_20261126.json`, `decomp/results/japan_0_exec_batch18_51_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 1 December 2026 — Swarm Wave 16 A/B Benchmark Batch #17 (`exec_batch17_30`, USA +20 / Japan +10)

- Authenticated live `stable/decomp@92dd6ed6` (after PRs #310, #312, #315 merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Swarm Wave 16 A/B Benchmark (60 balanced single-`jr` pure-ASM USA targets from `harvest-batch13-pool`, `diff_words 28–30`, hard 2-attempt cap, `jalr $t9` tip, independently verified resolved models in `transcript.jsonl`):
  - **Arm A (`3x gemini-4-neon-low`, fresh workers `neon-1`–`neon-3`):** **14/30 (46.7%, 2,056 B)** direct standard-`-O2` USA matches (`neon-1` 5/10, `neon-2` 5/10 incl. 360 B `func_801F0138_61B518`, `neon-3` 4/10), `66.3k` out tokens (`4.73k`/match), `3m 32s–4m 15s` wall-clock.
  - **Arm B (`3x gemini-4-hydrogen-medium`, reused workers `med-4`–`med-6`):** **6/30 (20.0%, 744 B)** direct standard-`-O2` USA matches (`2/10` each), `53.7k` out tokens (`8.96k`/match), `1m 26s–1m 51s` wall-clock.
  - Zero-token cross-region mirroring ported **10** counterparts into Japan (**1,260 B**: 5 from Arm A, 5 from Arm B) for **30 total pure standard-`-O2` verified functions (+4,060 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions on the first try with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+20 / +2,800 B → 3,622 reconstructed C / 275,108 B / 3,741 ASM; 3,635 C incl. 13 upstream):** 20/20 positives exact (100% standard `-O2`), 20/20 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `5062535ce81b5aad9421360e0827d48fd03654886f5fe6fd137ada0d4b78d05a`; 3 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+10 / +1,260 B → 3,557 reconstructed C / 263,004 B / 3,819 ASM):** 10/10 positives exact (100% standard `-O2`), 10/10 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `2e3c4a9ef33149afd9c34482e74bd24dd624d4a6a7faa198a7a9975b60e0f045`; 1 guarded ABS restoration (`EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 17`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch17_30_g2_20261126.json`, `decomp/results/japan_0_exec_batch17_30_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 30 November 2026 — USA pending replay +69 (current-base full native G2)

- Fresh SHA-pinned source archive and exact tracked tree authenticated at stable/decomp `face34b5377bbb31d67d69b1261eb25b94cbc425`. Full historical predecessor and all 15 USA-bearing registered batches rebuilt with pinned upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` and authentic IDO 5.3; predecessor 3,533 C / 259,708 B, exact expanded ROM and ELF `27093e500c0534b645ec430585076de3d7b29950b15eca75beb5b08318018a26`. Direct git transport unavailable (DNS); connector archive and exact Git-tree hashes used instead.
- `pending_replay_usa69`: all 69 ordinary O2 native positives exact and all 69 altered-source controls rejected; 64 retained ASM fragments, 58 parent owners, +12,600 B. Exact 32 MiB and retail ROMs, all 7,376 FUNC identities, 82,080 semantic relocations, 26,714 stable globals, exact ownership and strict inventory. Two existing guarded ABS object restorations; code and relocations unchanged. Four existing historical metadata restorations replayed. Successor ELF `fc6808c0c331bb7bb27861a85f4832c697bdb159bbb1be359de1cd0977b4eb9f`. Dated proof `decomp/results/usa_pending_replay_usa69_g2_20261130.json` SHA-256 `03dcbda49b0b83d039118ef16f765a84d919b7180a4a4df19afe8c0017bda7de`.
- Local `promotion_integrity --validate` and `batch_registry` PASS; source-tree successor USA 3,602 C / 272,308 B / 3,761 ASM (3,615 C including 13 upstream), Japan unchanged at 3,547. The large combined proof was transported through a disposable source-only Action run 46425235269 (exact Git blob `a44af6a0466727bc34d9950a0c45bcdb7935b032`); that transport branch must not merge. This PR must pass full hosted ROM-free regression and branch routing before stable publication. No verification changes or proprietary inputs committed.
- Held `func_8000B51C_C11C` (ABS FUNC/NOTYPE discrepancy) and `func_80023788_24388` (whole-unit exact, dedicated mixed-owner integration needed) remain assembly-owned. Twenty special-flag and seventeen other relocation/owner blockers remain research-only. No new compiler-flag approvals.

## 30 November 2026 — Pending USA 69 source checkpoint (research only)

- Reauthenticated live stable/decomp `face34b5377bbb31d67d69b1261eb25b94cbc425`, exact source archive ZIP digest `056f90a9221c55ef0301204d08f303ba3de90ae9112f66495efeb63dcc2c10bb` and Git tree `caaf9a14383a7297b90eb379baf08748eff8dbcc`. Checked all 69 candidate and negative source hashes against the previous replay manifest; none is accepted in the current USA canonical inventory. Existing canonical USA 3,533 and Japan 3,547 integrity checks PASS. Fresh original USA baseline rebuilt with pinned upstream and authentic IDO; expanded ROM SHA-1 `6ea0ed71032ce08fc2745f412d84936382197494`, ELF SHA-256 `83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038`. Native canonical predecessor reconstruction is not yet complete at this checkpoint.
- Preserve the 69 standalone ordinary-O2 pairs (12,600 bytes) from the earlier replay on a topic branch. The previous 70-function pristine integration was exact after 17 guarded data-symbol metadata restorations; this does not establish current canonical G2. Two held candidates remain excluded: `func_8000B51C_C11C` (unresolved ABS FUNC/NOTYPE mismatch), `func_80023788_24388` (mixed C/ASM owner, prior whole-unit replay exact). No verification or acceptance changes, no new promotion claims. The branch is research/staging only until current-base full native G2, strict inventory, integrity and hosted routing/full regression pass.

## 30 November 2026 — Google Drive source archive mirror

- Add a separate stable-only mirror job to the existing source archive workflow, preserving the GitHub artifact, branch routing, source-only contents and retention. Verify the downloaded ZIP digest and Drive copy; credentials are supplied only through a dedicated repository Actions secret. No PR upload or native source changes.
- Validation: reviewed pinned workflow and branch policy through GitHub; local full checkout unavailable (shell DNS failure). Hosted branch/CI checks and a configured Drive upload remain required to verify operation. No native proof changes or native compilation. Next: configure the dedicated Drive secret and dispatch the stable workflow.

## 28 November 2026 — Colab wave125 publication review

- Reauthenticated exact live `stable/decomp` base and source tree, and the prior native successor ELF hashes USA `27093e500c0534b645ec430585076de3d7b29950b15eca75beb5b08318018a26`, Japan `53d3be1325129da2bfd975931b733227375b61c39d95233280f789da216591fd`; both expanded ROM SHA-1s exact. No new native compile in this publication-only step. The candidate source hashes remain unchanged. Both registry/integrity checks and six targeted tests PASS.
- Re-fetched open PRs and resolved the earlier missing-patch scope against the pinned target lists/README of #284, #283, #194, #200 and #144. No overlapping successful selected definition identified. Closed historical research and compressed variants not exhaustively re-read; prior failed variants are retained rather than counted as independent successes. See the audit JSON. Publication only via `decomp/*` PR against `stable/decomp`, requiring full hosted regression and routing. No stable branch claim before merge.

## 28 November 2026 — Colab wave125 publication candidate + bidirectional harvesting follow-up

- Local proposed projection, not published: authenticated live base `4b95994e8c33f03acd7c68fe630f1627a646e399`, tree `14e0fea3bf015fb00751a3b745a306e4c9c01e1d`. Existing full native G2 evidence: USA +4 / +408 B -> 3,533 reconstructed C / 259,708 B; Japan +121 / +15,224 B -> 3,547 C / 261,744 B. Reauthenticated predecessor and successor ELF hashes; full G2 was run in the previous session, not repeated in this follow-up. Registry projection uses those exact source manifests and proofs.
- Reviewed available patches/indexes of 65 open research PRs; no successful selected target definition overlap found. Some missing patches and historical records remain; audit in `decomp/research/colab_donor_wave125_20261128/followup/pr_audit.json`. No remote PR or candidate hosted CI.
- Normalised cross-region census: USA targets 47 -> 47, Japan 92 -> 31, all 78 residual targets already in Colab ledger. No new fingerprint opportunities. Both-direction harvester held 65 known unambiguous targets, 13 ambiguous. New nested header and conservative typed relocation-addend adaptation. Native retrospective replay: 19/31 recovered (2,128 B already counted), 71 compiler invocations; no new matching claims.
- Remaining queue: 46 hypotheses for 29 previously uncompiled targets held before compiler invocation, primarily unresolved symbol-bearing instruction correspondence. No conventional broad CPU sweep rerun; historical coverage must be reconciled first. No new matches in this follow-up. Full hosted ROM-free and branch routing checks remain mandatory.

## 28 November 2026 — Pending native replay Japan +33 (pending_replay_jp33)

- Rebuilt all Japanese predecessor stages from original ROM with pinned upstream and IDO 5.3; exact Batch #14 ELF `dd315530109d5597f36696fe39cabcd02ee78c135dad60ef26845a70962bc059` at live base `997dc92c69ef8170a14eae4b4086a78aca6f0dd8`.
- All 33 standard-flag candidates and 33 altered-source controls passed native G2, expanded and retail ROM equality, 7,376 FUNC identities, 80,652 semantic relocs, 26,393 stable globals, ownership and strict inventory. No metadata restoration. Japan: 3,426 reconstructed C / 246,520 bytes / 3,950 ASM. ELF `fe1e4143bac0d8fbcfc4eaba208957080c1c9f4f879d99616c32caefa7f8cca9`. Includes two transitions from #266, and the coordinate setter port. Proof: `decomp/results/japan_0_pending_replay_jp33_g2_20261128.json`.
- Registry and promotion integrity passed locally. USA unchanged; 71 ordinary USA candidates require separate canonical G2. Twenty special-flag candidates remain excluded: approved O2, O1 and O2-g3 probes did not match. No compiler flag policy or verification changes. Hosted full regression and branch routing required before merge.

## 27 November 2026 — Tiered Swarm Hydrogen-Medium Batch #14 (`exec_batch14_40`, USA +24 / Japan +16)

- Authenticated live `stable/decomp@4bc3228724d3050b81f14a75a611053853ae4317` (after Batch #13 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Swarm Wave 15: dispatched 60 similarity-grouped single-`jr` pure-ASM USA targets from `harvest-batch13-pool` across 6 parallel `gemini-4-hydrogen-medium` workers (`med-4`–`med-9`, hard 2-attempt cap, 2m 22s wall-clock): **24** direct standard-`-O2` USA hits (`med-7` 8/10 incl. 7 consecutive `66C250.s` siblings on Attempt 1, `med-8` 8/10, `med-9` 5/10, `med-5` 3/10) = **24 exact standard-`-O2` USA matches (3,240 B)**. Zero-token cross-region mirroring ported **16** counterparts into Japan (**1,948 B**; dropped 1 JP mirror `func_0800515C_6C931C` whose intra-function local label `.L080051A0_6C9360` is referenced externally by `func_80219320_682A10`) for **40 total pure standard-`-O2` verified functions (+5,188 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+24 / +3,240 B → 3,529 reconstructed C / 259,300 B / 3,834 ASM; 3,542 C incl. 13 upstream):** 24/24 positives exact (100% standard `-O2`), 24/24 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `35e66b1fbcac6bfbed677f4f4b220ee8e006332eaa476c72a590b43af8c105e9`; 16 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+16 / +1,948 B → 3,393 reconstructed C / 240,424 B / 3,983 ASM):** 16/16 positives exact (100% standard `-O2`), 16/16 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `dd315530109d5597f36696fe39cabcd02ee78c135dad60ef26845a70962bc059`; 1 guarded ABS restoration (`D_CF8E8` in `func_08009234_6C0FB4.c.o`, `EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 14`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch14_40_g2_20261126.json`, `decomp/results/japan_0_exec_batch14_40_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — Tiered Swarm Hydrogen-Medium Batch #13 (`exec_batch13_47`, USA +29 / Japan +18)

- Authenticated live `stable/decomp@81ac095df0f81da6eea910face1f88a1c0bdc177` (after Batch #12 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Zero-token CPU harvest + Swarm Wave 14: scanned 2,388 unattempted single-`jr` pure-ASM USA functions on 10 CPU cores (0 LLM tokens), recovering 1 free 520-byte exact match (`func_801F7EE8_6232C8`) and exporting 500 fresh near-miss packets (`diff_words 25..39`). Dispatched 60 similarity-grouped USA targets across 6 parallel `gemini-4-hydrogen-medium` workers (`med-1`–`med-6`, hard 2-attempt cap, 2m 19s wall-clock): **28/60** direct standard-`-O2` USA hits (`med-3` 8/10, `med-5` 6/10, `med-1` 5/10, `med-6` 5/10, `med-4` 3/10, `med-2` 1/10) + 1 zero-token 520 B hit = **29 exact standard-`-O2` USA matches (4,080 B)**. Zero-token cross-region mirroring ported **18** counterparts into Japan (**2,648 B**; dropped 1 JP mirror `func_08003FAC_6D7AAC` whose intra-function label `.L08004018_6D7B18` is referenced externally by `func_80214C98_69C398`) for **47 total pure standard-`-O2` verified functions (+6,728 B)** — pushing **USA past 3,500 C (`3,505`)** and **Japan below 4,000 remaining ASM (`3,999`)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+29 / +4,080 B → 3,505 reconstructed C / 256,060 B / 3,858 ASM; 3,518 C incl. 13 upstream):** 29/29 positives exact (100% standard `-O2`), 29/29 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `bf0215272a2adc8f13214ef45fba4aade33d6e520329e31872c868fa2a055ad4`; 1 guarded ABS restoration (`D_8015CDB4` in `func_080028A4_6B5B44.c.o`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+18 / +2,648 B → 3,377 reconstructed C / 238,476 B / 3,999 ASM):** 18/18 positives exact (100% standard `-O2`), 18/18 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `59e518b26bb59ab240b3f4d1326e827f74c4e5c9267ad28ac6837f5831812802`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 13`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch13_47_g2_20261126.json`, `decomp/results/japan_0_exec_batch13_47_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — Tiered Swarm Hydrogen-Medium Batch #12 (`exec_batch12_66`, USA +39 / Japan +27)

- Authenticated live `stable/decomp@d1fcb4b99a593f599c5729623e9300be33ff4e34` (after Batch #11 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Tiered `/swarm` Orchestrator/Executor waves (Pilot + Wave 13, verified via `transcript.jsonl` telemetry): benchmarked explicit model pinning (`gemini-4-hydrogen-low`, `gemini-4-hydrogen-medium`, `gemini-4-hydrogen-high`) on 30 pilot targets (9 USA exact matches) and then ran 60 fresh pure-ASM USA targets across 6 parallel `gemini-4-hydrogen-medium` workers (`med-1`–`med-6`, hard 2-attempt cap, `jalr $t9` tip included in every brief, 2m 20s wall-clock, ~1% quota): **30/60 (50.0%) direct USA matches** (`med-4` 8/10, `med-1` 6/10, `med-5` 6/10, `med-2` 5/10, `med-3` 3/10, `med-6` 2/10) = **39 combined verified USA matches (4,788 B)** (38 standard `-O2` + 1 individually proven `-O2 -g3` `func_8003CF24_3DB24` rejecting default `-O2`). Zero-token cross-region mirroring ported **27** counterparts into Japan (**3,328 B**) with 0 LLM tokens for **66 total verified functions (+8,116 B)** — pushing **USA past 250 KB** of matching reconstructed C.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+39 / +4,788 B → 3,476 reconstructed C / 251,980 B / 3,887 ASM; 3,489 C incl. 13 upstream):** 39/39 positives exact (38 `-O2` + 1 `-O2 -g3` `func_8003CF24_3DB24`), 39/39 altered-source negatives rejected, 1/1 default-`-O2` control rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `9da40e5ba5ae6233550cd9bfdb887266ad0a51edc45e3dac7f705bcb8b2f420b`; 5 guarded ABS restorations (`D_3AFE0`, `D_801C09CC_1C15CC`, `D_801C0A68_1C1668`, `D_801C1728_1C2328`, `D_3ADE4`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+27 / +3,328 B → 3,359 reconstructed C / 235,828 B / 4,017 ASM):** 27/27 positives exact (100% standard `-O2`), 27/27 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `e131bcdf061e5bd2cb8bd6b14d403290438ebe13ebb943d7eb9de607129e5ed4`; 1 guarded ABS restoration (`D_3ADE4` in `func_8020DE34_6388B4.c.o`, `EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 12`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch12_66_g2_20261126.json`, `decomp/results/japan_0_exec_batch12_66_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — Combined 6-Worker Parallel Flash Executor Batch #11 (`exec_batch11_136`, USA +81 / Japan +55)

- Authenticated live `stable/decomp@4a039e421acc4832a4f44dfe6da26eb531ec6265` (after Batch #10 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor waves (Waves 11 + 12 combined): dispatched 120 similarity-grouped single-`jr` pure-ASM USA targets from the 350-packet pool across two 6-worker `flash` `ido-executor` waves (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): Wave 11 yielded **45/60 (75.0%)** pure standard-`-O2` USA matches (incl. 2 CPU-recovered standard-`-O2` hits: `func_801E0CE4_59CBF4`, `func_801E0E60_59CD70`), and Wave 12 yielded **37/60** pure standard-`-O2` USA matches via full-disk CPU sweep (Worker D 10/10, Worker E 9/10, Worker F 7/10, Worker C 6/10, Worker A 3/10, Worker B 2/10), minus 1 `MIXED_C_OWNER` USA function dropped cleanly (`func_80006220_6E20` in `src/state_predicate.c`) = **81 exact standard-`-O2` USA matches (9,564 B)**. Zero-token cross-region mirroring ported **55** counterparts into Japan (**6,252 B**) with 0 LLM tokens for **136 total pure standard-`-O2` verified functions (+15,816 B)** — pushing **USA past 3,400 C (and below 4,000 remaining ASM)** and **Japan past 3,300 C**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+81 / +9,564 B → 3,437 reconstructed C / 247,192 B / 3,926 ASM; 3,450 C incl. 13 upstream):** 81/81 positives exact (100% standard `-O2`), 81/81 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `a70ada3637891b6501404f3e206683d9d0b8550ccfd07237067fdab7b316a28a`; 16 guarded ABS restorations (`EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+55 / +6,252 B → 3,332 reconstructed C / 232,500 B / 4,044 ASM):** 55/55 positives exact (100% standard `-O2`), 55/55 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `e7f3b1ec4556b30f54054c7de170eabaa958e94b18e8c51f5ea804b54543cb12`; 1 guarded ABS restoration (`D_3AFE0` in `func_800060D0_6CD0.c.o`, `EXISTING_QUIRK_REPRODUCED`).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 11`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch11_136_g2_20261126.json`, `decomp/results/japan_0_exec_batch11_136_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — 6-Worker Parallel Flash Executor Batch #10 (`exec_batch10_73`, USA +39 / Japan +34)

- Authenticated live `stable/decomp@105267c952f85a2e348c6cc7273687451a8b9bc6` (after PR #302 / Batch #9 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: dispatched 60 similarity-grouped single-`jr` pure-ASM USA targets from the 350-packet pool across 6 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): **39/60 (65.0%) direct exact standard-`-O2` USA matches (4,032 B)** (Worker A 10/10, Worker B 7/10, Worker C 5/10, Worker D 3/10, Worker E 9/10, Worker F 5/10). Zero-token cross-region mirroring ported **34** counterparts into Japan (**3,624 B**) with 0 LLM tokens for **73 total pure standard-`-O2` verified functions (+7,656 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+39 / +4,032 B → 3,356 reconstructed C / 237,628 B / 4,007 ASM; 3,369 C incl. 13 upstream):** 39/39 positives exact (100% standard `-O2`), 39/39 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `3a7126f21f6a751ebc13d311153d62c2c46297109910a9f7c72199945666d71e`; 5 guarded ABS restorations (`D_80168170_168D70`, `D_80168180_168D80`, `D_80168184_168D84`, `D_3B07C`, `D_8015CDD0`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+34 / +3,624 B → 3,277 reconstructed C / 226,248 B / 4,099 ASM):** 34/34 positives exact (100% standard `-O2`), 34/34 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `570a3eb867561dade5727a6ec91badc8f70b1635caca480d0081cc9a87deb603`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 10`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch10_73_g2_20261126.json`, `decomp/results/japan_0_exec_batch10_73_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — 6-Worker Parallel Flash Executor Batch #9 (`exec_batch9_69`, USA +36 / Japan +33)

- Authenticated live `stable/decomp@ca4051c7545edb94d5c31ba04504dc5cf070eaf2` (after Batch #8 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: exported 350 fresh single-`jr` pure-ASM USA `20–400 B` (`diff_words <= 32`) task packets on CPU and dispatched 60 similarity-grouped USA targets across 6 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): 35 direct standard-`-O2` `flash` USA hits (Worker A 3/10, Worker B 9/10, Worker C 4/10, Worker D 7/10, Worker E 8/10, Worker F 4/10) + 1 twin rescue (`func_801D7778_6465C8`) = **36 exact standard-`-O2` USA matches (3,752 B)**. Zero-token cross-region mirroring ported **33** counterparts into Japan (**3,440 B**) with 0 LLM tokens for **69 total pure standard-`-O2` verified functions (+7,192 B)** — pushing **USA past 3,300** reconstructed C functions.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+36 / +3,752 B → 3,317 reconstructed C / 233,596 B / 4,046 ASM; 3,330 C incl. 13 upstream):** 36/36 positives exact (100% standard `-O2`), 36/36 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `19c7ef39801cbf873d672517672cba1227ba51bbf89582061ea8c70a8e4805f3`; 3 guarded ABS restorations (`D_8015CDB6` ×2, `D_800C7DB4`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+33 / +3,440 B → 3,243 reconstructed C / 222,624 B / 4,133 ASM):** 33/33 positives exact (100% standard `-O2`), 33/33 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `1490a9fa937fed7590de6d7c928926eaef994a91691b07fa85af2783ed9ced38`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 9`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch9_69_g2_20261126.json`, `decomp/results/japan_0_exec_batch9_69_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — 6-Worker Parallel Flash Executor Batch #8 (`exec_batch8_74`, USA +38 / Japan +36)

- Authenticated live `stable/decomp@745f5559a1fcb9a8d2d24488295b9b04bae2a3d0` (after PR #300 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: dispatched 60 similarity-grouped pure-ASM USA near-miss targets (`diff_words 16–18`, 68–288 B) across 6 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`). Workers B and D completed cleanly while Workers A, C, E, and F hit 429 quota exhaustion mid-run; zero-token CPU recovery swept all saved `candidate.c` outputs across all 6 worker directories, verifying **38/60 (63.3%) exact USA matches (3,916 B)** (`worker_a: 7`, `worker_b: 6`, `worker_c: 7`, `worker_d: 7`, `worker_e: 5`, `worker_f: 6`). Zero-token cross-region mirroring ported **36/38** counterparts into Japan (**3,664 B**) with 0 LLM tokens for **74 total verified functions (+7,580 B)** — pushing **Japan past 3,200** reconstructed C functions.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+38 / +3,916 B → 3,281 reconstructed C / 229,844 B / 4,082 ASM; 3,294 C incl. 13 upstream):** 38/38 positives exact (36 `-O2` + 2 individually proven `-O2 -g3`: `func_8003B79C_3C39C`, `func_801CB5C0_5F69A0`), 38/38 altered-source negatives rejected, 2/2 default-`-O2` controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `280a8a15458abcfba6f376cc9aff4649447cc73689a2fee4f7dde75865f4a211`; 3 guarded ABS restorations (`D_800C7DB2`, `D_801C1728_1C2328`, `D_3ADDF`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+36 / +3,664 B → 3,210 reconstructed C / 219,184 B / 4,166 ASM):** 36/36 positives exact (35 `-O2` + 1 individually proven `-O2 -g3`: `func_8003B40C_3C00C`), 36/36 altered-source negatives rejected, 1/1 default-`-O2` control rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `85ca2ca5c2074c0ed5b815aee0151124de5710528162695958ec927db77e3275`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 8`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch8_74_g2_20261126.json`, `decomp/results/japan_0_exec_batch8_74_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — 6-Worker Parallel Flash Executor Batch #7 (`exec_batch7_66`, USA +34 / Japan +32)

- Authenticated live `stable/decomp@35a93f259cc00cde13eaa591008323df1278c24f` (after PR #295 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: dispatched 60 similarity-grouped USA near-miss targets (`diff_words 14–16`, 40–272 B) across 6 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): 37 direct standard-`-O2` `flash` USA hits (Worker A 7/10, Worker B 4/10, Worker C 7/10, Worker D 8/10, Worker E 8/10, Worker F 3/10), minus 3 `MIXED_C_OWNER` USA functions dropped cleanly (`func_80023788_24388`, `func_800239B8_245B8`, `func_8002A718_2B318`) = **34 exact standard-`-O2` USA matches (3,260 B)**. Zero-token cross-region mirroring ported **32** counterparts into Japan (**3,156 B**) with 0 LLM tokens for **66 total pure standard-`-O2` verified functions (+6,416 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+34 / +3,260 B → 3,243 reconstructed C / 225,928 B / 4,120 ASM; 3,256 C incl. 13 upstream):** 34/34 positives exact (100% standard `-O2`), 34/34 altered-source negatives rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `b383b39368f38565cd50850cee58e85c564fd2dba893436f1cb7ba610db232b7`; 3 guarded ABS restorations (`D_801CE090_6AC550`, `D_801CE092_6AC552`, `D_8020D238_5C9148`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+32 / +3,156 B → 3,174 reconstructed C / 215,520 B / 4,202 ASM):** 32/32 positives exact (100% standard `-O2`), 32/32 altered-source negatives rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `65639e151b7ac8b66e034c9b31661c2ccab7a260e7bebc02d06a2cc60362e6fe`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 7`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch7_66_g2_20261126.json`, `decomp/results/japan_0_exec_batch7_66_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — 6-Worker Parallel Flash Executor Batch #6 (`exec_batch6_77`, USA +42 / Japan +35)

- Authenticated live `stable/decomp@0ad88225c1a11f85454b259103f0f4c6ff49fa16` (after PR #294 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: exported 250 fresh single-`jr` USA `20–320 B` (`diff_words <= 24`) packets on CPU and dispatched 60 similarity-grouped USA targets across 6 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): 40 direct `flash` USA hits (Worker A 7/10, Worker B 10/10, Worker C 7/10, Worker D 5/10, Worker E 3/10, Worker F 8/10) + 3 Orchestrator `-O2 -g3` rescues in `2410.s` (`func_80001980_2580`, `func_800019C0_25C0`, `func_80001A00_2600`), minus 1 dropped ABS-callee (`func_8000B51C_C11C` calling `STT_NOTYPE` ABS `func_801E5274`) = **42 exact USA matches (3,900 B)**. Zero-token cross-region mirroring ported **35** counterparts into Japan (**3,260 B**) with 0 LLM tokens for **77 total verified functions (+7,160 B)** — pushing **USA past 3,200** reconstructed C functions.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+42 / +3,900 B → 3,209 reconstructed C / 222,668 B / 4,154 ASM; 3,222 C incl. 13 upstream):** 42/42 positives exact (36 `-O2` + 6 individually proven `-O2 -g3`: `func_80001928_2528`, `func_80001980_2580`, `func_800019C0_25C0`, `func_80001A00_2600`, `func_801CB58C_58749C`, `func_801FAD8C_5B6C9C`), 42/42 altered-source negatives rejected, 6/6 default-`-O2` controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `a22c3c687ce10c1dc3555fa1668c7a87039ac9e551255d51fb9cb0383bf5a191`; 6 guarded ABS restorations (`D_80167EF8_168AF8`, `D_80168530_169130`, `D_8016852D_16912D`, `D_800C7DB4`, `D_800C7DB2`, `D_3ADDF`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+35 / +3,260 B → 3,142 reconstructed C / 212,364 B / 4,234 ASM):** 35/35 positives exact (31 `-O2` + 4 individually proven `-O2 -g3`: `func_800018C8_24C8`, `func_80001920_2520`, `func_80001960_2560`, `func_800019A0_25A0`), 35/35 altered-source negatives rejected, 4/4 default-`-O2` controls rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `5d67b5e3a71f4e508eb0c297f02f5397eb0c4ab45aea3bcff5df2370cf933749`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 6`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch6_77_g2_20261126.json`, `decomp/results/japan_0_exec_batch6_77_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 27 November 2026 — Parallel Flash Executor Batch #5 (`exec_batch5_42`, USA +23 / Japan +19)

- Authenticated live `stable/decomp@ebbf7250d36857c7078e4b03f1d305341640222b` (after PR #293 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: dispatched 42 similarity-grouped single-`jr` USA near-miss targets (`diff_words 9–12`, 36–152 B) across 4 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): 20 direct `flash` USA hits (Worker A 6/11, Worker B 2/10, Worker C 3/11, Worker D 9/10) + 3 Orchestrator `-O2 -g3` triplet rescues (`func_80038B98_39798`, `func_80038BC8_397C8`, `func_80038BF8_397F8`) = **23 exact USA matches (1,676 B)**. Zero-token cross-region mirroring ported **19** counterparts into Japan (**1,416 B**) with 0 LLM tokens for **42 total verified functions (+3,092 B)** — pushing Japan past **3,100** reconstructed C functions.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+23 / +1,676 B → 3,167 reconstructed C / 218,768 B / 4,196 ASM; 3,180 C incl. 13 upstream):** 23/23 positives exact (19 `-O2` + 4 individually proven `-O2 -g3`: `func_80038B98_39798`, `func_80038BC8_397C8`, `func_80038BF8_397F8`, `func_8003C620_3D220`), 23/23 altered-source negatives rejected, 4/4 default-`-O2` controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `70603bb8226bab8b60fe645a1ab38036128673749c4da8aa2346dd8cc71c1c86`; 3 guarded ABS restorations (`D_801689F8_1695F8`, `D_8015CC78`, `D_801C1728_1C2328`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+19 / +1,416 B → 3,107 reconstructed C / 209,104 B / 4,269 ASM):** 19/19 positives exact (15 `-O2` + 4 individually proven `-O2 -g3`: `func_80038808_39408`, `func_80038838_39438`, `func_80038868_39468`, `func_8003C290_3CE90`), 19/19 altered-source negatives rejected, 4/4 default-`-O2` controls rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `843dd90fb3c95064745711e1d396d84c78299db8bad5c83d94d3a899ea9e1b68`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 5`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch5_42_g2_20261126.json`, `decomp/results/japan_0_exec_batch5_42_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 26 November 2026 — Parallel Flash Executor Batch #4 (`exec_batch4_45`, USA +23 / Japan +22)

- Authenticated live `stable/decomp@23e5ccbb7ac1b4613f546331b25b95a7ecdba4ab` (after PR #291 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Orchestrator/Executor wave: exported a fresh pool of 183 non-stub USA near-misses (`diff_words <= 14`, 20–200 B) on CPU, dispatched 40 similarity-grouped USA targets across 4 parallel `flash` `ido-executor` workers (hard 3-attempt cap, compact 3 KB packets, `scripts/check_candidate.py`): 21 direct `flash` USA hits + 2 one-line Orchestrator rescues (`func_801DD498_5993A8`, `func_8000E9F4_F5F4`) = **23 exact USA matches (1,892 B)**. Zero-token cross-region mirroring ported **22/23** into Japan (**1,844 B**) with 0 LLM tokens for **45 total verified functions (+3,736 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+23 / +1,892 B → 3,144 reconstructed C / 217,092 B / 4,219 ASM; 3,157 C incl. 13 upstream):** 23/23 positives exact (22 `-O2` + 1 individually proven `-O2 -g3` `func_8003C6B8_3D2B8`), 23/23 altered-source negatives rejected, 1/1 default-`-O2` control rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `fc9c78b9b85f6cdd77663ef53a217670a29a38f2f652b33a4ad6b744723b5fac`; 2 guarded ABS restorations (`D_801C1728_1C2328`, `D_8023B3A0_5F6870`, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+22 / +1,844 B → 3,088 reconstructed C / 207,688 B / 4,288 ASM):** 22/22 positives exact (21 `-O2` + 1 individually proven `-O2 -g3` `func_8003C328_3CF28`), 22/22 altered-source negatives rejected, 1/1 default-`-O2` control rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `cddbb9e05d4970f75935156e24feaf28578fa6437b4cc7003ddf070a803a48fd`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 4`), independent USA `decomp.inventory` exact match, and 20/20 targeted fast Python tests PASS. Dated proofs: `decomp/results/usa_exec_batch4_45_g2_20261126.json`, `decomp/results/japan_0_exec_batch4_45_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 26 November 2026 — Zero-Token `-O2 -g3` / `-O1` Sweep Batch #3 (`harvest_o2g3_batch3_38`, USA +19 / Japan +19)

- Authenticated live `stable/decomp@863311ba349822c129cc257c10d6d9f7dba5ea73` (after PR #289 passed CI and merged) and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Extended `scripts/harvest_zero_token.py` with `--flags {O2,O2g3,O1}` and mandatory per-function default-`-O2` negative-control rejection (`nonstandard_sdk_flags: true`). Zero-token CPU sweeps across remaining 8–2,048 B functions harvested **38 exact zero-token matches (2,904 B)** across both regions with 0 LLM tokens: 18 USA + 18 Japan 1:1 mirrored `-O2 -g3` functions in the `0x38xxx–0x3Dxxx` cluster (`389C0.s`/`3AF70.s`/`3C010.s` ↔ `main_38630`/`main_3ABE0`/`main_3BC80`) plus 1 USA + 1 Japan mirrored `-O1` function (`func_801CE8A4_63D6F4` ↔ `func_801D3FD4_6424C4`, 40 B each). Also exported 39 `-O2 -g3` near-miss task packets (20 USA + 19 Japan) and 37 `-O1` near-miss packets for future Executor waves.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+19 / +1,452 B → 3,121 reconstructed C / 215,200 B / 4,242 ASM; 3,134 C incl. 13 upstream):** 19/19 positives exact, 19/19 altered-source negatives rejected, 19/19 default-`-O2` controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `35ba9928223ce2644b9211f057782d12c0350620a11ebe5892dd31b3b6dc748d`; 29 guarded ABS restorations (`D_80171FB8_172BB8`, `D_80171FC8_172BC8`, `D_801C1728_1C2328`, `D_801C172C_1C232C` across 18 objects, `EXISTING_QUIRK_REPRODUCED`); independent original-baseline `decomp.inventory` exact match.
  - **Japan (+19 / +1,452 B → 3,066 reconstructed C / 205,844 B / 4,310 ASM):** 19/19 positives exact, 19/19 altered-source negatives rejected, 19/19 default-`-O2` controls rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `156126e766951d9cce8ff5ed69b5a3e7c5ec351b83013bead2ee91e3e2d7051f`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 3`), independent USA `decomp.inventory` exact match, and targeted ROM-free Python tests PASS. Dated proofs: `decomp/results/usa_harvest_o2g3_batch3_38_g2_20261126.json`, `decomp/results/japan_0_harvest_o2g3_batch3_38_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 26 November 2026 — Orchestrator/Executor Flash Pilot Batch #2 (`pilot_exec_batch2_25`, USA +11 / Japan +14)

- Authenticated live `stable/decomp@92ea1a5930eb75c6bc85a2799868bb6db2a0b8c5` and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Pilot design: 20 distinct near-miss task packets (2.5–3.5 KB each, 10 USA + 10 non-overlapping JP) routed to two parallel `flash` executors using minimal `scripts/check_candidate.py` (5-line JSON checker) with a hard 3-attempt ceiling. Direct `flash` hit rate: 10/20 under `-O2`; Orchestrator triage rescued 4/4 delay-slot escalations in `0x3B000..0x3D500` under proven `-O2 -g3` (14/20 = 70% pilot rate). Zero-token cross-region mechanical porting mirrored +11 counterparts into the opposite region for **25 total verified functions (1,776 B)**.
- Standalone `python3 -m decomp.run_promotion --activate` passed full native G2 in both regions with **zero edits** to `verify.py`, `promotion_integrity.py`, `local_ci.py`, or existing test files:
  - **USA (+11 / +808 B → 3,102 reconstructed C / 213,748 B / 4,261 ASM; 3,115 C incl. 13 upstream):** 11/11 positives exact, 11/11 altered-source negatives rejected, 4/4 `-O2 -g3` default-flag controls rejected; exact 32 MiB expanded (`6ea0ed71032ce08fc2745f412d84936382197494`) and 16 MiB retail (`df8083a54296b8c151917c5333e1c85f014a2a66`) ROMs; 7,376 FUNC, 82,080 relocs, 26,714 globals; ELF `9007cefa7137ceb7b677e34fbb7c569b6e73a1d828f5f74525b0b89fd471d6e6`; 6 guarded ABS restorations (`D_801C1728_1C2328`, `D_801C172C_1C232C`, `EXISTING_QUIRK_REPRODUCED`); independent `decomp.inventory` exact match.
  - **Japan (+14 / +968 B → 3,047 reconstructed C / 204,392 B / 4,329 ASM):** 14/14 positives exact, 14/14 altered-source negatives rejected, 4/4 `-O2 -g3` default-flag controls rejected; exact 32 MiB expanded (`6f8745fecc3a5e7d4918c7a73353eb0726116ded`) and 16 MiB retail (`9843ee979b5f6c80f5eda85df0baed9ae7c4e73b`) ROMs; 7,376 FUNC, 80,652 relocs, 26,393 globals; ELF `ed0d2491b0df974b9bc994d5e486c1d8a4a7bac3f407f4494d0dc86039e2e157`; 0 ABS restorations.
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS (`registered_batches: 2`), and 81 targeted Python tests PASS (1 existing skip). Dated proofs: `decomp/results/usa_pilot_exec_batch2_25_g2_20261126.json`, `decomp/results/japan_0_pilot_exec_batch2_25_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 26 November 2026 — Rotate PROGRESS.md and decomp/CONTINUE.md into verbatim archives (DOC_ONLY)

- Authenticated live `stable/decomp@4b72b379ccb04ae577db899ef4f0a694fbaa05b9` after PR #287 (`cross_region_zero_token_18`) passed full hosted GitHub Actions CI and merged.
- Archived full 965 KB `PROGRESS.md` verbatim to `docs/archive/PROGRESS_HISTORY_20261126.md` and full 91 KB `decomp/CONTINUE.md` verbatim to `decomp/CONTINUE_HISTORY_20261126.md`, reducing active handoff docs by >98% while preserving 100% of historical provenance.
- Also moved 7 superseded top-level queue/planning docs (`MASTER_WORK_QUEUE.md`, `NEXT_*.md`, `ARCHITECT_V3_PILOT.md`, `EXECUTION_STRATEGY_V2.md`) into `docs/archive/` (verified zero Python/CI references).
- Native IDO / full-ROM G2: `NOT_RUN` (document-only rotation; zero source, manifest, proof, inventory, or count changes). Canonical totals remain **USA 3,091 C / 212,940 B / 4,272 ASM** (3,104 C incl. 13 upstream) and **Japan 3,033 C / 203,424 B / 4,343 ASM**.
- Local checks run: `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS, `decomp/test_codex_skills.py` and `decomp/test_batch_registry.py` PASS. Hosted GitHub Actions `Decomp ROM-free regression` and `Branch base and topic prefix` required before merge.

## 26 November 2026 — Unified data-driven batch promoter, quirk-indexed task packets, zero-token CPU harvesters & Batch #1 (`cross_region_zero_token_18`, USA +4 / Japan +14)

- Authenticated live `stable/decomp@ff73d60a4c864c783af8b60c7eb09ef786139baa` and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`).
- Added unified data-driven promotion infrastructure (`decomp/batches/registry.json`, `decomp/batch_registry.py`, `decomp/run_promotion.py`), quirk-indexed minimal executor task-packet builder (`decomp/task_packet.py`), and zero-token multi-core CPU harvesters (`scripts/harvest_zero_token.py`, `scripts/harvest_cross_region.py`) with unit tests (`decomp/test_batch_registry.py`, `decomp/test_task_packet.py`). Wired `batch_registry` once into `verify.py`, `promotion_integrity.py`, `local_ci.py`, `promo36_promotion.py`, and count-assertion tests so future batches require only declarative entries in `decomp/batches/registry.json`.
- Zero-token cross-region mechanical porting harvested 18 exact native-IDO matches (USA +4 / 528 B; Japan +14 / 1,248 B = 1,776 B total) with 0 LLM coding tokens. End-to-end standalone `python3 -m decomp.run_promotion --activate` passed full native G2 verification in both regions: exact 32 MiB expanded and 16 MiB retail ROMs, all 7,376 positive FUNC identities per region, exact semantic relocations (USA 82,080; Japan 80,652), exact stable globals (USA 26,714; Japan 26,393), exact C/ASM ownership and strict inventories. Candidate ELF SHA-256: USA `65125cf5f2bb44a89d0e755786baea1ccb0f855d97bd1deb6e2ab5d9184dc4df`, Japan `c411377c9d761de60926c9c170e9bb7ceec9efbd095d95ce210bea4193295281`. Existing guarded ABS metadata restoration reproduced on 1 Japan symbol (`D_3B014`, `EXISTING_QUIRK_REPRODUCED`); no new compiler finding.
- New totals: **USA 3,091** reconstructed C functions (+4 / +528 B → **212,940 B**, 4,272 ASM remaining; 3,104 C incl. 13 upstream); **Japan 3,033** reconstructed C functions (+14 / +1,248 B → **203,424 B**, 4,343 ASM remaining).
- Verified `decomp.promotion_integrity --validate` PASS, `decomp.batch_registry` PASS, independent original-baseline USA `decomp.inventory` exact match, and 104 targeted ROM-free Python tests PASS (1 existing skip). Dated proofs: `decomp/results/usa_cross_region_zero_token_18_g2_20261126.json`, `decomp/results/japan_0_cross_region_zero_token_18_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.

## 26 November 2026 — Promo36 rebased native promotion (USA +21 / Japan +15)

- Authenticated live `stable/decomp@8b195d8ce5a31723a71af428ee4f7bccf32b0bf8` and pinned original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee` with authentic SGI IDO 5.3 (`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`). Independently reproduced both canonical regional predecessors from scratch: USA 3,066 (`decomp.verify` exit 0, ELF `1107b0f4d2d7eaf17107323ae5119076476a773aabba01f77d27113353abb6ff`) and Japan 3,004 (full native replay chain, ELF `8b62b85eb9e32bc5b499017ac882c54e34ad666bdd47f3cd3867d36477935b0d`).
- Deduplicated all 36 candidates from PR #250 against live USA 3,066 (+13 upstream) and Japan 3,004: zero overlap in either region. Independently replayed all 36 native IDO positives and 36 altered-source negative controls (2,952 original bytes total).
- Full integrated native G2 verification PASSED in both regions: exact 32 MiB expanded and 16 MiB recompressed retail ROMs, all 7,376 positive FUNC identities per region, exact semantic relocations (USA 82,080; Japan 80,652), exact stable globals (USA 26,714; Japan 26,393), exact C/ASM ownership and strict inventories. Candidate ELF SHA-256: USA `a2667d1677d9f283ab8abb27a439581439849157979f9876e95cdbff310cf3d6`, Japan `26d14cc17af2046abd2e785feaee306f8dda2d1acade2a83778c7fa3c8436e5e`. Existing guarded ABS metadata restorations reproduced (3 USA, 1 Japan, `EXISTING_QUIRK_REPRODUCED`, code/relocations unchanged); no new compiler finding.
- New totals: **USA 3,087** reconstructed C functions (+21 / 1,776 B → **212,412 B**, 4,276 ASM remaining; 3,100 C incl. 13 upstream); **Japan 3,019** reconstructed C functions (+15 / 1,176 B → **202,176 B**, 4,357 ASM remaining).
- Independent original-baseline USA `decomp.inventory`, `decomp.promotion_integrity --validate`, `decomp.promo36_promotion`, and targeted ROM-free Python regressions all PASS. Dated proofs in `decomp/results/usa_promo36_g2_20261126.json` and `decomp/results/japan_0_promo36_g2_20261126.json`. Full hosted GitHub Actions `Decomp ROM-free regression` and branch routing checks required before merge. No gameplay/toolkit claim or proprietary inputs committed.


## 26 November 2026 — Warp reconstruction Batch A (19 native exact candidates)

- Authenticated live stable/decomp `ee6328ab121bb59b27f03a54c3c80563a720fe77` and pinned original upstream. Recovered historical native predecessor checkpoints; both current canonical regional ELF fingerprints reproduced exactly. Python import-path and original JP Splat reference recovery were execution-environment repairs, not comparator changes.
- Independently replayed 19 C candidates and 19 altered-source negatives, 3,044 original bytes and 76 named relocations. All seven original text owners matched. Full integrated native expanded and retail original-ROM, ELF identity, semantic relocation, stable global and strict inventory gates passed in each region. Existing guarded ABS metadata restoration reproduced; no new generalized IDO quirk.
- Candidate totals USA 3,066 reconstructed functions (+10 / 1,548 bytes), 210,636 matching bytes, 4,297 remaining assembly entries; Japan 3,004 (+9 / 1,496 bytes), 201,000 matching bytes, 4,372 remaining assembly entries. USA independent original-baseline inventory changes only counts; pre-existing size annotation discrepancy unchanged.
- Native proof and exact-source controls: `decomp/research/warp_batch_a_20261126/`, `decomp/results/usa_warp_batch_a_g2_20261126.json`, `decomp/results/japan_0_warp_batch_a_g2_20261126.json`. The private native candidate is not a published promotion until the exact transaction passes current hosted full ROM-free regression and branch routing checks. No gameplay/toolkit claim or proprietary inputs published.
- Both candidate promotion-integrity validators PASS; independent USA original-baseline inventory equals canonical transaction exactly. Focused ROM-free regression: 85 tests, one existing skip, PASS. Canonical combined.json uses whitespace-only JSON compaction to fit connector transport; no proof values changed. Hosted full regression still required.


## 2026-11-26 — Ebi Slide9 USA4 / Japan5 native integration candidate

- Authenticated `stable/decomp@9932e4bac45bd3f41513b2f6ff0eb8ee438d0997`, source archive 15074968037 and original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`. Research PRs #268, #270, #272 sources authenticated by blob; no overlap with canonical claims or principal pending #250 manifest. Both canonical predecessor native builds replayed, including complete USA `decomp.verify` exit 0. Only the predecessor proof's compiler-ledger hash changes, reflecting the current ledger.
- USA +4 / 1,848 original bytes; Japan +5 / 2,172 original bytes. All nine fresh original IDO positive instruction/extent/relocation comparisons and all nine altered-source negative controls pass. Full 32 MiB expanded and recompressed 16 MiB retail ROMs exact, all 7,376 positive FUNC identities each; USA 26,714 stable globals / 82,080 semantic relocations; Japan 26,393 globals / 80,652 relocations. Strict inventory and both candidate promotion-integrity validators PASS. Independent original-baseline USA inventory confirms 3,056 C / 209,088 bytes / 4,307 ASM (3,069 C including 13 upstream); Japan 2,995 C / 199,504 bytes / 4,381 ASM. Existing USA F6E8 size annotation unchanged.
- Existing guarded ABS metadata helper restores five original USA input symbol types and the four previously proven zero-sized USA linked labels; no code or relocation record patched. No new compiler finding, gameplay claim, toolkit change, or historical TU ownership claim. Per-source evidence and exact regional native proof in `decomp/research/ebi_slide9_20261126/` and `decomp/results/*_ebi_slide9_g2_20261126.json`. Offline dependency adapter checks pinned package versions; host readelf/nm used only for metadata. Independent complete USA `decomp.verify` exit 0 on the exact PR #278 source tree; canonical comparison, retained ASM, source fingerprints, verifier fingerprint, linked ELF and independently generated strict inventory all match. The five restored ABS records retain build-path-dependent raw object hashes (`.mdebug` only, all other section bytes exact); updated ledger fingerprint expected. Dated replay proof `decomp/results/usa_ebi_slide9_integrated_replay_20261126.json`. Hosted run 45838529979 failed solely on a stale negative index in the ROM-free gate-list unit test after adding Ebi Slide9; replaced that assertion with the full ordered regional validator list, without altering any CI steps or native source. Require the complete hosted regression/routing checks on the corrected head before merge.

## 2026-11-26 UTC — Promo65 USA13 / Japan52 native integration candidate

- Authenticated stable/decomp `f4e4b6105796ec4c4e19b0415a24a9deea1f2e16`, archive 15071860141, successful predecessor CI 45718866391. All 65 original active assembly owners are distinct by region and original address; no overlap with canonical claims. Open PR filenames and principal pending candidate manifests checked, no overlap found. Not an exhaustive audit of historical PR prose.
- USA +13 / 1,320 original bytes; Japan +52 / 6,340 original bytes. Every native positive exactly matches independent original instructions and named relocations; 65 altered-source controls rejected, plus seven standard-flag negative controls. Full expanded and recompressed retail ROMs exact in both regions, 7,376 original positive FUNC identities per region, USA 26,714 stable globals / 82,080 semantic relocations, JP 26,393 globals / 80,652 semantic relocations. No instruction or relocation record patched. Four previously proven zero-size USA linked metadata restorations reproduced; no new restoration.
- Strict USA 3,052 reconstructed C / 207,240 bytes / 4,311 ASM (3,065 C including 13 upstream); JP 2,990 reconstructed C / 197,332 bytes / 4,386 ASM. Both promotion integrity validators pass. Fresh full `decomp.verify` exit 0 from authenticated original USA baseline, matching canonical comparison, exact source hashes, retained assembly, verifier hash and final stage proof; independent strict original-baseline inventory exactly equals canonical. Dated replay proof `decomp/results/usa_promo65_integrated_replay_20261125.json`. Japan exact independently verified predecessor replay plus full native integration.
- Seven SDK records have individually proven effective flags: six regional `-O1` and one USA `-O2 -g3`. All standard-flag controls differ. Original historic command lines and USA SDK translation-unit boundaries are not uniquely established; no blanket SDK flag rule. Source, controls, flag provenance, exact ownership and G2 evidence retained in `decomp/research/promo65_20261125/`. Additive replay routes and frozen predecessor snapshots preserve historical validation. 44 targeted tests passed (one expected private-ROM skip), plus two independent verifier/source-set tests. Hosted full ROM-free regression and branch routing must pass on exact PR head before merge. No toolkit or proprietary input changes.

## 2026-11-25 — Promo195 USA100 / Japan95 native integration candidate

- Authenticated stable/decomp `3669a15a807c77249e85cd177ef2704d5560e5d1`, source archive artifact 15066045901, original upstream `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, independent regional original ROMs and IDO 5.3. Canonical predecessors USA2939 / JP2843 replayed; no overlap with accepted claims or pending PR #250.
- USA +100 / 13,608 original bytes; Japan +95 / 12,832 original bytes. All 195 independently assembled original reference comparisons and altered-source negative controls pass. Full expanded and retail original ROM equality, all 7,376 positive FUNC identities per region, 26,714 USA and 26,393 JP stable globals, 82,080 USA and 80,652 JP semantic relocations exact. Strict incremental inventory USA3039 / 205,920 bytes / 4,324 ASM (3,052 C including upstream), JP2938 / 190,992 bytes / 4,438 ASM. Stored canonical promotion integrity passes for both. No instructions/relocations patched; one previously documented guarded ABS symbol-type correction reproduced.
- Historical replay recovered from a missing Python import path (USA2323) and YAML import (JP2534); exact original ELF checkpoints retained and missing retail comparison rerun. Offline dependency adapter uses supplied pinned Python packages. Generic host readelf/nm only for metadata inspection. Original toolchain and independent references unchanged. No toolkit, gameplay or proprietary input changes. Hosted full ROM-free regression and branch-routing checks required before merge. See `decomp/research/promo195_20261125/README.md` and dated G2 proof and inventory.
- Independent full `python3 -m decomp.verify` integrated replay exit 0: USA3039, 205,920 bytes, identical canonical comparison/source hashes/retained assembly and pinned candidate ELF; strict original-baseline inventory equals canonical. Replay proof `decomp/results/usa_promo195_integrated_replay_20261125.json`. PR #271 initial hosted regression failed four stale assertions (CI step counts and historical VM fingerprint); corrected tests retain all 72 full and 15 quick checks, use the frozen historical projection, and bind the current proof to the actually replayed verifier hash. Ten targeted tests pass (one private-ROM availability skip). The independent verifier expected-source-set test now includes the 100 Promo195 USA sources and passes; rerun full hosted regression before merge.

## 2026-11-25 — Japan dispatcher JP2843 native integration candidate


## 2026-12-04: consolidate historical PR research without merging candidate code

- Added a dated research index for 12 regionally C-owned function cohorts and 14 superseded Japanese 3C90 experiments. Both original PR histories and discussions remain addressable; record the exact original head in a durable archive tag before removing a branch. Do not retire an active or moved head.
- The ledger preserves changed modes and blob identities, available original source/controls, and provenance for all 26 heads. It does not re-import binary parts, original ROM/ASM, toolchains or private traces. Japan 3C90 remains unfinished; #246, #263 and the independent 3658 donor in #227 stay active.
- Source/delta verification is ROM-free and does not replace native G2 or hosted CI. Canonical ownership, manifests, and toolkits are unchanged: zero new matching functions are claimed. See decomp/research/pr_retirement_20261204/.


## 2026-12-04: retain four further completed native research cohorts

- Added a source-only appendix for the earlier Japanese four-function C-Right rebase (#205), USA F37C pool study (#207), Japanese 2BE0 dispatcher (#256) and 3984/3A10 pair (#266). Eight regional target rows already have canonical C ownership; this is not a new promotion.
- Original controls, exact file/delta witnesses and historical proof remain accessible. The live runtime freeze, JP 3C90 and independent 3658/transition research continue separately. Verify the latest heads, merged appendix and original-head archival tags before administrative cleanup.
- Offline source and history verification: see decomp/research/pr_retirement_20261204/appendix/. Production and toolkit files are unchanged.
