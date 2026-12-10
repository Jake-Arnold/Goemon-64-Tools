#!/usr/bin/env bash
# Scratch-only official G2 replay starting from the published, pre-activation registry.
set -euo pipefail
if [[ $# != 6 ]]; then
  echo 'Usage: bash replay_g2.sh USA_4895_SNAPSHOT USA_PRISTINE JP_4913_SNAPSHOT JP_PRISTINE UV NEW_WORKDIR' >&2
  exit 2
fi
usa=$(realpath "$1"); us_original=$(realpath "$2"); jp=$(realpath "$3"); jp_original=$(realpath "$4")
uv=$(realpath "$5"); work=$(realpath -m "$6")
[[ ! -e "$work" && ! -L "$work" && -x "$uv" ]]
root=$(cd "$(dirname "$0")/../../.." && pwd)
repo=$(git -C "$root" rev-parse --show-toplevel); [[ "$repo" == "$root" ]]
base=158ca160d35ef1c3e59293a7aec485eca358d8bf
batch=gfxcall4_20261210
# Subsequent releases may change the pipeline; use this batch's introducing commit.
tip=$(git -C "$repo" log -1 --diff-filter=A --format=%H HEAD -- "decomp/research/$batch/usa-candidates.json")
[[ -n "$tip" ]] || { echo 'The committed source batch is required.' >&2; exit 1; }
git -C "$repo" cat-file -e "$base^{commit}"
mkdir -- "$work"
kit="$work/prior-kit"; mkdir -- "$kit"
git -C "$repo" archive "$base" | tar -x -C "$kit"
git -C "$repo" archive "$tip" decomp/run_promotion.py decomp/batch_registry.py decomp/research/gfx6_20261210/inherited_label.py "decomp/research/$batch" | tar -x -C "$kit"
cd "$kit"
python -m decomp.run_promotion --batch-id "$batch" --namespace "$batch" --research-dir "research/$batch" --base-commit "$base" \
  --work "$work/trial" --date-tag 20261210 --jobs 2 --uv "$uv" --usa-snapshot "$usa" --usa-pristine "$us_original" \
  --jp-snapshot "$jp" --jp-pristine "$jp_original"
