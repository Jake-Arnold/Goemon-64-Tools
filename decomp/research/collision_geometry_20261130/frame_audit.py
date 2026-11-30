#!/usr/bin/env python3
"""Read-only audit of two locally captured original-ROM graphics snapshots.

No debugger integration, emulator attachment, memory writes or ROM patch.
Snapshots must be guest-byte-order RDRAM taken while stopped at the named PC.
The camera path is a candidate; a passing audit is not rendering authorization.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import struct
from dataclasses import dataclass
from pathlib import Path
try:
    from . import collision_decode as c
except ImportError:
    import collision_decode as c

STRIDE = 0x1D6D8
COMMAND_CEILING = 0x14C80
MATRIX_CEILING = 0x1D380
BANK_INDEX = 0x3ADB2
SUBMISSION_GENERATION = 0x3ADB8
# Graphics root, command cursor, matrix cursor, camera observation PC,
# normal main-loop prefinaliser call PC, frame allocator entry.
PROFILES = {
    'usa': (0x8015C5C8, 0x8015C5CC, 0x80168504, 0x80018144, 0x80000C80, 0x80016950),
    'japan_0': (0x80161DB8, 0x80161DBC, 0x8016DCE4, 0x80017CD4, 0x80000C40, 0x800164E0),
}


def guest_offset(addr, size, total):
    if not 0x80000000 <= addr <= 0x80000000 + total - size:
        raise ValueError('invalid guest span')
    return addr - 0x80000000


@dataclass(frozen=True)
class Bank:
    root: int
    index: int
    generation: int
    start: int
    cursor: int
    matrix_cursor: int


def read_bank(ram, region):
    if len(ram) not in (0x400000, 0x800000):
        raise ValueError('expected complete 4 or 8 MiB big-endian RDRAM')
    def read(addr, fmt):
        return struct.unpack_from(fmt, ram, guest_offset(addr, struct.calcsize(fmt), len(ram)))[0]
    root_slot, cursor_slot, matrix_slot, *_ = PROFILES[region]
    root, cursor, matrix = (read(a, '>I') for a in (root_slot, cursor_slot, matrix_slot))
    if root % 8:
        raise ValueError('unaligned graphics root')
    guest_offset(root, SUBMISSION_GENERATION+2, len(ram))
    index = read(root+BANK_INDEX, '>h')
    if index not in (0, 1):
        raise ValueError('bank index outside original double buffer')
    start = root + STRIDE*index
    guest_offset(start, STRIDE, len(ram))
    if not start <= cursor <= start+COMMAND_CEILING or (cursor-start)%8:
        raise ValueError('command cursor outside candidate region')
    if not start+COMMAND_CEILING <= matrix <= start+MATRIX_CEILING or (matrix-start-COMMAND_CEILING)%64:
        raise ValueError('matrix cursor outside candidate region')
    return Bank(root, index, read(root+SUBMISSION_GENERATION, '>H'), start, cursor, matrix)


def camera_records(ram, bank):
    """Identify the four contiguous matrix allocations used by this caller.

    Inspect the root command prefix, not nested lists. The final modelview
    load is required at the exact observation PC. Matrix addresses are physical (the original code adds 0x80000000
    to KSEG0 pointers or masks them); no segment binding is guessed.
    """
    base = bank.matrix_cursor-256
    if base < bank.start+COMMAND_CEILING:
        raise ValueError('camera allocation absent')
    off = guest_offset(bank.start, bank.cursor-bank.start, len(ram))
    words = list(struct.iter_unpack('>II', ram[off:off+bank.cursor-bank.start]))
    if not words or words[-1] != (0x01020040, (base+128)&0x1fffffff):
        raise ValueError('expected final camera modelview load missing')
    expected = [(0x01030040,base&0x1fffffff),(0x01010040,(base+192)&0x1fffffff)]
    found=[]
    end=len(words)-1
    for opcode,addr in reversed(expected):
        ix=next((i for i in range(end-1,-1,-1) if words[i] == (opcode,addr)),None)
        if ix is None: raise ValueError('camera matrix command missing')
        found.append(ix);end=ix
    projection_index=found[-1]
    multiply = [i for i in range(projection_index+1,found[0]) if words[i] == (0x01010040,(base+64)&0x1fffffff)]
    viewport=next((i for i in range(projection_index-1,-1,-1) if words[i][0]==0x03800010),None)
    if viewport is None: raise ValueError('viewport command missing')
    # Do not infer viewport memory or nested-list state from the address word.
    data_off=guest_offset(base,256,len(ram))
    return dict(matrix_base=base, projection_command=projection_index, viewport_command=viewport,
                extra_projection_multiply=bool(multiply), modelview_command=len(words)-1,
                matrix_sha256=hashlib.sha256(ram[data_off:data_off+256]).hexdigest())


def audit_pair(camera, final, region, camera_pc, final_pc, command_bytes=160, vertex_bytes=816):
    _,_,_,expected_camera,expected_final,_=PROFILES[region]
    if (camera_pc,final_pc)!=(expected_camera,expected_final):
        raise ValueError('wrong observation PCs')
    if len(camera)!=len(final):
        raise ValueError('RDRAM sizes differ')
    a,b=read_bank(camera,region),read_bank(final,region)
    if (a.root,a.index,a.generation)!=(b.root,b.index,b.generation) or b.cursor<a.cursor or b.matrix_cursor<a.matrix_cursor:
        raise ValueError('graphics bank/generation changed or rewound')
    records=camera_records(camera,a)
    start=guest_offset(a.start,a.cursor-a.start,len(camera))
    end=start+a.cursor-a.start
    if camera[start:end]!=final[start:end]:
        raise ValueError('root command prefix changed')
    mo=guest_offset(records['matrix_base'],256,len(final))
    if hashlib.sha256(final[mo:mo+256]).hexdigest()!=records['matrix_sha256']:
        raise ValueError('candidate camera matrices changed')
    if not 0<command_bytes<=0x14c80 or command_bytes%8 or not 0<vertex_bytes<=0x14c80 or vertex_bytes%16:
        raise ValueError('invalid packet sizes')
    # Allow 128 extra command bytes for unverified graphics state setup and
    # 16 bytes for the original finaliser. This is a planning estimate only.
    vertex_start=(b.start+COMMAND_CEILING-vertex_bytes)&~15
    room=vertex_start-(b.cursor+command_bytes+128+16)
    return dict(region=region,bank=b.index,generation=b.generation,root_prefix_preserved=True,
                candidate_camera=records,used_command_bytes=b.cursor-b.start,
                theoretical_command_region_remaining=b.start+COMMAND_CEILING-b.cursor,
                estimated_packet_slack=room,packet_fits_estimate=room>=0,
                live_hook_authorized=False,
                caveat='Matrix/cursor evidence only; scene identity, command-tail ownership, RSP state and live rendering remain unverified')


def authenticate(rom, ram, region):
    for pc in PROFILES[region][3:]:
        offset=pc-0x80000000+0xC00
        actual=guest_offset(pc,32,len(ram))
        if ram[actual:actual+32]!=rom[offset:offset+32]:
            raise ValueError('original code signature mismatch')


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('rom',type=Path);p.add_argument('camera_ram',type=Path);p.add_argument('final_ram',type=Path)
    p.add_argument('--camera-pc',type=lambda x:int(x,0),required=True)
    p.add_argument('--final-pc',type=lambda x:int(x,0),required=True)
    a=p.parse_args();rom=a.rom.read_bytes();sha=hashlib.sha1(rom).hexdigest()
    if len(rom)!=33554432 or sha not in c.ROM_PROFILES:p.error('exact original expanded ROM required')
    region,_=c.ROM_PROFILES[sha]
    ca,fi=a.camera_ram.read_bytes(),a.final_ram.read_bytes()
    authenticate(rom,ca,region);authenticate(rom,fi,region)
    print(json.dumps(audit_pair(ca,fi,region,a.camera_pc,a.final_pc),indent=2))

if __name__=='__main__':main()
