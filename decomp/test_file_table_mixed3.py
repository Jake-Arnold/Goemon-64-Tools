"""Mixed file-table gate pins both neighboring ASM owners and all target IDs."""
from pathlib import Path
import unittest
from decomp import file_table_mixed3 as m

class FileTableOwnerTests(unittest.TestCase):
    def setUp(self):
        self.template = (Path(m.__file__).with_name("file_table.c")).read_text()
        self.bodies = {name: "unsigned " + name + "(unsigned file_id) { return file_id; }" for name in m.TARGETS}
        self.rows = [{"region":"usa","name":n,"flags":m.FLAGS,"vma":0x80001D68 + m.IDENTITIES[n][0],
                      "rom_offset":0x2968 + m.IDENTITIES[n][0],"original_bytes":m.IDENTITIES[n][1],"owner":"2800.s"} for n in m.TARGETS]

    def test_exact_three_only(self):
        m.validate_rows("usa", self.rows)
        for region, rows in (("japan_0", self.rows),("usa", self.rows[:-1]),("usa", self.rows*2),
                             ("usa", [{**self.rows[0],"original_bytes":4}, *self.rows[1:]]),
                             ("usa", [{**self.rows[0],"owner":"different.s"}, *self.rows[1:]])):
            with self.assertRaises(ValueError): m.validate_rows(region, rows)

    def test_only_known_pragmas_change(self):
        source = m.replacement(self.template, self.bodies)
        self.assertTrue(all(m.pragma(n) in source for n in m.RETAINED))
        self.assertTrue(all(m.pragma(n) not in source for n in m.TARGETS))
        for t, bs in ((self.template + "\n", self.bodies), (self.template, dict(list(self.bodies.items())[:-1])),
                      (self.template, {**self.bodies, next(iter(m.RETAINED)): "bad"}),
                      (self.template, {**self.bodies, next(iter(m.TARGETS)): m.pragma(next(iter(m.RETAINED)))})):
            with self.assertRaises(ValueError): m.replacement(t, bs)

if __name__ == "__main__": unittest.main()
