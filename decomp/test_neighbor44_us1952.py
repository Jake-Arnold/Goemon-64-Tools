"""ROM-free trust-boundary tests for the single-function IDO asset adapter."""
import struct
import unittest

from decomp.research.neighbor5_20261205 import us1952 as u


def elf(direct=False, extra=False, reference_asset=False, wrong=False):
    # Tiny synthetic MIPS ELF32 REL: not copied from a retail ROM or IDO object.
    names=['','.shstrtab','.strtab','.symtab','.text','.rel.text']
    strings=lambda ns: b'\0'.join(n.encode() for n in ns)+b'\0'
    shs=strings(names)
    syms=['',u.NAME,*[v[0] for v in u.FIXED]]+(['other_defined'] if extra else [])
    strs=strings(syms)
    sym=b'\0'*16+struct.pack('>IIIBBH',strs.index(u.NAME.encode()),0,4,0x12,0,4)
    for name,val,*_ in u.FIXED:
        sym += struct.pack('>IIIBBH',strs.index(name.encode()),0 if direct else val+int(wrong),
                           0,0x11,0,0 if direct else 0xfff1)
    if extra:
        sym += struct.pack('>IIIBBH',strs.index(b'other_defined'),0,0,0x10,0,4)
    data=bytearray(52)
    data[:7]=b'\x7fELF\x01\x02\x01'
    struct.pack_into('>HHI',data,16,1,8,1)
    payload=[b'',shs,strs,sym,b'\x03\xe0\x00\x08',struct.pack('>II',0,(2 if reference_asset else 1)<<8|4)]
    heads=[]
    for name,kind,body,link,info,es in zip(names,[0,3,3,2,1,9],payload,[0,0,0,2,0,3],
                                           [0,0,0,1,0,4],[0,1,1,16,0,8]):
        heads.append(struct.pack('>10I',shs.index(name.encode()+b'\0'),kind,0,0,len(data),len(body),link,info,1,es))
        data.extend(body)
    struct.pack_into('>I',data,32,len(data))
    struct.pack_into('>HHH',data,46,40,len(heads),1)
    return bytes(data)+b''.join(heads)


class AssetScope(unittest.TestCase):
    def test_manifest_scope(self):
        row=dict(name=u.NAME,region='usa',owner='66C250.s',rom_offset=u.OFF,vma=u.VMA,original_bytes=u.SIZE,
                 code_sha256=u.CODE,relocation_count=199,source_sha256=u.SOURCE,negative_sha256=u.NEGATIVE,flags=u.FLAGS)
        u.scope(row)
        for k,v in [('name','unrelated'),('region','japan_0'),('owner','other.s'),('rom_offset',u.OFF+4),
                    ('vma',u.VMA+4),('original_bytes',u.SIZE-4),('code_sha256','0'),('source_sha256','1'),
                    ('negative_sha256','2'),('relocation_count',203),('flags',u.FLAGS+['-g3']),
                    ('headers_sha256',{'surprise.h':'bad'}),('nonstandard_sdk_flags',True)]:
            with self.subTest(field=k):
                with self.assertRaises(ValueError):
                    u.scope({**row,k:v})

    def test_metadata_restores_only_direct_declarations(self):
        raw,direct=elf(),elf(direct=True)
        result,count=u.unexport(raw,direct)
        self.assertEqual(result,direct)
        self.assertEqual(count,8)

    def test_rejects_referenced_binding_and_nonlocal_changes(self):
        for candidate in [elf(reference_asset=True),elf(extra=True),elf(wrong=True),elf(direct=True)]:
            with self.assertRaises(ValueError):
                u.unexport(candidate,elf(direct=True))
        with self.assertRaises(ValueError):
            u.unexport(elf(),elf())
