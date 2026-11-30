#!/usr/bin/env python3
"""Experimental Mupen64Plus 2.6 console debugger collector; no guest writes.

Uses a dedicated emulator process and only read/execute-breakpoint commands.
Returns a scoped JSON audit with decoded camera matrices, never a raw RAM dump.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import re
import struct
from pathlib import Path
try:
    from . import frame_audit as a
except ImportError:
    import frame_audit as a

PROMPT = r'\(dbg\) '
STOP = r'PC at 0x([0-9a-fA-F]{8})\.'
RETAIL = {'df8083a54296b8c151917c5333e1c85f014a2a66':'usa',
          '9843ee979b5f6c80f5eda85df0baed9ae7c4e73b':'japan_0'}
SIGNATURES = {
    'usa': ('fa806a7ac52718047e9d1a6bfec21da3fd658767c21ec6d903ec16b30a68fe9f',
            'ea78edc6a2326e95bf456c28096c310635e16398b13d0bdb48e0040ba132f7b6',
            '4de5cc3b9497e06e7595135312d1ccfae29582eecf317350fb8f7d6d53fa761d'),
    'japan_0': ('fa806a7ac52718047e9d1a6bfec21da3fd658767c21ec6d903ec16b30a68fe9f',
                '2402d6942d966dc95ac01e039a8ca62e59bd1b38a032f0c0ac97800e6083c017',
                '5c64af4def2dfd3c3be27fbbfbdf544df1c3b57ecdc8f45b072882bed65fdd50')}
TABLE_SLOTS = {'usa':0x80168F60,'japan_0':0x8016E740}
WALL_HASHES = ('a1fec0092f7131a0774bfd90bffc0d941672737920484263308428c10ce669a5',
               '219db2a88a664440202216d4ed6550434e33e42641038db932fadf9fc35eb01a')
RAM_SIZE = 0x400000


def parse_words(text, count):
    words = text.split()
    if len(words)!=count or any(not re.fullmatch(r'[0-9a-fA-F]{8}',w) for w in words):
        raise ValueError('unexpected debugger memory response')
    return b''.join(bytes.fromhex(w) for w in words)


class Console:
    def __init__(self, child):
        self.child = child
        self.stopped = False

    def wait_stop(self):
        # The frontend can print its prompt before or after the core callback.
        prompt = False; pc = None
        while not prompt or pc is None:
            which = self.child.expect([PROMPT, STOP])
            if which == 0:
                if prompt: raise RuntimeError('duplicate debugger prompt before stop')
                prompt = True
            else:
                if pc is not None: raise RuntimeError('multiple core stops')
                pc = int(self.child.match.group(1),16)
        self.stopped = True
        if self.pc()!=pc: raise RuntimeError('debugger PC disagrees with stop callback')
        return pc

    def command(self, command):
        self.child.sendline(command)
        self.child.expect(PROMPT)
        return self.child.before.strip()

    def pc(self):
        if not self.stopped: raise RuntimeError('PC read while running')
        m = re.fullmatch(r'PC: ([0-9a-fA-F]{8})', self.command('pc'))
        if not m: raise RuntimeError('invalid PC response')
        return int(m.group(1),16)

    def play(self):
        if not self.stopped: raise RuntimeError('not stopped')
        self.stopped = False
        if self.command('run'): raise RuntimeError('unexpected run response')

    def pause(self):
        if self.stopped: raise RuntimeError('already stopped')
        self.child.sendline('pause')
        return self.wait_stop()

    def add_breakpoint(self, pc):
        if not self.stopped: raise RuntimeError('not stopped')
        if self.command(f'bp add 0x{pc:08X} 0 0x8') != f'Added breakpoint at 0x{pc:08X}.':
            raise RuntimeError('breakpoint not confirmed')

    def advance(self):
        if not self.stopped: raise RuntimeError('not stopped')
        self.stopped = False
        self.child.sendline('run')
        return self.wait_stop()

    def read(self, addr, size):
        if not self.stopped or addr%4 or size<0 or size%4: raise ValueError('invalid or running memory read')
        a.guest_offset(addr,size,RAM_SIZE)
        result = bytearray()
        while size:
            n = min(size//4,256)
            result.extend(parse_words(self.command(f'mem /{n}w {addr:08x}'),n))
            addr += n*4; size -= n*4
        return bytes(result)


def collect(console, region, pc, matrix_base=None):
    if console.pc()!=pc: raise ValueError('wrong stopped PC')
    # Sparse private scratch buffer: fill every span read by frame_audit.
    ram = bytearray(RAM_SIZE)
    def fill(addr,size):
        off=a.guest_offset(addr,size,len(ram)); data=console.read(addr,size)
        if len(data)!=size: raise ValueError('short debugger read')
        ram[off:off+size]=data; return data
    for anchor,expected in zip(a.PROFILES[region][3:],SIGNATURES[region]):
        if hashlib.sha256(fill(anchor,32)).hexdigest()!=expected:
            raise ValueError('original instruction signature mismatch')
    for slot in a.PROFILES[region][:3]: fill(slot,4)
    root=struct.unpack_from('>I',ram,a.PROFILES[region][0]-0x80000000)[0]
    if root%8: raise ValueError('unaligned graphics root')
    a.guest_offset(root,0x3ADFC,len(ram))
    fill(root+0x3ADB0,12)
    selector=fill(root+0x3ADF4,8)
    if (selector[2],struct.unpack_from('>H',selector,4)[0])!=(2,2):
        raise ValueError('not loader selection 2/2 (file 211)')
    bank=a.read_bank(ram,region)
    fill(bank.start,bank.cursor-bank.start)
    base=bank.matrix_cursor-256 if matrix_base is None else matrix_base
    if base<bank.start+a.COMMAND_CEILING or base+256>bank.matrix_cursor:
        raise ValueError('camera matrices outside current allocation')
    fill(base,256)
    pointers=struct.unpack('>II',fill(TABLE_SLOTS[region],8))
    matches=False
    if pointers[1]-pointers[0]==7540 and all(p%4==0 and 0x80000000<=p<=0x803fffc0 for p in pointers):
        matches=tuple(hashlib.sha256(console.read(p,64)).hexdigest() for p in pointers)==WALL_HASHES
    for slot in a.PROFILES[region][:3]:
        off=slot-0x80000000
        if console.read(slot,4)!=ram[off:off+4]: raise ValueError('graphics roots changed while reading')
    if console.read(root+0x3ADF4,8)!=selector or console.pc()!=pc:
        raise ValueError('selector or PC changed while reading')
    return ram,base,matches


def decode_matrices(ram,base):
    # N64 Mtx packs signed integer halves, then unsigned fractional halves.
    result=[]
    for i in range(4):
        off=a.guest_offset(base+64*i,64,len(ram))
        hi=struct.unpack_from('>16h',ram,off);lo=struct.unpack_from('>16H',ram,off+32)
        result.append([h+l/65536 for h,l in zip(hi,lo)])
    return result


def capture_pair(console,region,limit=60):
    if not 1<=limit<=60: raise ValueError('stop budget outside 1..60')
    camera_pc,final_pc=a.PROFILES[region][3:5]
    console.add_breakpoint(camera_pc);console.add_breakpoint(final_pc)
    camera=None; reason='no camera stop in selected scene'
    for _ in range(limit):
        pc=console.advance()
        try:
            if pc==camera_pc:
                camera=collect(console,region,pc)
                a.camera_records(camera[0],a.read_bank(camera[0],region))
            elif pc==final_pc and camera is not None:
                final=collect(console,region,pc,camera[1])
                report=a.audit_pair(camera[0],final[0],region,camera_pc,final_pc)
                report.update(schema='goemon-console-camera-audit-v1',camera_pc=hex(camera_pc),final_pc=hex(final_pc),
                    loader_selection=[2,2],collision_prefix_match_at_camera=camera[2],collision_prefix_match_at_final=final[2],
                    candidate_matrices_row_major=decode_matrices(camera[0],camera[1]),
                    observation='console callback PCs; sparse stopped reads; not injection authorization')
                return report
            elif pc==final_pc:
                camera=None
            else: raise RuntimeError('unexpected breakpoint PC')
        except ValueError as exc:
            camera=None;reason=str(exc)
    raise RuntimeError(f'no valid same-bank camera/final pair after {limit} stops: {reason}')


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('rom',type=Path,help='original 16 MiB big-endian retail ROM')
    p.add_argument('--out',type=Path,required=True)
    p.add_argument('--emulator',default='mupen64plus');p.add_argument('--corelib')
    p.add_argument('--configdir');p.add_argument('--plugindir')
    args=p.parse_args();data=args.rom.read_bytes();region=RETAIL.get(hashlib.sha1(data).hexdigest())
    if len(data)!=0x1000000 or not region:p.error('exact normalized original retail ROM required')
    if args.out.exists():p.error('output already exists')
    import pexpect
    argv=['--debug','--emumode','0','--nosaveoptions']
    for name in ('corelib','configdir','plugindir'):
        value=getattr(args,name)
        if value:argv.extend(['--'+name,value])
    child=pexpect.spawn(args.emulator,argv+[str(args.rom.resolve())],encoding='utf-8',codec_errors='replace',echo=False,timeout=30)
    console=Console(child)
    try:
        console.wait_stop();console.play()
        input('Play to the wall-running location (loader selection 2/2). Return here and press Enter. Do not load states during capture. ')
        console.pause();report=capture_pair(console,region)
        with args.out.open('x') as f:json.dump(report,f,indent=2);f.write('\n')
        print(f'Scoped audit saved to {args.out}. Emulator will close.')
    finally:
        # Dedicated process only. Force cleanup if debugger is unresponsive.
        if child.isalive() and console.stopped:
            child.sendline('quit')
            try:child.expect(pexpect.EOF,timeout=5)
            except pexpect.ExceptionPexpect:pass
        child.close(force=True)

if __name__=='__main__':main()
