import struct
import unittest

try:
    from .owner_dual_reference import padding_only
except ImportError:
    from owner_dual_reference import padding_only


class TrailerGuard(unittest.TestCase):
    def make(self):
        raw = bytearray(1408)
        raw[:7] = b"\x7fELF\x01\x02\x01"
        struct.pack_into(">I", raw, 32, 52)
        struct.pack_into(">H", raw, 46, 40)
        layouts = {".text": (1, 256, 864, 16), ".rodata": (2, 1120, 144, 16)}
        for name, length in ((".text", 852), (".rodata", 132)):
            idx, offset, padded, _ = layouts[name]
            struct.pack_into(">I", raw, 52+40*idx+20, padded)
            raw[offset:offset+length] = b"\x37"*length
        return bytes(raw), layouts

    def test_only_two_metadata_bytes(self):
        old, layout = self.make()
        new, sites = padding_only(old, layout)
        self.assertEqual(len(new),len(old))
        self.assertEqual(len(sites),2)
        self.assertEqual(new[256:],old[256:])

    def test_each_nonzero_padding_rejected(self):
        old, layout = self.make()
        for name in layout:
            with self.subTest(name=name):
                raw = bytearray(old); _, off, total, _ = layout[name]
                raw[off+total-1] = 1
                with self.assertRaisesRegex(ValueError,"trailing alignment zeros"):
                    padding_only(raw,layout)

    def test_unexpected_header_size_rejected(self):
        old,layout=self.make(); raw=bytearray(old)
        struct.pack_into(">I",raw,52+40+20,860)
        with self.assertRaisesRegex(ValueError,"section header drift"):
            padding_only(raw,layout)

class DurableTrialGuard(unittest.TestCase):
    def test_no_adoption_in_shared_parent_symlink(self):
        from pathlib import Path
        from tempfile import TemporaryDirectory
        try:
            from .trial import apply_durable
        except ImportError:
            from trial import apply_durable
        with TemporaryDirectory() as w:
            d=Path(w);co=d/"isolated";co.mkdir();p=d/"different_tree";p.mkdir()
            (co/".splat").symlink_to(p)
            with self.assertRaisesRegex(ValueError,"aliased"):
                apply_durable(co,None,None,None,None,None,None,None,None,None)

    def test_adopt_requires_published_archive_at_entry(self):
        try:
            from .trial import trial
        except ImportError:
            from trial import trial
        with self.assertRaisesRegex(ValueError,"published archive"):
            trial(None,None,None,None,None,None,adopt=True)


if __name__ == "__main__":
    unittest.main()
