# Semantic inventory of canonical matching C

Run from repository root:

```sh
python3 -m decomp.semantic_inventory --output /tmp/goemon-semantic-index.json
python3 -m unittest decomp.test_semantic_inventory
```

The generated JSON includes every canonical reconstructed function in USA and Japan 0 (excluding USA's 13 upstream functions). It derives membership and extents from canonical proofs, inventories and batch registry rather than maintaining a second promotion ledger. Unknown entries are retained. The sparse `annotations.json` records evidence-backed semantic aliases, behaviour, subsystem, counterpart and structure observations. Extend that file rather than hand-editing generated output. All paths are relative to `decomp/`. No original symbols, accepted source, native proof or inventory is modified.

Confidence concerns the described operation, not G2 acceptance or complete in-game purpose:

- Confirmed: directly established operation, e.g. a verified empty callback or indexed flag update.
- High: strong static/structural evidence; gameplay context may remain unresolved.
- Medium: local behaviour known, wider context unresolved.
- Unknown: no sufficiently specific classification yet.

`review_method` separates curated annotations, source-pattern classifications and known no-op digest/manifest forms. Only curated annotations assign semantic aliases. Automatic source extraction is a lexical analysis of hash-pinned C files, not a compiler or dynamic call graph. Named callees, reverse accepted callers, function references and literal `M2C_FIELD` offsets are leads; missing entries do not prove absence, and inferred types/offsets need validation. `gameplay_role` is optional. `counterpart` records reviewed relationships and differences, not guaranteed regional equivalence. `counterpart_candidate` identifies unique same-file, same-size, equal-original-digest pairs of at least 32 bytes, not verified semantic equivalence. Missing JP digests are not invented. Prior semantic atlas and other research are cited by path; unpromoted candidates are excluded from membership.

Baseline 997dc92c69ef8170a14eae4b4086a78aca6f0dd8: USA 3,529 / 259,300 bytes; JP 3,393 / 240,424 bytes. 121 curated regional annotations, 45 reviewed counterpart pairs, 247 digest candidate pairs (may overlap reviewed pairs), 5 structures and 27 fields. 5,963 pinned source bodies resolved; 4,761 functions remain Unknown. The existing native G2 proofs are unchanged. Neither a semantic classification nor its alias is a fresh native compile or runtime proof.

## Refined classifications (28 November 2026)

`behavior_confidence` (also retained as the legacy `confidence`) describes the implementation. `role_confidence` describes the evidenced purpose, within `role_scope`: gameplay subsystem, engine subsystem, library, resource family or unknown. A no-op is confirmed as an operation but its purpose remains Unknown. Resource registrations identify the family, not an individual actor. A gameplay subsystem label does not identify an exact enemy, trigger, animation or glitch. `dependency_leads` are named static calls to identified functions, not evidence that the caller has the callee's purpose. No confidence is propagated through byte equality or calls.

`semantic_refinement.py` adds 124 regional source reviews, including 15 paired nested-state setters/incrementers/decrementers, five paired Impact reward/effect handlers, Ryo adjustment, four-way player action dispatch, the saved-flag-dependent file-51 actor, memory/geometry/resource primitives and existing named SDK functions. The Impact charge helper itself is outside this baseline's canonical membership. Its effect is documented in prior research and the accepted callers, not counted as a G2 function. No exact actor identity or runtime path is asserted. PR #255 remains independent research; the relevant accepted C and published memory-trace documentation were checked against it.

Baseline role confidence: USA 82 Confirmed / 435 High / 4 Medium / 3,008 Unknown; Japan 60 / 412 / 3 / 2,918. Operation confidence: USA 401 / 421 / 201 / 2,506; Japan 366 / 415 / 479 / 2,133. 245 curated regional functions, 70 reviewed counterpart pairs, 733 functions with identified dependency leads. The 751 resource-family classifications are not individually curated gameplay identities. Targeted semantic tests 7/7 passed and two generated indexes were byte-identical. No native code or G2 proof changes.

## Gameplay interactions (1 December 2026)

The complete original [PR #320 research note](../../docs/GAMEPLAY_INTERACTION_RESEARCH_20261201.md) is retained unchanged, including its historical pending-Batch-19 status, source links, hypotheses and confirmation/negative-control plans. Batch #19 is now merged; all 12 referenced regional functions are canonical. `semantic_gameplay.py` checks full symbol, logical owner, extent and pinned source digest, then adds 12 individually reviewed records (four reciprocal pairs). `gameplay_role_confidence` separates specific in-game interpretations from confirmed operations and broader subsystem roles. `reviewed_calls` covers direct calls through casts, while `installed_callbacks` identifies callback references without falsely treating them as calls. Both are static evidence. The Dogo Hot Springs, rice-ball item identities, exact waypoint actors, event identity and durability interpretation retain explicit uncertainty. No unverified JP rice-ball counterpart or new memory permission is asserted.

Refreshed base `0b17b96fc3cdb8f4385565e232cb918ba5c71477` (Batch #20): USA 3,766 C / 297,500 B, JP 3,650 C / 277,636 B. 257 curated regional functions, 74 reviewed pairs, 801 dependency leads. Nine targeted tests passed; two complete regenerated inventories were byte-identical. Native IDO and gameplay tests NOT_RUN; no proof or ownership change. The full hosted regression and branch routing checks remain required before merge.

## Follow-up: 4 December 2026

[Semantic review of merged PRs #322–335](DELTA_REVIEW_20261204.md) covers all 943 newly promoted regional functions with manifest/source-pinned structural evidence, 90 curated regional records (77 new, 13 prior), 22 reviewed pairs and 68 cutscene phase annotations. The source-only `delta_20261204.tsv` and `semantic_delta.py` extend the original index without replacing the prior gameplay note or altering matching C. The Japanese pending-health-recovery counterpart `func_801EA4CC_5A649C` is now independently reviewed; the USA-only action guard and remaining rice-ball interpretation uncertainty are recorded. Run `python3 -m unittest decomp.test_semantic_inventory decomp.test_semantic_delta -v`. New base `7fff243b04a5928058ff734cf87bedf47d1a4a61`: USA 4,015 C / 361,768 B, Japan 4,344 C / 422,832 B. Native compilation and runtime validation NOT_RUN; combined candidate requires hosted full ROM-free regression and routing before merge.

## Deep review: 4 December 2026

[Research report and coverage](DEEP_REVIEW_20261204.md): 175 distinct source-pinned records, 62 new independently reviewed regional pairs, and refinements to all 34 opening phases in both regions. The same inventory now applies these refinements after the historical annotations. Earlier aliases remain usable; implementation, broader subsystem role, and specific gameplay confidence remain separate. Proof sources and C ownership are unchanged. See the [ranked remaining cohort](frontier_20261204.tsv) for unresolved work and the report for isolated native candidates that are not G2 promotions.

## Individual coverage of the remainder

[Continuation report and per-function evidence](individual/README.md) records individual review of the remaining 798 source entries. The index retains known subsystem operations without assigning gameplay identities where evidence is insufficient. This finishes the original selected 943-function cohort, not the whole game's inventory.

## Follow-up: 13 December 2026

[Canonical semantic review](CANONICAL_REVIEW_20261213.md) appends 33 regional function annotations from seven published promotion batches, including all 18 JP18 functions and one reciprocal File 22 renderer pair. It documents packed-grid operations, actor setup and callback sequences, audio pan, movement, Controller Pak gates, transition state selectors and spatial/record helpers. Static operations and exact gameplay identities remain distinct. All existing source/proof/ownership is unchanged; pending isolated sweep functions are excluded. Native and live tests NOT_RUN; hosted regression required.

## Follow-up: sweep511 contextual review (13 December 2026)

[Published sweep511 contextual review](SWEEP511_REVIEW_20261213.md) adds 47 regional annotations (9,532 original bytes), 19 reviewed reciprocal links and a complete manifest census separating body-reviewed from manifest-only entries. The bitstream selector resolves the earlier grid-walk uncertainty; paired widget constructors and Pak producers establish stronger subsystem context. Remaining 464 bodies are not individually reviewed. Source/proof/ownership unchanged; native and live tests NOT_RUN; hosted regression required.

## Complete sweep511 coverage (13 December 2026)

[Full body review](SWEEP511_FULL_REVIEW_20261213.md) covers all 511 published functions, including the 464 remaining from the preceding pass. Every identity, extent, manifest hash and accepted source hash is checked. Curated game-code family descriptions and named SDK roles are combined with per-body structural evidence; existing individual annotations and reviewed links are preserved. Implementation, subsystem and specific gameplay confidence remain independent. No counterpart identity is inferred from normalized shapes. Local targeted semantic tests: 12 passed. Full hosted regression and routing required before merge. Native proof and ownership unchanged.

## Published held-batch review (PR #393)

The [context report](HELD_393_CONTEXT.md) and [confidence table](held_393_confidence.tsv) cover all 19 regional functions and append their observations to the semantic inventory. Observed implementation, broader role and specific gameplay identity have separate confidence levels. No native C or proof changes.
