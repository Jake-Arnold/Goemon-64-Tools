"""Read-only IDO debug presentation witness for one JP18 compiler object.

The raw compiler object is never edited. A diagnostic fingerprint can
remove a checkout path and compile timestamp from a *copy in memory*,
while pinning text, relocation records and the rest of the debug tables.
The private G2 trials' actual raw hashes and their verdict stay separate.
"""
from __future__ import annotations

import hashlib
from pathlib import Path
import re
from struct import pack_into, unpack_from

SOURCE = b"src/jpwhole18_20261212/func_8003B96C_3C56C.c"
ARGS_SHA = "2915b4141b8e3e11a0ab4495489f4d48831c40a294441d78a575378971ffe8bc"
TEXT_SHA = "483803a43b6014336f9bff3422f7e6bf182a77c813b3e126feef462dfe574a79"
RELOC_SHA = "6bfb61b3bbdc4f51d9eb2ce99d2b639df6bcac8402b95c012aeedb2b630add00"
START, STRINGS = 656, 1320
STAMP = b"1704067200"
MARKER = b"/JP18/portable-presentation-root"
HOST = b"jp18-build0"


def require(ok, reason):
    if not ok:
        raise ValueError("JP18 debug witness: " + reason)


def hash_bytes(data):
    return hashlib.sha256(data).hexdigest()


def be32(data, offset):
    return unpack_from(">I", data, offset)[0]


def inspect(raw):
    require(2048 <= len(raw) <= 8192 and raw[:6] == b"\x7fELF\x01\x02"
            and unpack_from(">HH", raw, 16) == (1, 8), "not expected MIPS ELF")
    so = be32(raw, 32)
    require(unpack_from(">HHH", raw, 46) == (40, 9, 2)
            and len(raw) == so + 360 and so > STRINGS, "section layout")
    require(unpack_from(">10I", raw, so+320) == (61,0x70000005,0,0,START,so-START,0,0,4,1)
            and raw[257:265] == b".mdebug\0", "debug section")
    hdr = unpack_from(">HH23I", raw, START)
    require(hdr[:6] == (0x7009,787,27,12,752,25) and
            hdr[7:15] == (1,764,21,816,0,656,63,1068), "symbolic header")
    size = hdr[15]
    end = STRINGS+size
    require(end+300 <= so and hdr[16:] == (STRINGS,116,end,1,end+116,0,656,7,end+188)
            and hdr[6] == end+300 and be32(raw,hdr[20]+12) == size, "string layout")
    words = raw[STRINGS:end].split(b"\0")
    require(len(words) == 22 and words[:3] == [b"",SOURCE,b"</4Debug/>"]
            and words[5:7] == [b"647",b"</Command_Line/>"], "debug fields")
    root = words[8]
    stamp = words[4]
    host, sep, source = words[3].partition(b":")
    require(1 <= len(root) <= 192 and re.fullmatch(rb"/[A-Za-z0-9_.-]+(?:/[A-Za-z0-9_.-]+)*",root)
            and all(p not in (b".", b"..") for p in root.split(b"/") if p)
            and len(stamp) == 10 and stamp.isdigit(), "path or time format")
    # The actual recorded roots used an 11-character hostname. Reject other
    # layouts until independently characterized rather than guessing padding.
    require(len(host) == len(HOST) and re.fullmatch(rb"[A-Za-z0-9_.-]+",host)
            and sep and source == root+b"/"+SOURCE, "source path or hostname")
    require(words[7].startswith(root+b"/tools/ido-5.3/cc ") and
            hash_bytes(words[7][len(root):]) == ARGS_SHA and raw.count(root) == 3, "compiler command")
    require(hash_bytes(raw[400:508]) == TEXT_SHA and hash_bytes(raw[568:656]) == RELOC_SHA,
            "text or raw relocations")
    names = set()
    index = 0
    for i, word in enumerate(words):
        if i >= 9 and word:
            names.add(index)
        index += len(word)+1
    refs=[]
    for i in range(hdr[9]):
        pos = hdr[10]+12*i
        ix = be32(raw,pos)
        require(ix in {0,1} or ix in names, "local string index")
        if ix in names:
            refs.append(pos)
    require(len(refs)==13, "symbol index count")
    return so,hdr,refs,words,root


def diagnostic_sha256(raw):
    so, hdr, refs, words, root = inspect(raw)
    # The observed format stays 4-byte aligned. Match the canonical marker's
    # length class by extending it with at most three allowed ASCII bytes.
    marker = MARKER+b"x"*((len(root)-len(MARKER)) % 4)
    delta = 3*(len(marker)-len(root))
    require(delta % 4 == 0 and marker not in raw, "presentation scope")
    work = bytearray(raw)
    fields = [32]+[START+4*(i-1) for i in (6,15,18,20,24)]+refs+[hdr[20]+12,so+320+20]
    require(len(set(fields)) == 21, "field list")
    for pos in fields:
        pack_into(">I",work,pos,be32(raw,pos)+delta)
    words[3] = HOST+b":"+marker+b"/"+SOURCE
    words[4] = STAMP
    words[7] = marker+words[7][len(root):]
    words[8] = marker
    work[STRINGS:hdr[18]] = b"\0".join(words)
    inspect(bytes(work))
    return hash_bytes(work)
