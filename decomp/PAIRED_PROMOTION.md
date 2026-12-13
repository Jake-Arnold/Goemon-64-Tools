# How to carry a native C sweep through publication

Start with [CONTINUE](CONTINUE.md) and [the branch policy](../BRANCHES.md). Use a new `decomp/*` topic based on the **live** `stable/decomp` commit. This guide describes the paired path for groups of functions with an unchanged named relocation graph. A working example is [the 511-function batch](research/sweep511_20261213/README.md).

## First decide where you are

| What you have | Next action | What counts as complete |
| --- | --- | --- |
| An address list | Recover each candidate and its altered-source control. Resolve the current owner. | A checked source packet with a manifest for every selected region. |
| A source packet | Check the base, slot ownership and prerequisites below. | Source hashes, compiler arguments and original identities verified. |
| A prepared batch profile and two independent parents per region | Run the private paired command. | Both regional A and B reports agree, including the complete active object hashes. |
| A reviewed `paired.json` and the private work folders | Reauthenticate before activating. | All canonical documents and dated evidence validate in the same tree. |
| A local activation | Run full tests, open one PR and verify the exact merge revision. | Stable branch SHA, remote proof and source archive verified. |

An individual match, a diagnostic build and a local activation are separate milestones. Only a merged and verified canonical update changes the public count.

## 1. Save sources while matching

Use a distinct directory for each region and function. Write the positive C, a small changed C control, and any local headers immediately. Compile both. The control must actually compile and change a byte inside the original function. Keep the two sources even when another region uses similar code.

```text
research/<batch>/
    usa-candidates.json
    japan_0-candidates.json
    sources/usa/<function>/candidate.c
    sources/usa/<function>/negative.c
    sources/japan_0/<function>/candidate.c
    sources/japan_0/<function>/negative.c
```

Each regional manifest is a JSON list. Use the [USA example](research/sweep511_20261213/usa-candidates.json) or [Japan-0 example](research/sweep511_20261213/japan_0-candidates.json). The fields below are important.

- `name`, `region`, `rom_offset`, `vma`, `original_bytes` and `code_sha256` identify the original function. Use integers for addresses. Compare ranges within each region. Overlay VMAs can repeat.
- `owner` is the pristine assembly file relative to `asm/<region>/`. `active_owner` is the current linked source relative to the build checkout. A promotion can split this file. Resolve it again whenever the base changes. Record inferred historical grouping separately when known.
- `raw_sha256` and `named_text_relocs` come from an independently assembled pristine reference. Include its complete list of byte offsets, kinds and symbol names, plus `relocation_count`.
- `source`, `negative_source` and their SHA-256 values bind the two files. Record the first changed byte, reason, headers, flags, compiler quirk outcome and exact include directory. Keep a separate attempt ledger including rejected variants.
- `section` distinguishes assembly and complete mixed C owners. For a mixed file, retain every unrelated C and ASM function and compare the entire object. A new exception needs its own bounded proof and tests.
- `primary` distinguishes an original claim from a regional counterpart. A counterpart earns credit only from its own original ELF, source, compile and full link.

From the repo root, set `PACKET` to a fresh filename outside the repo. Use the SHA of the actual predecessor. Replace `BATCH` with the directory name just prepared.

```bash
BASE=$(git rev-parse origin/stable/decomp)
python3 -m decomp.sweep_kit pack "decomp/research/$BATCH" "$PACKET" --base "$BASE"
python3 -m decomp.sweep_kit verify "$PACKET" --base "$BASE"
```

The deterministic ZIP contains only the manifests, declared source pairs, declared C headers, checksums and a standard-library checker. Save the reported ZIP SHA-256 separately. A recipient can use the trusted repository checker or the included `verify_kit.py verify "$PACKET" --base "$BASE"` with Python 3 after checking provenance. Review the allowlisted files for proprietary content before sharing. Never include a ROM, object, ELF, asset dump, compiler, machine-specific build folder or private route. Preserve the packet and the attempt ledger alongside the research PR.

## 2. Authenticate the current base

1. Fetch `origin/stable/decomp`, inspect open PRs and compare the target addresses and full spans against current published ownership and outstanding research. Resolve duplicate or already promoted entries first. Keep an exclusion list.
2. Download the matching GitHub **Goemon source archive**. Check the workflow commit, ZIP digest, `COMMIT.txt` and inner `SHA256SUMS`. Extract safely into an empty folder and compare with the pinned Git tree. Repeat if the base changes.
3. Run the three public checks below. Keep the current manifest, regional manifest, registry and combined/inventory hashes. The native runner also records these in `base.json`.

```bash
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.batch_registry
python3 -m decomp.skill_context --validate
```

4. Obtain two independently verified installed parents for each selected region, plus the pristine stock checkout. Confirm the parent ELF, every active object, linker plan and source hash. The default profile refuses a reused parent ELF or a stale plan. If a parent is missing, recover the published installed successor first. Keep parent directories read-only throughout.
5. For a new batch, create a **new** profile and unique namespace. Bind the real predecessor and manifest hashes, active/stock sources, link inputs, allowed flags and reviewed guard set. Register that profile in `paired_promotion.PROFILES` and add its narrow dispatch in `run_promotion.run_single_region_trial` and public checks in `batch_registry.validate_native_proof`. Preserve existing profiles. Reuse ordinary comparators. Use the 511-specific bindings only for the exact cases reviewed there. The current implementation supports standalone sources with vendored upstream includes, plus the reviewed mixed owners. A packet with local headers needs the corresponding include-directory handling during native replay.

