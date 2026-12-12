"""Fresh ordinary G2 verification: Splat owners, two controls, seven serial links."""
from __future__ import annotations
import sys, json, hashlib, os, struct, shutil, subprocess, io, re
from pathlib import Path
from collections import Counter
from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection
import lzkn64
from decomp.research.jp_transition_20261211 import graph as g, adapter as a, scope as s
from decomp.research.jpdispatch192_20261210.audit_raw import digest
from decomp.research.wave194_20261125.prefix_stage import stage_with_prefix
from decomp.consolidated_batch_promotion import cross, opening, probe, glitch, exact, jp55, FLAGS
from decomp import inventory, batch_registry as reg
from decomp.japan_cright_promotion import c_identities
from . import scope as q
from .scope import need, pin, NS, BASE, TREE, REGION as R, MANIFEST as MAN
sha = s.sha
names = list(q.NAMES)
ROOT = reg.ROOT.parent
decomp = reg.ROOT
kit = Path(__file__).resolve().parent


def h(data):
    return hashlib.sha256(data).hexdigest()


def symbol(n, z, marked=False):
    return (n + ('.NON_MATCHING' if marked else ''), int(n.split('_')[1], 16), z, 'STB_GLOBAL', 'STT_OBJECT' if marked else 'STT_FUNC', 'STV_DEFAULT', 0, 19)


def checksym(symbols, raw, named, native):
    for n, z, mark in [(names[0], 712, not native), (names[1], 208, not native), ('func_8021A554_5D5AE4', 108, False), ('func_8021A804_5D5D94', 280, True), ('func_8021A91C_5D5EAC', 280, True), ('func_8021BA50_5D6FE0', 280, True), ('func_8021A5C0_5D5B50', 0x174, True), ('func_8021AA34_5D5FC4', 1216, True)]:
        assert symbols[symbol(n, z)] == 1 and symbols[symbol(n, z, True)] == int(mark), n
    for site, n in [(0x8021A02C, names[0]), (0x8021A5F0, names[1]), (0x8021A4CC, 'func_800336B4_342B4')]:
        dest = int(n.split('_')[1], 16)
        assert named['.rel.file_12', site, 'R_MIPS_26', dest, n] == 1
        rec, = [t for t in raw.elements() if t[:4] == ('.rel.file_12', 19, '.file_12', site)]
        assert rec[4:7] == (4, (n, dest, 712 if n == names[0] else 208 if n == names[1] else 416, 'STB_GLOBAL', 'STT_FUNC', 'STV_DEFAULT', 0, 19 if n in names else 6), None)
        assert int(rec[7], 16) == 0x0C000000 | dest >> 2 & 0x3ffffff
    for n in names:
        assert sum((k for r, k in raw.items() if r[5][0] == n)) == 1
    assert [sum((k for r, k in raw.items() if r[2] == '.file_12' and lo <= r[3] < hi)) for lo, hi in ((0x8021A28C, 0x8021A554), (0x8021A5C0, 0x8021AEF4), (0x8021A734, 0x8021A804))] == [1, 112, 0]


def baseline(D, prior):
    path = D / a.ELF
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    assert len(pr) == 1118 and len(se) == 1125
    assert rr.total() == count == 80636 and digest(rr) == s.RAW_AFTER and (dg == s.GRAPH_AFTER == g.named_digest(nn))
    checksym(sy, rr, nn, False)
    funcs = cross._funcs(path)
    globs = opening.stable_globals(path)
    txt = g.readsyms(path)
    owned = c_identities(path)
    expected = set(prior['strict_inventory']['upstream_unmarked_names']) | set(s.NAMES)
    assert funcs.total() == 7376 and globs.total() == 26393 and (owned == expected) and (len(owned) == 4924) and (g.count_bytes(txt, owned) == 542404)
    return (pr, se, sy, rr, nn, funcs, globs, txt, owned)


