# JP18 promotion preparation

Status: two private G2 trials passed from independently installed Japan File 23
predecessors. These installs share an authenticated #378 checkpoint. The
canonical packet is not complete, no registry entry has been added, and this
checkout must not be published as a promotion.

## Evidence

- Stable source is #385 at `e3d6d10c60bde4aa264f71c410b81279bae8aef0`.
- All 18 candidates (3,640 bytes in 13 owners) and 18 changed-source controls
  passed their respective native checks. Changed-source rejection is at the
  object level, not a claim of 18 separate negative ROM links.
- Both expanded and retail ROMs, all 7,376 original function identities and
  all 80,636 named relocation records matched in both full candidate trials.
- One USA counterpart is established, JP 3C56C to USA 3C8FC (108 bytes; no new
  USA credit). The other 17 mappings remain unresolved.
- `successor_inputs.py` authenticates four exact files read-only and emits
  only the field-allowlisted `successor-review-index.json`. That index is
  not a substitute for the verifier or any compiler run.

- The two exact private trial summaries contain the same sorted 4,934
  predecessor names as the verified stable source. The canonical JSON name-list
  SHA-256 is `a961276b26881bcd9ac68d6fb1679086f7e9fa543e777d31ca82a382bbeaf41e`
  on both independently installed trials and in the source baseline. All 7,376
  stock identities and 80,636 named relocations were verified; this does not
  admit a registration or substitute for replay on the final candidate source.

## Implement and verify before registering

1. Preserve the #383 v1 proof and its verifier. Keep the relative-v2 input
   test an explicit JP18-only successor preflight, not an alternative valid
   shape for the archival File 23 receipt. Pin the actual complete installed
   v2 maps, both preserved fragments, the five raw-to-packed positives and
   five non-installed changed-source controls, and the 7,545 unchanged
   objects. The v1 digest projection is over historical hashes, not a v1
   native replay. Reject any unnamed predecessor or source change.
2. The exact JP18 dispatch must not fall through to generic activation.
   Verify its region, namespace, frozen head, candidate extents and all 36
   source inputs before touching a work folder. Take explicit, separately
   installed predecessor roots, authenticate each and build fresh outputs.
   Keep the four ABS symbol restorations, seven guarded input declarations
   and one zero-sized alias witness narrow to this batch. Keep #383 and USA
   objects and validators unchanged; fail on unrelated layout deltas.
3. Preserve the original compilation flags, including the one -g3 source.
   A published replay runner must declare any optional fixed-path/compiler
   clock environment it depends on and reject uncontrolled variation
   rather than silently ignoring debug sections. No workstation paths,
   proprietary tools, ELF, ROM or derived proprietary ASM in the PR.
4. Validate the exact prospective Japanese registry entry and its archived G2
   record against the pre-JP18 name set and named relocation head. Calls
   from a registry proof validator must use the head before the new batch,
   not recursively validate the current batch. The strict inventory must
   derive from the approved native output, not a projected aggregate.
5. Use the Japan-only #383 precedent: one topic commit with source,
   dispatch, validations, strict G2/inventory evidence, the new registry
   entry, the Japan region manifest and progress/handoff. Leave USA
   `manifest.json`, `combined.json` and `inventory.json` byte-identical
   where they represent USA only. Check promotion integrity and record
   exact file hashes. Projected Japan 4,952 C / 548,368 B / 2,424 ASM is
   not accepted until the canonical merge verifies.
6. Re-resolve live stable and show the exact PR merge SHA passed the entire
   hosted **Decomp ROM-free regression** job. Confirm the stable head,
   post-merge run and matching source archive after squash merge.
