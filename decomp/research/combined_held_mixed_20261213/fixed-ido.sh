#!/usr/bin/env bash
# Preserve the emitted C bytes; only stabilize asm-processor's random input name.
set -euo pipefail
shopt -s extglob
args=()
found=0
for item; do
  if [[ "$item" =~ /asm_processor[0-9a-f]+-[0-9]+/preprocessed_same-owner[.]c$ ]]; then
    [[ "$found" == 0 && -f "$item" && ! -L "$item" ]]
    [[ "$GOEMON_COMPILER_INPUT" == "$PWD"/build/*/preprocessed_same-owner.c ]]
    install -m 0600 -- "$item" "$GOEMON_COMPILER_INPUT"
    cmp -- "$item" "$GOEMON_COMPILER_INPUT"
    args+=("$GOEMON_COMPILER_INPUT")
    found=1
  else
    args+=("$item")
  fi
done
[[ "$found" == 1 ]]
exec tools/ido-5.3/cc "${args[@]}"