def validate(path, native, base, rows, prior):
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    prior_pr, prior_se, prior_sy, prior_rr, prior_nn, funcs, globs, txt, owned = base
    assert (pr, se) == (prior_pr, prior_se), 'allocated layout'
    assert (rr, nn, count) == (prior_rr, prior_nn, 80636) and dg == s.GRAPH_AFTER == g.named_digest(nn) and (digest(rr) == s.RAW_AFTER), 'raw or named graph'
    delta = set(names) if native else set()
    assert prior_sy - sy == Counter((symbol(x['name'], x['original_bytes'], True) for x in rows if native)) and (not sy - prior_sy), 'all global/weak symbols'
    assert cross._funcs(path) == funcs and opening.stable_globals(path) == globs, 'positive functions/stable global drift'
    checksym(sy, rr, nn, native)
    txt2 = g.readsyms(path)
    own = c_identities(path)
    assert own == owned | delta and g.count_bytes(txt2, own) == 542404 + 920 * int(native)
    inv = inventory.summarize_inventory(txt, txt2, delta)
    assert (inv['identified_function_entries'], inv['upstream_unmarked_entries'], inv['newly_matching_c'], inv['current_unmarked_entries'], inv['remaining_assembly_entries']) == (7376, 4924, len(delta), 4924 + len(delta), 2452 - len(delta))
    assert not inv['size_annotation_differences'] and (not inv['extra_positive_alias_entries']) and (inv['function_entry_identity_sha256'] == prior['strict_inventory']['function_entry_identity_sha256'])
    return inv


def checksource(D, stock, V, prior, prev):
    assert __debug__ and ROOT == reg.ROOT.parent and (ROOT.resolve() == ROOT)
    pin(reg.ROOT / s.PROOF, '6dba47f40b1131b51ab51abf210a7d961f357d8fad2128739403f19f34498b10')
    assert prior == reg.read(reg.ROOT / s.PROOF)
    assert prior['status'] == 'PASSED_G2_LOCAL' and prior['candidate_elf_sha256'] == s.CANDIDATE == prev['installed_elf']
    assert prev['installed_plan'] == s.PLAN and prev['raw_after'] == s.RAW_AFTER and (prev['named_after'] == s.GRAPH_AFTER)
    assert reg.named_relocation_head(reg.load_registry(), R, before_batch=NS) == q.HEAD
    for doc in ['CONTINUE.md', 'plans/EXECUTOR_PROTOCOL.md', 'TRANSLATION_UNIT_LAYOUT.md', 'COMPILER_QUIRKS.md']:
        assert (reg.ROOT / doc).read_text()
    for prog, expected in [('as', 'cfd9baa859d4844d903a215858c72caa7da6732c96f8cca88397082eac6d54b1'), ('ld', '665c22b6b7c6543a9cdd9373c0e6f6a575db3ece870b133c6dae367706e3848b'), ('objcopy', '29421a5f2ba9af78e64dc0cda65c2d8a787273fbfbbcfdcf63da3a51c245b4c4')]:
        assert sha(Path(shutil.which('mips-linux-gnu-' + prog))) == expected
    for path in (stock, D):
        assert path.resolve() == path and subprocess.check_output(['git', '-C', path, 'rev-parse', 'HEAD'], text=True).strip() == a.REV
        for folder, key in [('tools/ido-5.3', '7c744feaffbf40e9107f0dd3f013d54952dc0e07835dcbed1b9586deeba739ff'), ('include', '986a2f5203f2283d41e2ca51977eeca15fa30db93dad41924861c6a023e73890'), ('libultra/include', 'f8fdbfe4c03801896e7fb9557ce0da1210dae524afeab9a0e179e199b1883503')]:
            assert a.fingerprint(path, [str(p.relative_to(path)) for p in (path / folder).rglob('*') if p.is_file() and (folder.startswith('tools/') or p.suffix in ('.h', '.inc'))]) == key
        for file, expected in [('tools/ido-5.3/cc', prior['compiler_sha256']), ('tools/rommy.py', 'dfe522a4bdbf239d0ccf6a054492ba3eb9c5bf9f5cf6e1bc2f02b064eada6326'), ('config/japan_0/rommy.yaml', '412d6957a48c144e81d9578937cea5a49a8517f3a5576c74ca2c554daaa29a25'), ('config/japan_0/baserom.z64', s.RETAIL), ('config/japan_0/baserom.decompressed.z64', s.EXPANDED), ('asm/japan_0/5D5500.s', V['unsplit_origin_sha256'])]:
            pin(path / file, expected)
            assert not (D / file).samefile(stock / file)
    pin(stock / 'src/main_2BE0.c', 'c0f685e616246f4d9520aba0e876651ee0cbbebb5488e929b28672e82b3c26ac')


