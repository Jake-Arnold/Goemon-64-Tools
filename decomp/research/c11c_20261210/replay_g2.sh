#!/usr/bin/env bash
set -euo pipefail
[[ $# == 4 ]] || { echo "Usage: bash replay_g2.sh USA_4898_SNAPSHOT USA_PRISTINE UV NEW_WORKDIR" >&2; exit 2; }
usa=$(realpath "$1"); us_original=$(realpath "$2"); uv=$(realpath "$3"); work=$(realpath -m "$4")
[[ ! -e "$work" && ! -L "$work" && -x "$uv" ]]
root=$(cd "$(dirname "$0")/../../.." && pwd)
base=0f442a22be6e6d0ebf40817ac45ab17b7b7dc46c
batch=c11c_20261210
tip=$(git -C "$root" log -1 --diff-filter=A --format=%H HEAD -- "decomp/research/$batch/usa-candidates.json")
[[ -n "$tip" ]]
mkdir -- "$work"
kit="$work/prior-kit"; mkdir -- "$kit"
git -C "$root" archive "$base" | tar -x -C "$kit"
git -C "$root" archive "$tip" decomp/run_promotion.py decomp/batch_registry.py "decomp/research/$batch" | tar -x -C "$kit"
cd "$kit"
python -m decomp.run_promotion --batch-id "$batch" --namespace "$batch" --research-dir "research/$batch" --base-commit "$base" \
  --work "$work/trial" --date-tag 20261210 --jobs 2 --uv "$uv" --usa-snapshot "$usa" --usa-pristine "$us_original"
