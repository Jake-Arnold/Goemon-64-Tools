# Recovering the published USA baseline without the old cloud disk

The published branch and its raw proof receipts are immutable. A fresh replay
cannot claim to match a historical raw object when its SHA-256 differs. This
proposal is a separate recovery mechanism, not a relaxation of candidate gates.

1. Anchor to the recovered, independently authenticated stage-66 checkpoint:
   source, stock ELF and both ROMs, exact registered stage order and linker,
   raw fingerprints of all 7,035 object inputs and immutable prior receipts.
2. Perform paired isolated replays with different physical build roots. Save
   their complete raw receipts as distinct outputs. Authenticate historical
   manifests, source/control SHA-256, prior and successor ELF SHA-256, strict
   section ownership, all named relocations, original instruction extents,
   whole expanded and retail ROM hashes, and every changed-C rejection.
3. For stages 67–70 compare every active link input. The narrow exception is
   exact named debug-compiled objects and a non-allocated .mdebug section.
   Fail for added/removed objects, changed non-debug bytes, ELF flags, symbols,
   relocations, headers, unparsed bytes, malformed sections or padding.
   Compare dimensioned immutable records, not a stripped binary alone.
   Structural normalization and independently fresh controls can certify the
   new pair; they cannot retroactively authenticate lost historical raw bytes.
4. The stage-69 existing-label and cross-filesystem cases require a separate
   review and tests. An already emitted label is not blindly accepted: verify
   exact local and linked section, offset, size, binding, type, visibility and
   all original referring locations against the stock and paired predecessor.
   Record any archived proof differences explicitly as unresolved.
5. Publish a new recovery receipt only if project reviewers accept it as an
   alternate parent certificate. Don't edit the historical registry or replace
   the historic digest in any receipt. Run the ordinary strict candidate gates
   for the first promotion and keep new candidate checks as strict as before.
6. Verify private backup restore, including normalized receipts, before
   deleting build roots. Public source archives must exclude generated or
   proprietary assets, compiled objects, ROMs and toolchains.

Stage 67 independently demonstrated 7,118 linker-selected objects. A fixed-root
rerun reproduced the first fresh raw receipt exactly. Changing the build
root changed 11 objects, all isolated to known non-allocated debug sections;
both original whole ROMs, the linked ELF, inventory and relocations matched.
The historical raw receipt has not passed. None of this is promotion credit.

## Review the existing private replay

With the existing private stage-66 checkout, disposable replay A/B directories,
and the diagnostic reports for stages 67–70, run from the #397 project tree:

```sh
python3 -m decomp.research.usa397_recovery.verify \
  "$PROJECT_SOURCE" "$EXACT_STAGE_66" "$REPLAY_A" "$REPLAY_B" "$DIAGNOSTICS"
```

This audits existing results; it does not build ROMs, install a checkpoint, or
recognize one for promotion. The first argument is the source directory
containing `decomp/results`. Each replay directory contains its own
`checkout` plus the four stage output directories. The diagnostics directory
contains `67.diagnostic.json` through `70.diagnostic.json`. Requires the
project's Python tool dependencies, private build outputs and original inputs.
Do not upload the private inputs or results as part of this PR.

Testing: Revalidated the actual two independent cloud replays against all four
published proof SHA-256s, walked the unmodified stage-66 raw anchor and both
fresh raw chains, and rehashed all 24 output files. Verified reports cover 206
native/changed-code pairs per lane and six synthetic mutations rejected by the
audit. A successful result explicitly remains `canonical: false`.

Review question: agree on whether a separate certificate can anchor the
existing #397 checkpoint before any new promotion. Consider narrower
normalization or recovery of the exact original debug bytes first. The
stage-69 receipt lists 29 specific historical digest differences per lane;
it does not claim they are historical byte matches.
