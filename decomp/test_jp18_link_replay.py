from pathlib import Path
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

from decomp.research.jpwhole18_20261212 import link_replay as r


class ReplayDispatch(unittest.TestCase):
    def test_only_expected_phase_and_plan_can_reach_link(self):
        with TemporaryDirectory() as temp:
            co, work = (Path(temp) / name for name in ("checkout", "trial"))
            co.mkdir()
            work.mkdir()
            with patch.object(r, "_pin"), patch.object(r, "_hash", return_value=r._PLAN):
                link = r.LinkReplay(co, work, "/test/uv")
                plan = r.contract.SELECTOR
                valid = (co, r.scope.REGION, plan, [str(r.layout.ELF.with_suffix(".z64"))],
                         work / "link-retry.log", "/test/uv", 1)
                for position, value in ((0, co / "child"), (1, "usa"),
                                        (3, ["unexpected"]), (4, work / "metadata-relink.log"),
                                        (5, "/other/uv"), (6, 2)):
                    call = list(valid)
                    call[position] = value
                    with self.assertRaisesRegex(ValueError, "unexpected JP18 link request"):
                        link(*call)
                link.phase = 2
                with self.assertRaisesRegex(ValueError, "unexpected JP18 link request"):
                    link(*valid)

    def test_incomplete_receipt_fails(self):
        link = object.__new__(r.LinkReplay)
        link.phase, link.expected = 1, []
        with self.assertRaisesRegex(ValueError, "incomplete"):
            link.verify_receipt({"status": "PASSED_G2_LOCAL", "candidate_elf_sha256": r._FINAL})
