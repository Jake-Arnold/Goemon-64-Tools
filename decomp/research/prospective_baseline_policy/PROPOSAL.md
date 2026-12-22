# Proposal: independent provenance for future decompilation builds

**Status: draft for maintainer review. No policy has been adopted, no new baseline has been authorized, and no functions are promoted.** This document proposes how to decide whether a *future* baseline is trustworthy. It does not change the rules in [BRANCHES.md](../../../BRANCHES.md) or [AGENTS.md](../../../AGENTS.md).

## Why a matching ROM is not enough

An exact original ROM verifies the final game bytes, not which compiler objects or build inputs produced them. In the MAIN research, both regional builds reproduced the original expanded and retail images, but the fresh selected-object manifests did not match the historical references. The historical checks rejected those inputs. The four 7,032-byte functions remain research only; the published totals stay at 6,078 USA and 6,213 Japan-0.

The [historical release](https://github.com/Jake-Arnold/Goemon-64-Tools/commit/b329f9ae7fefd87a9ed36f6061935ab8dd6fc33f) and its receipts, input identities and rejection conditions remain unchanged. No future policy could certify those rejected artifacts as the missing historical objects. An authentic recovered object belongs under its original verifier. There is no fallback to a different hash or rule when a historical check fails.

## What maintainers would need before adopting a future policy

| Question | Required evidence |
| --- | --- |
| **Where does the new history start?** | Give it its own identifier, region/revision, exact source commit and effective boundary. Identify the maintainer authorized to adopt it and an independent reviewer who did not produce the candidate. An existing research receipt is not an independent source of trust. |
| **Who can authenticate the inputs?** | Establish the source and version of the original region-specific game input, compiler, dependencies, build scripts and flags against references outside the candidate build. Pin their identities before running a comparison. Record build-environment and path semantics, linker script and selected-object manifest. State who has custody and who can restore them; do not publish private locations or restricted inputs. |
| **Can the project recover after losing a workspace?** | Demonstrate two cold restores from separately retained, versioned copies into independent, empty workspaces without reusing a prior build's mutable files. Verify each source archive against its pinned reference before use. For each restore record which inputs were actually recovered, their digests and the commands and checks that passed or failed. A source-only archive readback cannot establish independent recovery of proprietary dependencies or a complete native build. |
| **Do failures stop the process?** | Retain both regions' historical rejections unchanged. Independently test corrupt, missing, untrusted and wrong-region inputs and missing receipts. Reject unexplained differences rather than substituting another result. Record who can halt the process and how a proposed policy can be withdrawn without changing past releases. |

## What a future promotion would still require

1. Pin a fresh source archive to the live decomp base and verify its contents. An independently authorized future starting point would prove only that starting point. It would not approve any candidate.
2. Build the pristine parent and scoped candidate in clean environments. Require the **original retail and expanded ROM hashes in each affected region**, parent ELF and all allocated section bytes, strict per-function and global inventory, and the full typed relocation graph (including pools, aliases and ownership). Distinguish the raw linked ELF from the project’s reference-stage ELF. Specify and check every legitimate candidate ownership or symbol change; identical counts are not identical graphs.
3. Require independent repeat positives and an assembly shadow, plus a separate changed-source negative for each candidate. Record which exact assertion each control exercises. Neither the test harness nor an assembly-only stand-in may be counted as reconstructed C.
4. Require complete, unchanged hosted **Decomp ROM-free regression** on the exact proposed merge revision, with run URL and tested SHA. Recheck when base or head changes; an older green run or a partial local suite is not the gate. Require separately reviewed native and CI evidence before any atomic update of source, proof, inventory and counts.

## Disposition

This draft is the **policy discussion only**. It contains no adoption vote, build authorization, release pin, validator change, source promotion or native result for a future release. The custodian and independent reviewer, exact future boundary, two verified restore records, and maintainer decision would need their own dated record. A later release would need a separate decision and proof against its own revision. Public review should receive sanitized receipts, not ROMs, proprietary toolchains, private archive links, credentials or raw dumps.
