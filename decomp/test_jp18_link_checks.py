import unittest
from unittest.mock import patch
from types import SimpleNamespace

from decomp.research.jpwhole18_20261212 import link_contract as c, link_checks as checks


def section(kind=0, flags=0, offset=0, size=0, link=0, width=0):
    return (0, kind, flags, 0, offset, size, link, 0, 0, width)


def symbol(name, value=0, size=0, kind=1, binding=1, index=0):
    return SimpleNamespace(name=name, value=value, size=size, kind=kind, binding=binding, section=index)


class PhysicalChecks(unittest.TestCase):
    def test_reject_payload_relocations_and_extra_symbols(self):
        image = SimpleNamespace(kind=1, names=[".text", ".reginfo"],
                                sections=[section(), section(0x70000006, 2, size=24)],
                                symbols=[symbol(c.ALIAS, c.ALIAS_VMA, kind=2, index=0xfff1)])
        checks.validate_witness(image)
        text, metadata = image.sections
        for altered in ([section(size=4), metadata], [text, section(9)], [text, section(1, 2, size=24)]):
            image.sections = altered
            with self.assertRaises(ValueError):
                checks.validate_witness(image)
        image.sections = [text, metadata]
        image.symbols.append(symbol("extra"))
        with self.assertRaises(ValueError):
            checks.validate_witness(image)

    def test_exact_seven_byte_predicted_restoration(self):
        complete = []
        for function, (_, labels) in c.GROUPS.items():
            with self.subTest(function=function):
                symbols = [symbol(name, size=size) for name, size in labels.items()]
                image = SimpleNamespace(kind=1, names=[".symtab", ".strtab"],
                                        sections=[section(2, offset=32, link=1, width=16), section()],
                                        symbol_tables={0: symbols})
                before = bytearray(128)
                offsets = {32 + 16*i + 12 for i in range(len(symbols))}
                for i in offsets:
                    before[i] = 0x11
                with patch.object(checks, "Elf32", return_value=image):
                    after, results = checks.predict_guards(function, before)
                    self.assertEqual(offsets, {i for i, (a, b) in enumerate(zip(before, after)) if a != b})
                    self.assertTrue(all(after[i] == 0x10 for i in offsets))
                    self.assertTrue(all(before[i] == 0x11 for i in offsets))
                    complete.extend(results)
                    symbols[0].size += 1
                    with self.assertRaises(ValueError):
                        checks.predict_guards(function, before)
        checks.require_guard_set(list(reversed(complete)), complete)
        with self.assertRaises(ValueError):
            checks.require_guard_set([dict(complete[0], st_info_bytes_changed=2), *complete[1:]], complete)
