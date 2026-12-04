# Native texture loader pair

USA `func_80009548_A148` and Japan-0 `func_800093F8_9FF8` are 2,984 bytes each.
They cache image and palette identity, account for a segmented texture bank,
and issue RDP texture and palette commands for 4-, 8-, and 16-bit formats.
The original palette condition 15 → 14 changes one instruction per region.
The two isolated and complete linked region checks were independently run on
the exact #335 predecessor. No gameplay test was claimed. Runtime resource
or ROM bytes are not distributed. Run the standard decomp native promotion
driver with the enclosed candidate manifests, namespace `texload2`, and the
pinned predecessor builds to replay.