## 3. Run one fresh paired trial

Use the pinned mnsg checkout, native IDO 5.3, the verified MIPS assembler, linker and objcopy, GNU readelf, Git, Make, uv and the project's ROM compression environment. Python 3.12 is suitable. The original source must stay available for the entire run. Use a new absolute work path without spaces outside the repository. The paired runner creates the final directory.

| Variable | Meaning |
| --- | --- |
| `USA_A` and `USA_B` | Independent USA parent checkout roots |
| `JP_A` and `JP_B` | Independent Japan-0 parent checkout roots |
| `USA_STOCK` and `JP_STOCK` | Pristine regional checkouts with original assembly, ELF and images |
| `GOEMON_PYTHON` | Optional Python executable with the pinned compression dependencies. Otherwise the runner uses uv. |
| `GOEMON_CLOCK` | Exact reviewed JP18 clock library for standalone `-g3` compilation only. See [compiler replay](research/jpwhole18_20261212/compiler_replay.py). |
| `WORK` | New private work directory. Keep it until publication and handoff are verified. |

```bash
python3 -m decomp.paired_promotion --batch "$BATCH" --work "$WORK" \
  --usa "$USA_A" "$USA_B" --jp "$JP_A" "$JP_B" \
  --usa-pristine "$USA_STOCK" --jp-pristine "$JP_STOCK" --jobs 5
```

Each region proceeds independently. The A and B passes in a region use the same path spelling for debug compilation, one after another. Each pass makes an independent compiler copy and moves its results aside. The two passes never reuse compiled candidates. Five jobs means five unit jobs **per region**. Reduce that number on a small machine.

The runner stages all functions from one active assembly owner together, authenticates the original words, builds the retained fragments once and runs candidate, changed-source and necessary default-flag checks. It calls Make only for supported whole mixed owners. The direct link preserves the pinned objects for unaffected files. This avoids stale historical dependencies silently recompiling unrelated source.

Inspect `$WORK/<region>/<A-or-B>/evidence/units.json`, `summary.json` and `inventory.json`. A missing output means the respective step did not finish. Check the first failing unit's log. A valid `$WORK/paired.json` requires matching reports, raw input fingerprints, all identities and named relocations, exact expanded and recompressed images, and exactly the intended ownership changes.

## 4. Review, activate and publish once

Compare the paired result with the original scope. Review every metadata change. Archive the approved small `paired.json` under the profile and pin its digest in that profile only after passing both runs. Keep the accepted successor checkouts. Absolute paths can appear in private debug metadata. A different machine can produce a different raw object fingerprint even when the final ROM agrees. Investigate any difference before changing a pin.

Repeat the command above with **both** `--resume-verified --activate` for an already reviewed pair on its exact base. The runner rechecks both original inputs, source and proof hashes, active objects and the canonical predecessor. It builds and audits the proposed documents in a disposable tree before installation. It rolls back a failed installation. This command changes local files only. Do not use the historical profile on top of its own activation.

```bash
python3 -m unittest -v decomp.test_paired_replay
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.batch_registry
CC="gcc -no-pie" python3 -m decomp.local_ci
git diff --check
```

Append any new findings to the compiler ledger before native replay and retain all previously authenticated bytes. Changing the ledger after the trial invalidates its digest. Update `PROGRESS.md` and `decomp/CONTINUE.md` in the same change. Include both source sets, tests, receipts, the registry and projections. Inspect the staged paths and scan for private material. Confirm the live predecessor is unchanged. Push only the reviewed topic. Before squash merge check both branch routing and the full hosted **Decomp ROM-free regression** on the exact current merge commit. If the topic or base moves, revalidate. After merge, check the stable tree, counts and new source archive at the actual merged SHA. Record the PR, run, tested commit, stable commit, artifact and next private snapshot. Leave unrelated research branches intact.

## Troubleshooting

| Symptom | Action |
| --- | --- |
| A negative unexpectedly matches | Choose a small observable change inside the function. Recompile both and regenerate the packet. |
| Missing `negative.u` during parallel compilation | Give every negative source a unique basename. Legacy IDO can use the working directory for intermediate files. |
| Only `.mdebug` differs | Check physical compiler paths and the scoped clock environment. Compare raw objects again. |
| The linker rebuilt an unrelated owner | Stop and compare the initial active-object fingerprint. Use direct linking and target only new inputs. |
| A symbol type changed | Compare the pristine and predecessor identities first. Restrict any fix to the reviewed metadata byte. Keep all instruction and relocation comparisons intact. |
| A pool or jump table appeared | Verify a completely unmodified native link at both original VMAs. Compare every owner byte, relocation and target and a changed-data control. Keep ASM if proof is incomplete. |
| A future batch sees a changed owner | Read the installed successor's active selector, locate the exact function and recheck adjacent spans. Never copy a previous owner's name from the pending CSV. |
| Publication stopped midway | Inspect the live branch, existing topic, registry and the paired receipt before taking another action. Never count the same original address twice. |
