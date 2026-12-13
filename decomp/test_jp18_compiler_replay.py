import json
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import Mock, patch

from decomp.research.jpwhole18_20261212 import compiler_replay as c, scope


class CompilerReplayTests(unittest.TestCase):
    def test_normal_compilation_and_negative_do_not_use_clock(self):
        project = Path(scope.__file__).resolve().parents[3]
        with TemporaryDirectory() as temp:
            scratch = Path(temp)
            output = scratch / "output"
            root = output / "source" / "decomp"
            slot = output / "slot"
            checkout, trial = slot / "checkout", slot / "trial"
            for path in (root, checkout, trial):
                path.mkdir(parents=True)
            clock = scratch / "clock.so"
            clock.touch()
            rows = json.loads((project / "decomp" / scope.DIRECTORY / "japan_0-candidates.json").read_bytes())
            compiler = Mock()
            with patch.object(c, "read", side_effect=[bytes(64248), json.dumps(rows).encode(), b"ordinary", b"negative"]), \
                 patch.object(c, "toolset", return_value={}), patch.object(c, "present") as clock_compile, \
                 patch("decomp.research.jpwhole18_20261212.link_replay._pin"):
                replay = c.CompilerReplay(checkout, trial, root, scratch, clock, [], compiler)
                row = next(row for row in rows if row["name"] != c.NAME)
                name = row["name"]
                src = checkout / "src" / c.KIT / (name + ".c")
                obj = checkout / "build/japan_0/src" / c.KIT / (name + ".c.o")
                negative = root / scope.DIRECTORY / row["negative_source"]
                args = [checkout / c.TD / "cc", *row["flags"], "-I" + str(root.parent / row["include_dir"]), "-o"]
                log = trial / (name + ".compile.log")
                with self.assertRaisesRegex(ValueError, "argument drift"):
                    replay([*args, obj, negative], checkout, log)
                replay([*args, obj, src], checkout, log)
                replay([*args, trial / (name + ".negative.o"), negative], checkout, trial / (name + ".negative.log"))
                self.assertEqual(compiler.call_count, 2)
                self.assertEqual(compiler.call_args_list[0].args[0][-1], src.relative_to(checkout))
                clock_compile.assert_not_called()