def checkbase(d, V):
    for rel, dg in [(a.ELF, s.CANDIDATE), (a.LD, s.PLAN), (a.ELF.with_suffix('.z64'), s.EXPANDED), (a.SYMS, '13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac'), (a.FUNCS, 'f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658')]:
        pin(d / rel, dg)
    inp = a.inputs((d / a.LD).read_text())
    assert len(inp) == 8102 and len(set(inp)) == 7542
    assert a.fingerprint(d, inp) == 'aae504c23e0e20075bf6adc46c63fe781a7a90b63a31d9fefbffac4e2f7c50e5'
    for f in set(inp) | {str(a.LD), str(a.ELF)}:
        assert (d / f).stat().st_nlink == 1
    for p in V['items']:
        pin(d / 'asm/japan_0' / p['active_owner'], p['owner_source_sha256'])
        pin(d / 'build/japan_0/asm/japan_0' / (p['active_owner'] + '.o'), p['owner_obj_sha256'])
    for rel, dg in [('src/warpphase2/func_8021A554_5D5AE4.c.o', '701da729e0a84c8f7d8c365cf673b328812cba5ebcbb6b252221eea7baed5dbe'), ('asm/japan_0/jp55_jpeq36_006_000_00.s.o', '8b0c59324a2308a72c84ca40e7c1bbc6163b6d46b4a065ca0e1d5a4bd870cd79'), ('asm/japan_0/warpbatcha_002_tail.s.o', '6313a7f0d6e1d2d3bbca81588a8acaac2d295e6dac706f8a6577d791ac199cb8')]:
        rel = 'build/japan_0/' + rel
        assert inp.count(rel) == (2 if rel.endswith('.c.o') else 1)
        pin(d / rel, dg)
        if rel.endswith('.c.o'):
            assert all(((d / a.LD).read_text().count(rel + '(' + suffix + ');') == 1 for suffix in ('.text', '.rodata')))
    return inp


def checkvm(D, stock, rom, base, order):
    """Reconstruct the missing #377 text source only from its pinned original owners."""
    from decomp.research.jpvm224_20261211 import prove as v
    receipt = ROOT / 'decomp/results/japan_0_jpvm224_20261211_g2_20261211.json'
    pin(receipt, 'a4cd691d563a1bad2b7e193b56b53a8801c3057c3952f2b7d91d0d433821a0fe')
    p = reg.read(receipt)
    assert p['status'] == 'PASSED_G2_LOCAL' and p['prior_elf_sha256'] == v.JP and p['vm224_provenance']['independent_raw_exact']
    orig = D / 'build/japan_0'
    text = Path(str(orig / v.TEXT_PATH) + '.encoded.s')
    data = Path(str(orig / v.DATA_PATH) + '.encoded.s')
    for f, key in [(text, 'text_asm'), (data, 'data_asm'), (orig / v.TEXT_PATH, 'text_obj'), (orig / v.DATA_PATH, 'data_obj')]:
        pin(f, v.PINS[key])
    t = text.read_text()
    d = data.read_text()
    assert d == (stock / 'asm/japan_0/data/main_3D810.rodata.s').read_text()
    x = t.index('nonmatching ' + v.F + ',')
    y = t.index('nonmatching ' + v.NEXT + ',')
    assert t[x:y].strip() == (stock / ('asm/japan_0/nonmatchings/main_3D810/' + v.F + '.s')).read_text().strip()
    j = d.index('nonmatching ' + v.TBL + '\n')
    k = d.index('nonmatching ' + v.NT + '\n')
    vals = []
    for line in d[j:k].splitlines():
        m = re.search('/\\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \\*/\\s*', line)
        if not m:
            continue
        off, va, dest = map(lambda n: int(n, 16), m.groups())
        assert (off, va) == (v.PR + 4 * len(vals), v.PV + 4 * len(vals))
        lab = line[m.end():].split()[-1]
        assert line[m.end():].startswith('.word ') and v.TV <= dest < v.TV + v.TL and (not dest % 4) and (int.from_bytes(rom[off:off + 4], 'big') == dest)
        assert base[2][g.sym(lab, dest, 0, 'STT_NOTYPE')] == 1
        vals.append((lab, dest))
    assert len(vals) == 15 and len(set(vals)) == 6

    def aliases(rows, label):
        return label + ':\n' + ''.join((f'.globl {name}\n.type {name}, @{kind}\n.set {name}, {label} - {distance}\n.size {name}, {size}\n' for name, distance, kind, size in rows))
    alias = aliases([(lab, v.TV + v.TL - dest, 'notype', 0) for lab, dest in sorted(set(vals))], '.Lvm_ttail')
    dalias = aliases([(v.TBL, 60, 'object', 60), (v.TBL + '.NON_MATCHING', 60, 'object', 1)], '.Lvm_dtail')
    derives = [('tt', t[:x] + alias + t[y:], 'text_tail', '8d526af99bc6f70f5321aa2b38f8f2d92e69b5174b740a31c7f318c6b02d640a', 'fdaecfc7c22f961a87617c09362de62363900813a873e8f415a3ce1fa4023571'), ('dh', d[:j], 'data_head', 'ea23b5f1959811ddcb35f9c07320f9fb0427f550de91b3fac30c7e3d5708b4fa', '8bcb23674109ca9b0fbef532634b30f33d2130e6703b843a823516c077c4a65c'), ('dt', v.HDR + '.section .rodata,"a"\n' + dalias + d[k:], 'data_tail', '9f61f09f67af35b23488c989f3e4234cc8d9977878fe2a341e25f7f1d4680e0a', '01534b7813dfe898c4bb64cda8b5ca4959fa6b47749098a8d3c66f0e5045d4e4')]
    path = 'asm/japan_0/jpvm224_text_tail.s'
    for owner, src, suffix, srcsha, objsha in derives:
        assert h(src.encode()) == srcsha
        rel = 'build/japan_0/asm/japan_0/jpvm224_' + suffix + '.s.o'
        assert order.count(rel) == 1
        pin(D / rel, objsha)
    active = re.findall('build/japan_0/(asm/japan_0/[^\\s()]+\\.s)\\.o\\(\\.text(?:\\.archive61)?\\);', (D / a.LD).read_text())
    assert len(active) == 1459 and [p for p in active if not (D / p).is_file()] == [path]
    assert not (D / path).is_symlink()

    def dig(source):
        assert source.resolve() == source and source.is_file()
        return sha(source)
    inputs = {n: dig(D / n) if n != path else derives[0][3] for n in active}
    for n in names:
        assert sum(((D / k).read_text().count('nonmatching ' + n + ',') for k in inputs if k != path)) == 1 and 'nonmatching ' + n + ',' not in derives[0][1]
    return (path, derives[0][1], inputs, derives[0][4])


