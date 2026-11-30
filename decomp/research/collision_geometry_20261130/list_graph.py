"""Bounded conservative F3DEX 1.x display-list graph inspection.

Only uses caller-provided stopped guest reads. Unknown dynamic control flow,
image extents, unsupported commands and segment state never grant write access.
"""
from __future__ import annotations
import struct
from . import frame_audit as a
from .rdp_extent import ImageAudit

RAM=0x400000


def inspect(read, root_start, root_end, tail_start, tail_end, budget=16000):
    if not (0x80000000<=root_start<=root_end==tail_start<tail_end<=0x80400000):
        raise ValueError('invalid graph root/tail bounds')
    if not 1<=budget<=16000:raise ValueError('invalid graph budget')
    segments={}; cached={}; overlaps=set(); unknown=set(); images=set(); opcounts={}; calls=0
    count=0; active=set(); distinct=set(); complete=True
    image_audit=ImageAudit(tail_start,tail_end)
    def mark(kind):unknown.add(kind)
    def read_cmd(pc):
        a.guest_offset(pc,8,RAM)
        block=pc&~0xff
        if block not in cached:
            raw=read(block,256)
            if len(raw)!=256:raise ValueError('short graph read')
            cached[block]=raw
        return struct.unpack_from('>II',cached[block],pc-block)
    def resolve(word):
        # F3DEX uses the low four segment bits; original viewport can be KSEG0.
        if word>>24 not in (*range(16),0x80):mark('unsupported address form');return None
        seg=(word>>24)&15
        if seg not in segments:mark('uninitialised segment');return None
        addr=0x80000000+segments[seg]+(word&0xffffff)
        if not 0x80000000<=addr<0x80400000:mark('address outside RDRAM');return None
        return addr
    def span(addr,n,kind):
        if addr is None:return
        if n<=0 or addr+n>0x80400000:mark('invalid DMA extent');return
        if addr<tail_end and addr+n>tail_start:overlaps.add(kind)
    def walk(pc,limit=None,depth=0):
        nonlocal count,calls,complete
        if depth>16:mark('display-list depth exceeded');complete=False;return
        entry=pc
        if pc in active:mark('recursive display-list call');complete=False;return
        active.add(pc);distinct.add(pc)
        try:
            while limit is None or pc<limit:
                if count>=budget:mark('command budget exhausted');complete=False;return
                if pc%8 or not 0x80000000<=pc<=0x803ffff8:mark('invalid command PC');complete=False;return
                span(pc,8,'display-list command')
                if tail_start<=pc<tail_end:mark('existing list enters proposed tail');complete=False;return
                x,y=read_cmd(pc);count+=1;op=x>>24;opcounts[op]=opcounts.get(op,0)+1;pc+=8
                if op==0xbc and x&255==6:
                    off=(x>>8)&0xffff
                    if off%4 or off>=64:mark('invalid segment assignment')
                    else:segments[off//4]=y&0x1fffffff
                elif op==6:
                    calls+=1;target=resolve(y)
                    mode=(x>>16)&255
                    if x&0xffff or mode not in (0,1) or target is None:
                        mark('unresolved display-list control');complete=False;return
                    walk(target,None,depth+1)
                    if mode==1:return
                elif op==0xb8:
                    if limit is not None:mark('premature root end');complete=False
                    return
                elif op in (1,3,4):
                    length=64 if op==1 else x&0xffff if op==3 else ((x>>10)&63)*16
                    span(resolve(y),length,'matrix/viewport/vertex DMA')
                elif op in (0xfd,0xfe,0xff):
                    addr=resolve(y);images.add(op);image_audit.image(op,x,addr)
                    if addr is not None and tail_start<=addr<tail_end:overlaps.add('image base')
                elif op in (0xb0,0xbe,0xaf):
                    # Cannot determine conditional result or effects of new ucode.
                    mark('conditional control or ucode load');complete=False;return
                elif op in (0xe4,0xe5):
                    image_audit.command(x,y)
                    # Texture rectangles consume two following immediate words.
                    # Do not treat those data words as independent commands.
                    if count+2>budget:mark('command budget exhausted');complete=False;return
                    for _ in range(2):
                        if limit is not None and pc>=limit:mark('truncated texture rectangle');complete=False;return
                        if pc%8 or not 0x80000000<=pc<=0x803ffff8:mark('invalid rectangle span');complete=False;return
                        span(pc,8,'rectangle command');read_cmd(pc);pc+=8;count+=1
                elif op in (0,0xb1,0xb2,0xb3,0xb4,0xb5,0xb6,0xb7,0xb9,0xba,0xbb,0xbc,0xbd,0xbf) or 0xe6<=op<=0xfc:
                    image_audit.command(x,y)
                else:mark('unsupported opcode');complete=False;return
            if limit is None:mark('unterminated nested list');complete=False
        finally:active.remove(entry)
    walk(root_start,root_end)
    extent=image_audit.report()
    if extent['unresolved']:mark('unresolved texture/framebuffer extent')
    overlaps.update(extent['overlaps'])
    return dict(commands_inspected=count,display_list_calls=calls,distinct_list_entries=len(distinct),
                traversal_complete=complete,unresolved_categories=sorted(unknown),
                explicit_overlap_categories=sorted(overlaps),image_command_types=[hex(x) for x in sorted(images)],
                image_extent_audit=extent,exclusive_tail_proven=False)
