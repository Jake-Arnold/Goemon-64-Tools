#!/usr/bin/env python3
"""Plan a one-frame F3DEX 1.x wall pass; no live writes or ROM modification.

Uses the original cursor-append convention. The plan is deliberately not an
injection authorisation: unknown list targets, RDP state and storage ownership
must be resolved before execution. Generated data stays private.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import struct
from pathlib import Path
from . import collision_decode as c, render_pack as r, frame_audit as a
from . import console_capture as cc, list_graph

WALL_SIZE = 0x44b0
TREE_OFFSET = 0x1d74
WALL_SHA = 'e487eaf8c18cff507eaf3b061767540e87856f9ce6aef6c2f310f6ae36e1ce8f'
# F3DEX 1.x GBI macros: untextured, unlit, no Z comparison/write, opaque shade.
# Deliberately draws through scenery for first visibility experiment.
STATE = ((0xe7000000,0), (0xb6000000,0xffffffff),
         (0xb7000000,0x00800004), (0xbb000000,0),
         (0xba001402,0), (0xb9000002,0), (0xb9000201,0),
         (0xb900031d,0x0f0a4000), (0xfcffffff,0xfffe793c))


def words(cmds):
    return b''.join(struct.pack('>II',*x) for x in cmds)


def phys(addr,size):
    a.guest_offset(addr,size,cc.RAM_SIZE)
    return addr-0x80000000


def wall_packet(data):
    if len(data)!=WALL_SIZE or hashlib.sha256(data).hexdigest()!=WALL_SHA:
        raise ValueError('full original collision block mismatch')
    resource=c.decode_candidate(data,211,0,TREE_OFFSET,len(data))
    if resource.end!=len(data):raise ValueError('unexpected resource extent')
    v,g,rel,stats=r.build_packet(f for f in c.patches(resource) if f[2]==323)
    if stats['triangles']!=17:raise ValueError('unexpected wall triangle count')
    return v,g,rel,stats


def make_plan(bank, camera_commands, vertex_data, geometry, relocs):
    """Return private bytes to append at cursor; native finaliser is NOT included.

    Root starts by setting segment zero and branches past inline vertices.
    All addresses use physical RDRAM segment zero; no second arena needed.
    Camera commands are copied from the same-frame candidate setup. Geometry
    sublist's ENDDL is removed so original finaliser remains reachable.
    """
    if not bank.start<=bank.cursor<=bank.start+a.COMMAND_CEILING or bank.cursor%8:
        raise ValueError('invalid cursor')
    if not 1<=len(vertex_data)//48<=17 or len(vertex_data)%48:
        raise ValueError('wall-only vertex budget')
    if len(geometry)%8 or geometry[-8:]!=words([(0xb8000000,0)]):
        raise ValueError('geometry terminator absent')
    ops=[w[0] for w in camera_commands]
    if ops not in ([0x03800010,0xbc00000e,0x01030040,0x01010040,0x01020040],
                   [0x03800010,0xbc00000e,0x01030040,0x01010040,0x01010040,0x01020040]):
        raise ValueError('unexpected camera sequence')
    for w0,w1 in camera_commands:
        if w0==0xbc00000e:
            if not 0<w1<=0xffff:raise ValueError('invalid perspective normalization')
            continue
        size=16 if w0==0x03800010 else 64
        if w1%8 or not 0<w1<=cc.RAM_SIZE-size:raise ValueError('invalid physical camera address')
    cursor=bank.cursor
    vertex_start=(cursor+16+15)&~15
    draw_start=vertex_start+len(vertex_data)
    patched=bytearray(geometry[:-8]); expected=set()
    for off,(w0,w1) in enumerate(struct.iter_unpack('>II',patched)):
        if w0>>24==4:
            if w1 or not 1<=(w0>>10)&63<=30:raise ValueError('invalid vertex command')
            expected.add(off*8+4)
        elif w0!=0xbf000000:raise ValueError('unexpected geometry opcode')
    seen=set(); vertex_offset=0
    for rel in relocs:
        pos,off=rel['word_offset'],rel['vertex_offset']
        if pos not in expected or pos in seen or off!=vertex_offset:raise ValueError('bad relocation')
        n=(struct.unpack_from('>I',patched,pos-4)[0]>>10)&63
        if off+16*n>len(vertex_data):raise ValueError('vertex span outside payload')
        struct.pack_into('>I',patched,pos,phys(vertex_start+off,16*n));seen.add(pos);vertex_offset+=16*n
    if seen!=expected or vertex_offset!=len(vertex_data):raise ValueError('incomplete relocations')
    prefix=words([(0xbc000006,0),(0x06010000,phys(draw_start,8))])
    draw=words(STATE)+words(camera_commands)+patched+words([(0xe7000000,0)])
    payload=prefix+bytes(vertex_start-cursor-len(prefix))+vertex_data+draw
    end=cursor+len(payload)
    if end+16>bank.start+a.COMMAND_CEILING:raise ValueError('native terminator would cross command ceiling')
    return payload,dict(append_bytes=len(payload),vertex_bytes=len(vertex_data),
        draw_command_bytes=len(draw),alignment_padding=vertex_start-cursor-16,
        slack_after_original_terminator=bank.start+a.COMMAND_CEILING-end-16,
        # The bytes do not contain a root ENDDL. The normal finaliser appends E9/B8.
        branch_target_offset=draw_start-cursor,new_cursor_delta=len(payload),
        live_hook_authorized=False)


def camera_commands(ram,bank):
    info=a.camera_records(ram,bank); start=bank.start-0x80000000
    cmds=list(struct.iter_unpack('>II',ram[start:start+bank.cursor-bank.start]))
    base=info['matrix_base']-0x80000000
    vp=cmds[info['viewport_command']][1]
    # Original JP default viewport is KSEG0 (80017A3C..80017A50).
    if 0x80000000<=vp<0x80400000:vp-=0x80000000
    norms=[w for w in cmds[info['viewport_command']+1:info['projection_command']] if w[0]==0xbc00000e]
    if len(norms)!=1:raise ValueError('perspective normalization missing or ambiguous')
    expected=[(0x03800010,vp),norms[0],(0x01030040,base)]
    if info['extra_projection_multiply']:expected.append((0x01010040,base+64))
    return expected+[(0x01010040,base+192),(0x01020040,base+128)]


def root_dependencies(ram,bank,tail_start,tail_end):
    """Conservative root-only audit. Never asserts exclusive tail ownership.

    Lists referenced through segment tables and dynamic branches require a
    full graph walk. Count them and report unresolved. Inspect explicit root
    physical pointers for overlap; never read arbitrary MMIO or follow guesses.
    """
    off=bank.start-0x80000000
    cmds=list(struct.iter_unpack('>II',ram[off:off+bank.cursor-bank.start]))
    segment={}; overlaps=[]; unresolved=0; calls=0; image=None
    for i,(x,y) in enumerate(cmds):
        op=x>>24
        if op==0xbc and x&0xff==6:
            slot=(x>>8)&0xffff
            if slot%4==0 and slot//4<16:segment[slot//4]=y&0x1fffffff
        if op in (6,0xb0,0xbe,0xaf):calls+=1;unresolved+=1
        if op==0xb8:unresolved+=1 # Unexpected root end before finaliser.
        if op not in (1,3,4,6,0xfd,0xfe,0xff):continue
        seg=(y>>24)&15
        if y>>24>15 or seg not in segment:unresolved+=1;continue
        address=0x80000000+segment[seg]+(y&0xffffff)
        if op==0xff:image={'width':(x&0xfff)+1,'size_code':(x>>19)&3}
        length=64 if op==1 else x&0xffff if op==3 else (((x>>10)&63)*16 if op==4 else None)
        if length is None:
            # The address alone does not establish texture/framebuffer extent.
            if tail_start<=address<tail_end:overlaps.append(i)
            unresolved+=1
        elif address<tail_end and address+length>tail_start:overlaps.append(i)
    return dict(root_commands=len(cmds),nested_or_dynamic_commands=calls,
        unresolved_root_references=unresolved,explicit_overlap_indices=overlaps,
        last_root_color_image=image,exclusive_tail_proven=False)


def capture_plan(console,region,limit=60):
    camera_pc,final_pc=a.PROFILES[region][3:5]
    console.add_breakpoint(camera_pc);console.add_breakpoint(final_pc)
    camera=None;reason='no matching scene'
    for _ in range(limit):
        pc=console.advance()
        try:
            if pc==camera_pc:
                camera=cc.collect(console,region,pc)
                cmds=camera_commands(camera[0],a.read_bank(camera[0],region))
                if not camera[2]:raise ValueError('camera collision prefix mismatch')
                viewport_before=console.read(0x80000000+cmds[0][1],16)
            elif pc==final_pc and camera is not None:
                final=cc.collect(console,region,pc,camera[1]);bank=a.read_bank(final[0],region)
                audit=a.audit_pair(camera[0],final[0],region,camera_pc,final_pc)
                if not final[2]:raise ValueError('final collision prefix mismatch')
                ptr,tree=struct.unpack('>II',console.read(cc.TABLE_SLOTS[region],8))
                if tree-ptr!=TREE_OFFSET:raise ValueError('wrong collision tree extent')
                v,g,rel,stats=wall_packet(console.read(ptr,WALL_SIZE))
                vp_addr=0x80000000+cmds[0][1]
                viewport_raw=console.read(vp_addr,16)
                if viewport_raw!=viewport_before:raise ValueError('viewport changed across same-frame stops')
                viewport=struct.unpack('>8h',viewport_raw)
                if not (0<viewport[0]<=4096 and 0<viewport[1]<=4096):raise ValueError('invalid candidate viewport scale')
                payload,plan=make_plan(bank,cmds,v,g,rel)
                deps=root_dependencies(final[0],bank,bank.cursor,bank.cursor+len(payload)+16)
                graph=list_graph.inspect(console.read,bank.start,bank.cursor,bank.cursor,bank.cursor+len(payload)+16)
                report=dict(schema='goemon-wall-tail-plan-v1',region=region,loader_selection=[2,2],
                    full_collision_block_match=True,viewport_scale=list(viewport[:4]),viewport_translate=list(viewport[4:]),
                    same_bank_audit=audit,geometry=stats,plan=plan,root_dependencies=deps,display_list_graph=graph,
                    caveat='Offline plan only; no guest writes, no proven nested-list tail ownership or RSP/RDP state restoration')
                return report,bank,payload
            elif pc==final_pc:camera=None
            else:raise RuntimeError('unexpected breakpoint PC')
        except ValueError as exc:camera=None;reason=str(exc)
    raise RuntimeError('no valid tail plan: '+reason)


def inspect_pair(console,region,limit=60):
    return capture_plan(console,region,limit)[0]

def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('rom',type=Path);p.add_argument('--out',type=Path,required=True)
    p.add_argument('--emulator',default='mupen64plus');p.add_argument('--corelib');p.add_argument('--configdir');p.add_argument('--plugindir')
    args=p.parse_args();data=args.rom.read_bytes();region=cc.RETAIL.get(hashlib.sha1(data).hexdigest())
    if len(data)!=0x1000000 or not region:p.error('exact normalized retail ROM required')
    if args.out.exists():p.error('output already exists')
    import pexpect
    argv=['--debug','--emumode','0','--nosaveoptions']
    for name in ('corelib','configdir','plugindir'):
        value=getattr(args,name)
        if value:argv.extend(['--'+name,value])
    child=pexpect.spawn(args.emulator,argv+[str(args.rom.resolve())],encoding='utf-8',codec_errors='replace',echo=False,timeout=30)
    console=cc.Console(child)
    try:
        console.wait_stop();console.play()
        input('Stand by the test wall. Press Enter here to inspect the live graphics tail (read-only). ')
        console.pause();report=inspect_pair(console,region)
        with args.out.open('x') as f:json.dump(report,f,indent=2);f.write('\n')
        print(f'Wall append plan saved to {args.out}. No guest writes performed.')
    finally:
        if child.isalive() and console.stopped:
            child.sendline('quit')
            try:child.expect(pexpect.EOF,timeout=5)
            except pexpect.ExceptionPexpect:pass
        child.close(force=True)

if __name__=='__main__':main()
