# Japan-0 script assignment handler

`func_8003D77C_3E37C` is 224 original bytes at ROM offset `0x3E37C`.
It resolves a destination script operand and applies an immediate assignment,
addition, subtraction or an indirect copy, returning the advanced script
cursor. The game-level meaning depends on the script that calls it.

The canonical runner uses the exact #376 Japan-0 predecessor, independently
assembled original owner, original compiler and original-address relink.
Both Japan-0 ROM images match exactly. The full raw relocation graph matches
the independent reference. The scoped named graph difference is limited to
the handler and its 15-entry switch table; no general exception is installed.
The altered assignment, incorrect destination, and unsafe padding controls
are rejected. The harness copies must equal the manifest source byte for byte.

Replay through `python -m decomp.run_promotion` with batch and namespace
`jpvm224_20261211`, this research directory, the exact base commit and private
prepared/pristine Japan-0 checkouts. See the promotion runner help for required
paths. Original ROM, assembler owners, binaries, and objects stay private.
