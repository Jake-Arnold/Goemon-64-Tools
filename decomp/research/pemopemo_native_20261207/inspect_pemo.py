#!/usr/bin/env python3
"""Read-only original-ROM validation of Pemo Pemo's four-word check.

No ROM, code bytes, or extracted assets are included in this kit.
Supply authenticated 32MiB expanded ROMs from your private build environment.
"""
import argparse
import hashlib
from pathlib import Path

REGIONS = {
    'usa': {'sha1': '6ea0ed71032ce08fc2745f412d84936382197494',
            'overlay': 0x7295A0, 'state': 0x729630, 'gate': 0x729670,
            'gamedata': 0x8015C608, 'motion': 0x72A280},
    'japan_0': {'sha1': '6f8745fecc3a5e7d4918c7a73353eb0726116ded',
                'overlay': 0x72D9C0, 'state': 0x72DA50, 'gate': 0x72DA90,
                'gamedata': 0x80161DF8, 'motion': 0x72E65C},
}

def word(rom, ofs):
    return int.from_bytes(rom[ofs:ofs+4], 'big')

def sign16(x):
    return x - 0x10000 if x & 0x8000 else x

def inspect(path, region):
    info = REGIONS[region]
    rom = Path(path).read_bytes()
    actual = hashlib.sha1(rom).hexdigest()
    assert len(rom) == 33554432 and actual == info['sha1'], (region, actual)
    gate = info['gate']
    lui, addiu = word(rom, gate), word(rom, gate + 4)
    assert lui >> 26 == 0xf and (lui >> 16) & 31 == 2
    assert addiu >> 26 == 9 and ((addiu >> 21) & 31) == 2
    base = ((lui & 0xffff) << 16) + sign16(addiu & 0xffff)
    assert base == info['gamedata'], (region, hex(base))
    for i, loc in enumerate((8, 0x1c, 0x28, 0x34)):
        inst = word(rom, gate + loc)
        assert inst >> 26 == 0x23 and (inst >> 21) & 31 == 2
        assert inst & 0xffff == 0x250 + 4*i
    print(f'{region}: verified original 32MiB ROM {actual}')
    print(f'  actor overlay {info["overlay"]:#x}, state function {info["state"]:#x}, gate {gate:#x}')
    print(f'  four u32 nonzero tests at: ' + ', '.join(hex(base + 0x250 + 4*i) for i in range(4)))
    print(f'  actor-motion helper starts at {info["motion"]:#x}')

def compare(candidate_file, rom_file, start, skip=0):
    candidate = Path(candidate_file).read_bytes()[skip:]
    rom = Path(rom_file).read_bytes()[start:start+196]
    length = min(len(candidate),len(rom))
    exact = next((i for i in range(length) if candidate[i] != rom[i]), length)
    print(f'  compiled motion: candidate {len(candidate)} bytes; original 196; byte-exact prefix {exact}')
    assert exact == 80 and len(candidate) == 192  # known research-only checkpoint

if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('--usa', required=True, help='USA expanded 32MiB ROM')
    ap.add_argument('--japan', required=True, help='Japan expanded 32MiB ROM')
    ap.add_argument('--usa-candidate', help='linked USA candidate raw .text binary')
    ap.add_argument('--japan-candidate', help='linked Japan candidate raw .text binary; skip 4-byte ld padding')
    a = ap.parse_args()
    inspect(a.usa, 'usa')
    inspect(a.japan, 'japan_0')
    if a.usa_candidate: compare(a.usa_candidate,a.usa,REGIONS['usa']['motion'])
    if a.japan_candidate: compare(a.japan_candidate,a.japan,REGIONS['japan_0']['motion'],skip=4)