def run(args, cwd, quiet=True):
    p = subprocess.run(list(map(str, args)), cwd=cwd, capture_output=True, timeout=90)
    if p.returncode or (quiet and (p.stderr or p.stdout)):
        raise RuntimeError((Path(args[0]).name, p.returncode, p.stderr.decode(errors='replace')[-450:]))
    return p.stderr


def unpack(path):
    e = ELFFile(io.BytesIO(path.read_bytes()))
    assert e.elfclass == 32 and (not e.little_endian) and (e['e_type'] == 'ET_REL') and (e['e_machine'] == 'EM_MIPS')
    assert {sec.name for sec in e.iter_sections() if sec['sh_flags'] & 2 and sec['sh_size']} <= {'.text', '.reginfo', '.MIPS.abiflags'}
    t = e.get_section_by_name('.text')
    data = t.data()
    syms = e.get_section_by_name('.symtab')
    funcs = sorted(((s['st_value'], s.name, s['st_size']) for s in syms.iter_symbols() if s['st_info']['type'] == 'STT_FUNC' and s['st_shndx'] != 'SHN_UNDEF'))
    rs = []
    for rsec in e.iter_sections():
        if not isinstance(rsec, RelocationSection) or not rsec.num_relocations():
            continue
        target = e.get_section(rsec['sh_info'])
        if not target['sh_flags'] & 2:
            continue
        assert target.name == '.text' and rsec.name == '.rel.text' and (rsec['sh_type'] == 'SHT_REL') and (e.get_section(rsec['sh_link']).name == '.symtab')
        for r in rsec.iter_relocations():
            off = r['r_offset']
            sym = syms.get_symbol(r['r_info_sym'])
            assert off % 4 == 0 and off + 4 <= len(data) and (r.entry.get('r_addend') is None)
            rs.append((off, r['r_info_type'], sym.name, sym['st_value'], sym['st_shndx'], None, data[off:off + 4].hex()))
    return (data, sorted(rs), funcs)


def join(parts):
    """Check exact owner bytes/offsets/addends, including the one defined prefix call."""
    data = b''
    rec = []
    fs = []
    for p in parts:
        b, rs, funcs = unpack(p)
        for i, k, label, val, sec, addend, word in rs:
            if sec != 'SHN_UNDEF':
                assert (len(parts), i, k, label, val, sec) == (1, 48, 4, names[1], 0x174, 1), 'new local binding'
                assert (val, label, 208) in funcs
            else:
                assert val == 0
            rec.append((i + len(data), k, label, addend, word))
        fs.extend(((i + len(data), name, z) for i, name, z in funcs))
        data += b
    return (data, sorted(rec), sorted(fs))


def pack(p, z):
    glitch.check_nontext(p)
    data, rel, fs = unpack(p)
    assert z <= len(data) <= z + 15 and (not any(data[z:]))
    meta = cross._trim_object(p, z, data[:z])
    assert unpack(p) == (data[:z], rel, fs)
    assert meta['zero_padding_removed'] == len(data) - z
    return meta


