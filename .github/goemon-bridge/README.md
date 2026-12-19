# Goemon review proof hydration

The GitHub connector can carry a small source/proof commit but not the entire
generated `decomp/results/combined.json`. The bridge **reconstructs the locally
verified bytes** from a compact Git binary delta. It does not generate evidence,
verify the private native builds, change any proof requirements, or merge PRs.

## Install once

This is a repository automation change, not native decomp or Toolkit runtime.
GitHub runs `issue_comment` from the repository default branch. The default at
installation is `stable/toolkit`, so open a dedicated `toolkit/goemon-proof-bridge`
PR against it containing only the new `.github` files and the progress entry.
Do not combine branch histories or modify the decomp CI. Before activating,
confirm the protected default branch, allowlisted checkout action, and that the
repository permits its Actions token to write review branches. Keep prevention
of direct stable-branch writes and the Decomp ROM-free regression checks.

## Use for a verified promotion

1. Complete native verification, private backups, and the normal projection
   locally. Pin the live `stable/decomp` SHA; stage all source and proof changes
   on its own `decomp/<topic>` branch. Leave the branch's original
   `decomp/results/combined.json` identical to the pinned base when uploading
   with the connector.
2. With `pack.py` and `hydrate.py` in the same trusted directory, generate the
   transport packet from the original and locally validated output:
   ```sh
   python3 .github/goemon-bridge/pack.py --base "$STABLE_DECOMP_SHA" \
     --before "$PINNED_BASE_COMBINED" --after "$VERIFIED_RESULT_COMBINED" \
     --output decomp/results/goemon-proof-bridge.json
   ```
   Commit the packet alongside the remaining small files to the review branch.
   Keep the locally generated output digest to compare after hydration.
3. Open an **owner-authored draft PR** against `stable/decomp`, and post this exact
   one-line comment using the owner's GitHub connection:
   ```text
   /goemon-hydrate-proof <full SHA of draft review head>
   ```
   The job creates a single child commit on that exact review head and consumes
   the packet. It never pushes to either stable branch or approves or merges a PR.
   It refuses changed head/base, a stale or oversized packet, a fork, a different
   author, surprising file changes, or hash mismatch. If rejected, inspect the
   workflow, reopen the scope only if appropriate, and revalidate against the
   current canonical base before preparing a new packet.
4. Verify the remote proof blob against the locally recorded output SHA-256 and
   the changed paths against the expected tree. Then mark the draft ready via
   the owner's GitHub connector. The existing `ready_for_review` trigger starts
   the normal Decomp ROM-free regression on the new merge candidate. Do not
   assume that a push by the built-in Actions token triggers that suite. Verify
   the exact merge candidate and required review checks before any merge.

The privileged workflow checks out only the pinned, trusted default-branch
bridge. The review tree is read via Git index/object plumbing, never checked out
or executed. Only the canonical proof path is hydrated and the packet removed;
the original proof and final byte identity are pinned. Candidate proof data
remains untrusted pending standard CI. Public repo reads are unauthenticated and
the workflow injects its repository-scoped, short-lived token into only the
leased push subprocess. No personal PAT or stored Git credential is needed.
Git cannot atomically hold the canonical base during a review-branch push; the
CI/merge gate must still reject a changed base. If the repository becomes private
or the default branch changes, the current implementation fails closed and
needs review.

## Validation

Run `python3 -m unittest discover -s .github/goemon-bridge -v` from the trusted
checkout. Included tests exercise a bare-index round trip, wrong output and
base pins, a changed head proof, wrong author/fork or target branch, an extra
diff, size cap, symlink, and stale push lease. A draft test on GitHub is still
required after installation; local checks do not prove hosted token policies.
