import tempfile
import unittest
from pathlib import Path
from scripts.cross_region_adapt import infer_addend_variants, mapped_headers

class TestAdapt(unittest.TestCase):
    def test_addend_scalar(self):
        s='extern s32 D_example;\nvoid f(void) { D_example = 0; }\n'
        g=bytes.fromhex('3c010000ac20000003e0000800000000')
        r=bytes.fromhex('3c010000ac20004803e0000800000000')
        rel=[(0,'R_MIPS_HI16','D_example'),(4,'R_MIPS_LO16','D_example')]
        out=infer_addend_variants(s,g,r,rel,rel,16)
        self.assertEqual(len(out),1)
        self.assertIn('extern s32 D_example[];',out[0].source)
        self.assertIn('D_example[0x12] = 0;',out[0].source)
        # Ambiguous use, different relocation identity, non-addend instruction,
        # nonzero prior addend and unaligned addend all fail closed.
        self.assertFalse(infer_addend_variants(s.replace('= 0','+= D_example'),g,r,rel,rel,16))
        self.assertFalse(infer_addend_variants(s,g,r,rel,rel[:1],16))
        self.assertFalse(infer_addend_variants(s,g,bytes.fromhex('3c010000ac20004803e0000800000001'),rel,rel,16))
        self.assertFalse(infer_addend_variants(s,r,g,rel,rel,16))
        self.assertFalse(infer_addend_variants(s,g,bytes.fromhex('3c010000ac20004903e0000800000000'),rel,rel,16))
    def test_signed_low(self):
        g=bytes.fromhex('3c010000a0200000');r=bytes.fromhex('3c010004a020addf')
        rel=[(0,'R_MIPS_HI16','g_system'),(4,'R_MIPS_LO16','g_system')]
        out=infer_addend_variants('extern s8 g_system;\nvoid f(void){g_system=1;}\n',g,r,rel,rel,8)
        self.assertIn('g_system[0x3ADDF]',out[0].source)
    def test_recursive_headers(self):
        with tempfile.TemporaryDirectory() as t:
            root=Path(t); src=root/'source'; dst=root/'out'; src.mkdir(); dst.mkdir(); (src/'sub').mkdir()
            (src/'a.h').write_text('#include "sub/b.h"\n#include "common.h"\n')
            (src/'sub/b.h').write_text('extern int OLD;\n#include "b.h"\n')
            got=mapped_headers('#include "a.h"',src,dst,(),lambda t:t.replace('OLD','NEW'))
            self.assertEqual(set(got),{'a.h','sub/b.h'})
            self.assertIn(b'NEW',got['sub/b.h'])
            with self.assertRaises(ValueError):mapped_headers('#include "../outside.h"',src,dst,(),lambda t:t)

if __name__=='__main__':unittest.main()
