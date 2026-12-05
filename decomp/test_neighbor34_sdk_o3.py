import json
import unittest
from pathlib import Path

from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.neighbor7_20261205.sdk_scope import KEYS, sdk_o3_audio_allowed


class Neighbor34SDKScope(unittest.TestCase):
    def test_only_original_six_can_use_o3(self):
        path = Path(__file__).parent / "research/neighbor7_20261205"
        for region, other in (("usa", "japan_0"), ("japan_0", "usa")):
            rows = json.loads((path / f"{region}-candidates.json").read_text())
            enabled = [row for row in rows if sdk_o3_audio_allowed("neighbor34", "neighbor34", region, row, FLAGS)]
            self.assertEqual({r["name"] for r in enabled}, {"alSynSetFXParam", "alResampleNew", "alEnvmixerNew"})
            for row in enabled:
                for key in KEYS:
                    self.assertFalse(sdk_o3_audio_allowed("neighbor34", "neighbor34", region, {**row, key: None}, FLAGS))
                self.assertFalse(sdk_o3_audio_allowed("neighbor34", "neighbor34", other, row, FLAGS))
                self.assertFalse(sdk_o3_audio_allowed("neighbor34", "wrong", region, row, FLAGS))
                self.assertFalse(sdk_o3_audio_allowed("wrong", "neighbor34", region, row, FLAGS))
                self.assertFalse(sdk_o3_audio_allowed("neighbor34", "neighbor34", region, {**row, "flags": FLAGS}, FLAGS))
                self.assertFalse(sdk_o3_audio_allowed("neighbor34", "neighbor34", region, {**row, "flags": [*row["flags"], "-g3"]}, FLAGS))


class Neighbor34InheritedFile32(unittest.TestCase):
    def test_relink_requires_exact_predecessor_and_inherited_owner(self):
        from decomp.research.neighbor6_20261205.inline_label import IDENTITY, LABEL
        from decomp.research.neighbor7_20261205.inherited_label import PRIOR_ELF, SIBLING, require_inherited_receipt

        root = Path(__file__).parent
        receipt = {
            "symbol": LABEL, "original_identity": IDENTITY,
            "code_and_relocations_unchanged": True,
            "compiler_quirk_outcome": "EXISTING_QUIRK_REPRODUCED",
        }
        good = {"prior_elf_sha256": PRIOR_ELF, "known_metadata_restorations": [receipt]}
        sibling = dict(zip(("name", "rom_offset", "vma", "original_bytes", "code_sha256"), SIBLING), owner="file_32.s")
        require_inherited_receipt(root, [sibling], good)
        for rows, proof in (
            ([{**sibling, "rom_offset": 0x6D2D8C}], good),
            ([{**sibling, "code_sha256": "wrong"}], good),
            ([], {**good, "prior_elf_sha256": "wrong"}),
            ([sibling], {**good, "known_metadata_restorations": []}),
            ([sibling], {**good, "known_metadata_restorations": [{**receipt, "code_and_relocations_unchanged": False}]}),
        ):
            with self.assertRaises(ValueError):
                require_inherited_receipt(root, rows, proof)