def asm(path, src, z, stock):
    path.parent.mkdir(parents=True, exist_ok=True)
    assert not path.exists()
    run(['mips-linux-gnu-as', '-EB', '-mtune=vr4300', '-march=vr4300', '-mabi=32', '-Iinclude', '-I.', '-o', path, src], stock)
    return pack(path, z)


def prepare(co, stock, work, rows, V, order, header, blocks, prior, orig):
    """Stage exactly two IDO slots and compare each complete, split and native owner."""
    staged = [{**r, **{k: str(kit / r[k]) for k in ('source', 'negative_source')}} for r in rows]
    doc = stage_with_prefix(co, R, candidates=staged, namespace=NS)
    assert not doc['blocked'] and len(doc['functions']) == len(doc['fragments']) == len(doc['parents']) == 2
    assert [r['name'] for r in doc['functions']] == names
    assert [r['owner'] for r in doc['parents']] == ['asm/japan_0/' + v['active_owner'] for v in V['items']]
    assert [(r['start'], r['end'], r['path'], r['suffix']) for r in doc['fragments']] == [(0x5D5B50, 0x5D5CC4, 'asm/japan_0/' + NS + '_001_000.s', '.text'), (0x5D5D94, 0x5D6484, 'asm/japan_0/' + NS + '_001_tail.s', '.text')]
    out = co / 'build/japan_0'
    old = ['build/japan_0/asm/japan_0/' + v['active_owner'] + '.o' for v in V['items']]
    asmobj = []
    for f in doc['fragments']:
        p = out / (f['path'] + '.o')
        asm(p, co / f['path'], f['end'] - f['start'], stock)
        asmobj.append(p)
    native = []
    refs = []
    bad = []
    ctrl = {}
    outcomes = []
    negative_h = {r['name']: r['raw_sha256'] for r in reg.read(kit / 'isolated-results.json')['results'] if r['kind'] == 'negative_source'}
    for f in doc['functions']:
        n = f['name']
        z = f['original_bytes']
        refsrc = work / (n + '.ref.s')
        ref = work / (n + '.ref.o')
        refsrc.write_text(header + blocks[n] + '\n')
        asm(ref, refsrc, z, stock)
        refdata, rels, funcs = unpack(ref)
        assert funcs == [(0, n, z)] and h(refdata) == f['raw_text_sha256']
        assert [list(rec[:3]) for rec in rels] == f['named_text_relocs']
        assert all((rec[3:6] == (0, 'SHN_UNDEF', None) and int(rec[6], 16) & 0x3ffffff == 0 for rec in rels))
        refs.append(ref)
        obj = out / (f['staged_path'] + '.o')
        obj.parent.mkdir(parents=True, exist_ok=True)
        neg = work / (n + '.negative.o')
        for negflag, p, source in [(False, obj, co / f['staged_path']), (True, neg, Path(f['negative_source']))]:
            ledger = reg.ROOT / 'COMPILER_QUIRKS.md'
            assert h(ledger.read_bytes()) == 'c2328ee4ff0e16d90064f2363307205fb2c53a970e22b2aaaa34a7357a60c969'
            pin(source, f['negative_sha256' if negflag else 'source_sha256'])
            pin(co / 'tools/ido-5.3/cc', prior['compiler_sha256'])
            cmd = [co / 'tools/ido-5.3/cc', *FLAGS, '-I' + str(kit), '-o', p if negflag else p.relative_to(co), source if negflag else source.relative_to(co)]
            run(cmd, co)
            assert exact(p, ref, f) == (not negflag), 'unexpected ordinary text/extent/REL outcome'
            meta = pack(p, z)
            data, rs, fun = unpack(p)
            assert rs == rels and fun == funcs and (meta['zero_padding_removed'] == -z % 16)
            delta = [i for i, (a0, b0) in enumerate(zip(data, refdata)) if a0 != b0]
            if not negflag:
                assert not delta
                continue
            assert h(data) == negative_h[n] and len(delta) == 1 and (delta[0] & ~3 == f['negative_first_difference']), 'nonliteral change'
            ctrl[n] = (f['rom_offset'] + delta[0], data[delta[0]])
            outcomes.append(dict(name=n, offset=f['rom_offset'], size=z, source_sha256=f['source_sha256'], negative_sha256=f['negative_sha256'], outcome='NO_NEW_COMPILER_FINDING', prior_research_outcome=f['compiler_quirk_outcome'], flags=FLAGS, native_exact=True, negative_rejected=True, negative_first_byte=delta[0], matched_words=z // 4, raw_fixups=len(rs)))
        native.append(obj)
        bad.append(neg)
    wanted = orig
    for j, p in enumerate(old):
        group = [native[j]] if j == 0 else [asmobj[0], native[j], asmobj[1]]
        assert orig.count(p) == orig.count(p + '(.text);') == 1
        wanted = wanted.replace(p + '(.text);', '\n'.join(('        ' + str(f.relative_to(co)) + '(.text);' for f in group)))
    assert wanted == (co / a.LD).read_text() and h(wanted.encode()) == doc['linker_sha256']
    active = a.inputs(wanted)
    assert (len(active), len(set(active)), len(set(active) & set(order))) == (8104, 7544, 7540)
    assert set(order) - set(active) == set(old)
    wholes = []
    records = []
    for j, (org, v) in enumerate(zip(old, V['items'], strict=True)):
        original = co / org
        raw = (co / ('asm/japan_0/' + v['active_owner'])).read_text()
        ms = list(jp55.BLOCK.finditer(raw))
        whole = work / f'whole-{j}.o'
        wholeasm = work / f'whole-{j}.s'
        wholeasm.write_text(header + '\n'.join((blocks[m['name']] for m in ms)) + '\n')
        asm(whole, wholeasm, v['owner_text_bytes'], stock)
        assert unpack(original) == unpack(whole), 'independent whole-owner comparison'
        wholes.append(whole)
        ngroup = [native[j]] if j == 0 else [asmobj[0], native[j], asmobj[1]]
        rgroup = [refs[j]] if j == 0 else [asmobj[0], refs[j], asmobj[1]]
        o = join([original])
        assert o == join(rgroup) == join(ngroup), 'original text, functions or named owner fixups'
        assert h(o[0]) == v['owner_whole_text_sha256'] and len(o[1]) == v['owner_relocation_count']
        assert [(i, t, n) for i, t, n, _, _ in o[1] if t == 4 and n in names] == ([] if j == 0 else [(48, 4, names[1])])
        records.append(dict(owner=v['active_owner'], original=sha(original), whole=sha(whole), text=h(o[0]), functions=len(o[2]), records=len(o[1]), record_digest=digest(Counter(o[1])), whole_and_split_exact=True))

    def variant(script, ps, fs):
        for p, f in zip(ps, fs, strict=True):
            assert script.count(str(p) + '(.text);') == 1
            script = script.replace(str(p) + '(.text);', os.path.relpath(f, co) + '(.text);')
        return script
    slots = [str(p.relative_to(co)) for p in native]
    plans = [('prior', orig, None), ('whole', variant(orig, old, wholes), None), ('split', variant(wanted, slots, refs), None), ('candidate', wanted, None)]
    for j, n in enumerate(names):
        plans.append(('negative-' + n.split('_')[-1], variant(wanted, [slots[j]], [bad[j]]), n))
    plans.append(('installed', wanted, None))
    return (plans, ctrl, records, outcomes, active)


def verify(co, stock, work, evidence, rows, V):
    """Discard fresh images only after digesting; install only after all checks agree."""
    need(__debug__, 'assertions required')
    D = co
    entry = q.entry()
    prior = reg.read(reg.ROOT / s.PROOF)
    prev = prior['transitions']
    checksource(co, stock, V, prior, prev)
    order = checkbase(co, V)
    original_plan = (co / a.LD).read_text()
    rom = (stock / 'config/japan_0/baserom.decompressed.z64').read_bytes()
    retail = (stock / 'config/japan_0/baserom.z64').read_bytes()
    pristine = stock / 'asm/japan_0/5D5500.s'
    body = pristine.read_text()
    blocks = {x['name']: x.group() for x in jp55.BLOCK.finditer(body)}
    header = body[:next(jp55.BLOCK.finditer(body)).start()]
    assert '.include' in header
    for x, v in zip(rows, V['items'], strict=True):
        assert x['name'] == v['name'] and x['flags'] == FLAGS and (x['owner'] == '5D5500.s')
        n = x['name']
        off = x['rom_offset']
        z = x['original_bytes']
        assert h(rom[off:off + z]) == x['code_sha256']
        probe.get_original_splat_lines(pristine, n, off, x['vma'], z, rom[off:off + z])
        original = (D / 'asm/japan_0' / v['active_owner']).read_text()
        bs = list(jp55.BLOCK.finditer(original))
        assert len(bs) == (1 if z == 712 else 5)
        assert all((b.group() == blocks[b['name']] for b in bs))
        assert [b['name'] for b in bs] == (names[:1] if z == 712 else ['func_8021A5C0_5D5B50', names[1], 'func_8021A804_5D5D94', 'func_8021A91C_5D5EAC', 'func_8021AA34_5D5FC4'])
    base = baseline(co, prior)
    vm_path, vm_src, vm_inputs, vm_object = checkvm(co, stock, rom, base, order)
    assert h(s.canonical(vm_inputs).encode()) == 'd59dc82c82e8b1e1227f0b01e4f01ec43c61cf906a0975925ded4c245b810942'
    assert not (co / vm_path).exists() and (not (co / vm_path).is_symlink()) and (co.resolve() == co) and (co.parent == work.parent)
    with (co / vm_path).open('x') as fd:
        fd.write(vm_src)
    assert all((sha(co / n) == expected and (co / n).stat().st_nlink == 1 and ((co / n).resolve() == co / n) for n, expected in vm_inputs.items()))
    pin(co / ('build/japan_0/' + vm_path + '.o'), vm_object)
    assert a.fingerprint(co, order) == q.PRIOR_INPUTS

    def chunk(table, num):
        off = 0x58258 + 4 * num
        a0, b0 = struct.unpack_from('>II', table, off)
        if not b0:
            assert num == nfiles - 1
            a1 = struct.unpack_from('>I', retail, off)[0] & 0x7fffffff
            z = lastsize
            assert len(table) >= (a0 & 0x7fffffff) + z and (not any(table[(a0 & 0x7fffffff) + z:])) and (a1 + z <= len(retail))
            b0 = (a0 & 0x7fffffff) + z
        return (table[a0 & 0x7fffffff:b0 & 0x7fffffff], bool(a0 & 0x80000000))

    def checkretail(raw, source):
        assert len(raw) == 16777216 and len(source) == 0x2000000
        comp, flag = chunk(raw, 11)
        plain, flag2 = chunk(source, 11)
        assert flag and (not flag2) and (len(plain) == 188400) and (lzkn64.decompress(comp) == plain)
        assert struct.unpack_from('>II', source, 0x58258 + 44) == (0x5CD620, 0x5FB610)

    def compare(name, script, negative):
        """Treat the untouched compressed entries as independent control surfaces."""
        assert shutil.disk_usage(work).free > 2 * (co / a.ELF).stat().st_size + 224 * 1024 ** 2, 'temporary space'
        if name in ('installed', 'prior'):
            linkfile = a.LD
            assert (co / linkfile).read_text() == script
        else:
            linkfile = work / (name + '.ld')
            linkfile.write_text(script)
        path = work / (name + '.elf')
        img = work / (name + '.rom')
        ret = work / (name + '.retail')
        assert not any((p.exists() for p in [path, img, ret]))
        run(['mips-linux-gnu-ld', '-T', linkfile, '-T', a.SYMS, '-T', a.FUNCS, '--no-check-sections', '--emit-relocs', '-o', path], co, False)
        run(['mips-linux-gnu-objcopy', '-O', 'binary', '--pad-to=0x2000000', '--gap-fill=0x00', path, img], co)
        if name == 'prior':
            pin(path, s.CANDIDATE)
        if name == 'installed':
            pin(path, links['candidate']['elf'])
        before = img.read_bytes()
        assert len(before) == len(rom) == 0x2000000
        if not negative:
            assert before == rom, 'expanded ROM discrepancy ' + name
        else:
            idx, byte = controls[negative]
            assert byte != rom[idx] and before[idx] == byte and (before[:idx] == rom[:idx]) and (before[idx + 1:] == rom[idx + 1:]), 'control not isolated'
        inv = validate(path, name not in ('prior', 'whole', 'split'), base, rows, prior)
        msg = run([sys.executable, stock / 'tools/rommy.py', 'compress', '--input', img, '--output', ret, '--manifest', stock / 'config/japan_0/rommy.yaml', '--pad', '--verify'], stock, False)
        packed = ret.read_bytes()
        assert re.findall(b'File (\\d+): Modified', msg) == ([b'11'] if negative else []), 'retail verification reports unexpected file'
        checkretail(packed, before)
        if not negative:
            assert packed == retail, 'original retail mismatch'
        else:
            assert packed != retail and chunk(packed, 11) != chunk(retail, 11), 'negative retail matched'
            assert all((chunk(packed, j) == chunk(retail, j) for j in range(nfiles) if j != 11))
        rec = dict(script=sha(co / linkfile), elf=sha(path), expanded=sha(img), retail=sha(ret), control_pos=controls[negative][0] if negative else None, raw=s.RAW_AFTER, named=s.GRAPH_AFTER)
        links[name] = rec
        (evidence / (name + '.json')).write_text(s.canonical(rec) + '\n')
        print('File 12:', name, rec['elf'], flush=True)
        for k, p in [('elf', path), ('expanded', img), ('retail', ret)]:
            assert p.parent == work and p.stat().st_nlink == 1 and (sha(p) == rec[k])
            if k == 'elf' and name == 'candidate':
                pin(p, q.CANDIDATE)
            else:
                p.unlink()
        return inv
    lastsize = int(re.findall('(?m)^  original_size: (\\d+)', (stock / 'config/japan_0/rommy.yaml').read_text())[-1])
    nfiles = len(re.findall('(?m)^- index: \\d+', (stock / 'config/japan_0/rommy.yaml').read_text()))
    checkretail(retail, rom)
    assert nfiles > 100
    links = {}
    plans, controls, owners, outcomes, active = prepare(co, stock, work, rows, V, order, header, blocks, prior, original_plan)
    newinputs = set(active) - set(order)
    changes = {x: sha(co / x) for x in sorted(newinputs)}
    proofinv = None
    for label, script, ctrl in plans:
        if label == 'prior':
            (co / a.LD).write_text(script)
            pin(co / a.LD, s.PLAN)
        if label == 'whole':
            (co / a.LD).write_text(plans[-1][1])
        if label == 'installed':
            assert a.inputs((co / a.LD).read_text()) == active
            assert {x: sha(co / x) for x in sorted(newinputs)} == changes
            assert a.fingerprint(co, order) == q.PRIOR_INPUTS
        inv = compare(label, script, ctrl)
        if label == 'candidate':
            proofinv = inv
        if label == 'installed':
            assert inv == proofinv and links[label] == links['candidate']
    q.rows_and_origins(reg.ROOT, rows)
    assert tuple((controls[n][0] for n in names)) == q.CONTROL_BYTES
    assert a.fingerprint(co, active) == q.ACTIVE
    pin(work / 'candidate.elf', q.CANDIDATE)
    pin(co / a.LD, q.PLAN)
    pin(co / a.ELF, s.CANDIDATE)
    assert reg.batch_rows(entry, R, decomp, rom) == rows
    assert sha(work / 'candidate.elf') == links['installed']['elf']
    proof = dict(
        region=R,
        requested=2,
        staged=2,
        fragments=2,
        parents=2,
        stage='completed_trial',
        base_commit=BASE,
        source_manifest_sha256=MAN,
        compiler_sha256=prior['compiler_sha256'],
        prior_elf_sha256=s.CANDIDATE,
        candidate_elf_sha256=sha(work / 'candidate.elf'),
        expanded_sha1=hashlib.sha1(rom).hexdigest(),
        expanded_bytes=len(rom),
        retail_sha1=hashlib.sha1(retail).hexdigest(),
        function_identities=7376,
        stable_globals=26393,
        observed_new_ownership=2,
        status='PASSED_G2_LOCAL',
        expanded_rom_exact=True,
        retail_exact=True,
        function_identity_exact=True,
        globals_exact=True,
        ownership_exact=True,
        semantic_relocations_exact=True,
        semantic_relocations_before=80636,
        semantic_relocations_after=80636,
        semantic_relocation_sha256=s.GRAPH_AFTER,
        errors=[],
        blocked=[],
        function_removed=[],
        function_added=[],
        globals_removed=[],
        globals_added=[],
        relocations_added=[],
        relocations_removed=[],
        first_rom_mismatch=None,
        guarded_abs_restorations=[],
        strict_inventory=proofinv,
        native=outcomes,
        file12=dict(
            owners=owners,
            links=links,
            installed=changes,
            active_digest=a.fingerprint(co, active),
            unchanged_inputs=7540,
            programs=1118,
            allocated=1125,
            prior_tree=TREE,
            ledger_sha256=sha(reg.ROOT / 'COMPILER_QUIRKS.md'),
            prior_asm_inventory_sha256=h(s.canonical(vm_inputs).encode()),
            verified_vm224_source=vm_inputs[vm_path],
            unchanged_vm224_object=vm_object,
        ),
    )
    (evidence / 'observed.json').write_text(json.dumps(proof, indent=2) + '\n')
    reg.ordinary_relocation_fields(proof, q.HEAD)
    reg.validate_native_proof(entry, R, proof, base[-1], s.CANDIDATE, reg.load_registry()['base_japan_0'], decomp)
    assert q.fingerprint(proof) == q.FIRST
    os.replace(work / 'candidate.elf', co / a.ELF)
    pin(co / a.ELF, q.CANDIDATE)
    (evidence / 'summary.json').write_text(json.dumps(proof, indent=2) + '\n')
    return proof
