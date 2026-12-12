"""Japan-0 File 12: one independent transfer and two camera slots, not a regional offset rule."""
from collections import Counter
from decomp import batch_registry as reg
from decomp.research.jpfile12_pair_20261212 import scope as pair
from decomp.research.jp_transition_20261211 import scope as trans
from decomp.consolidated_batch_promotion import FLAGS, jp55, probe
from hashlib import sha256

BASE = "cf37588d932b98856fae53f4b56eba583d507c50"
TREE = "c9f2714c46546959387a208ecbc79f90fa494fea"
PROOF381 = "9ff401a0e796a3c712c677bd8b7ad25c2aee9b4c3cd4e9b3bbd613247e41460c"
DONOR = "research/wave1_files11_12_20261211"
REGION = "japan_0"
N = ("func_8021BA50_5D6FE0", "func_8021A804_5D5D94", "func_8021A91C_5D5EAC")
U = ("func_80216CE0_5D21B0", "func_80215A74_5D0F44", "func_80215B8C_5D105C")
A = "jp55_jpeq36_006_000_00.s"
B = "jpfile12_pair_20261212_001_tail.s"
ORIGINS = {
    A: ("5D6940.s", "59030010ec1a56cc0f4bef2789a5453f9098b07bfa2018cdff833fa50722c435",
        "5e25973a697675730b4044ab5fa28003db50bdd92df16c81fb5e4e9427241e53",
        "8b0c59324a2308a72c84ca40e7c1bbc6163b6d46b4a065ca0e1d5a4bd870cd79",
        "5255b7de98e5796cdb8796b098b0d164a328cd0d365ab3b71f2a0251716111c0", 1964, 41),
    B: ("5D5500.s", "c53b60500344672c0675bb8f72c2967d5ac58d5e7f32707169c131e4c7e887cc",
        "9d8c7e729d661fb93643d0dd045df4b35da53251609eb899420fd6b92a1d8493",
        "ebb8c5807f94856c343d08164d56a68f483efbe3edf8b01db454e9e2ac6c0120",
        "1e774dcb780e46f249969b957a61428e18503d03b31cd2cc45bab806aba79790", 1776, 78),
}
ROWS = (
    (A, 1684, "b756913071f089a3c94574f1fa3f78e74dcc348a24433c0a97db37ff3860f4dc",
     "0d010ed2de8701d0566564d522270c50e89db5055022492126d0d9285fe4f578",
     "669c15dee1ee28f25d3a78034d3cc8fc5abc9fc3e21fdc5dbe61737a8f3e77c8", 11),
    (B, 0, "a7e04288fa2e0a035d89489ae249c025e0e52c4be3d27694f327c094e08ade52",
     "da5e2b7b1357709b4dda3d995170ab7b4b7d3ccfea08a52fbe66ed3caa41d447",
     "7a7c6b0311b6f3b26c336f14a48bfef939557674fb845843d5f0e4c8b83db46e", 6),
    (B, 280, "503e93873fa1f6aad74885e934adc40c00f2336384abc5326ab8c272a0aed80f",
     "e99793629fcefe77ee7bc5d2634bb5a46787ad315351c1e75fda501eb88cbeb5",
     "7b3e357b36093fba48bca7da64f1dbe148394bf66012d64104534e5dd64faff3", 7),
)
NEG = (("o->c=0x152;", "o->c=0x153;", 0xE0),
       (".d=b.p.b;", ".d=b.p.a;", 0xFC), (".q5=a.p.b;", ".q5=a.p.a;", 0xA8))
MAPPING = (
    [("D_80236988_5F1E58", "D_8023B678_5F6C08", 3),
     ("D_80236984_5F1E54", "D_8023B674_5F6C04", 2),
     ("func_800141C4_14DC4", "func_80013D54_14954", 3),
     ("func_80216640_5D1B10", "func_8021B3B0_5D6940", 3),
     ("func_80013B14_14714", "func_800136A4_142A4", 3),
     ("func_80014218_14E18", "func_80013DA8_149A8", 2)],
    [("extern Coord D_8014CCC0_14D8C0;extern Params D_800BCCC0_BD8C0;",
      "extern union {struct {char _pad[0x30000];Params data;} params;\n"
      "struct {char _pad[0xC0000];Coord data;} coord;\n"
      "u8 storage[0xD0000];} g_system;\n"
      "#define PARAMS g_system.params.data\n#define COORD g_system.coord.data", 1),
     ("D_8014CCC0_14D8C0", "COORD", 2), ("D_800BCCC0_BD8C0", "PARAMS", 4),
     ("func_801FA3FC_5B630C", "func_801FF30C_5BB2DC", 2),
     ("func_80034ED4_35AD4", "func_80034B44_35744", 2)],
    [("Entry entries[];", "Entry entries[10];", 1),
     ("extern System D_8008CCC0_8D8C0;extern u16 D_800C7B10;", "extern System g_system;", 1),
     ("D_800C7B10", "g_system.entries[0].key", 1),
     ("D_8008CCC0_8D8C0", "g_system", 11),
     ("func_80034ED4_35AD4", "func_80034B44_35744", 2)],
)


def h(data):
    return sha256(data).hexdigest()


def donor_sources(root, i):
    folder = root / DONOR
    path = folder / "usa-candidates.json"
    pair.pin(path, "368f1a74d4287eed5b1d84c9cfe81fd00e5ad48d295db4f1bf32013e377d2402")
    pair.pin(root / "results/usa_wave1_files11_12_20261211_g2_20261211.json",
             "94767212c92a763433d0de36517880b9a930fa00b86ce6ba67bdf7b68007be5c")
    d, = [r for r in reg.read(path) if r["name"] == U[i]]
    assert d["flags"] == FLAGS and d["original_bytes"] == 280
    old, new, first = NEG[i]
    p = folder / d["source"]
    pair.pin(p, d["source_sha256"])
    text = p.read_text()
    assert text.count(old) == 1 and h(text.replace(old, new).encode()) == d["negative_sha256"]
    assert d["negative_first_difference"] == first
    for src, dst, number in [(U[i], N[i], 1), *MAPPING[i]]:
        assert text.count(src) == number, (src, text.count(src))
        text = text.replace(src, dst)
    assert text.count(old) == 1 and text.count(new) == 0
    return text, text.replace(old, new)


def reference(co, stock, rom, i):
    from decomp.research.jpfile12_pair_20261212 import proof as original
    from decomp.research.jpdispatch192_20261210.audit_raw import digest
    name = N[i]
    off, va = (int(name.split("_")[k], 16) for k in (2, 1))
    owner, j, raw, linked, graph, nrel = ROWS[i]
    source, pristine_sha, text_sha, obj_sha, parent_sha, span, count = ORIGINS[owner]
    origin = stock / "asm/japan_0" / source
    active = co / "asm/japan_0" / owner
    obj = co / "build/japan_0/asm/japan_0" / (owner + ".o")
    for file, key in [(origin, pristine_sha), (co / "asm/japan_0" / source, pristine_sha),
                      (active, text_sha), (obj, obj_sha)]:
        pair.pin(file, key)
    assert not origin.samefile(co / "asm/japan_0" / source)
    assert h(rom[off:off+280]) == linked
    for path in (origin, active):
        probe.get_original_splat_lines(path, name, off, va, 280, rom[off:off+280])
    data, rels, funcs = original.unpack(obj)
    assert h(data) == parent_sha and len(data) == span and len(rels) == count
    assert (j, name, 280) in funcs and h(data[j:j+280]) == raw
    records = [(o-j, *r) for o, *r in rels if j <= o < j+280]
    assert len(records) == nrel and digest(Counter(records)) == graph
    assert all(r[3:6] == (0, "SHN_UNDEF", None) for r in records)
    text = origin.read_text()
    header = text[:next(jp55.BLOCK.finditer(text)).start()]
    blocks = {x["name"]: x.group() for x in jp55.BLOCK.finditer(text)}
    names = [n for _, n, _ in funcs]
    assert ".include" in header and all(b.group() == blocks[b["name"]] for b in jp55.BLOCK.finditer(active.read_text()))
    assert [b["name"] for b in jp55.BLOCK.finditer(active.read_text())] == names
    return header, blocks, data[j:j+280], records


NS = "jpfile12_three_20261212"
MANIFEST = "5ab4920c6969a9eca60cf619c942baa077e3c6e2d35982a0a0a3aad0aef7f09e"
HEAD = dict(elf_sha256=pair.CANDIDATE, count=80636, sha=trans.GRAPH_AFTER)
PROOF = f"results/{REGION}_{NS}_g2_20261212.json"
SOURCE_PINS = (
    ("9bbc97140f465116fda7665a4ee61345903c326f546502abd0672c3fbae211c4",
     "c11f178ae6091961d0a3d77e7f0f1cd97a6622f0cbd4d0cbc4680f112a2b4ea2"),
    ("3c9a720b0091fe8147cbd056ab473dfb0d79f2d174b211f429474c239ed32356",
     "769c31ff655c6c943921646a24ecc0a165d070e395b26f66454fa3fb2ab75e0c"),
    ("800e52bc421dca20dc49116aad1b77ae87d12f1c17cf5380743b517b2f74fc2c",
     "6e7e865a3e1d7f25ffaad0317987e514014619fd918b88c6909915f2a108045f"),
)
REJECTED = (
    "da979a41e54ecd31286e942e81ba602ea6c11a8ae552d578d9c51aa29a62343c",
    "0f93eea29fae5ee59899c713cf23e75d175630686cffa38499e30e2ee67baec7",
    "9f27c25e99d49724a30612d08470c5ca174c563583e249f4c4aa456e2b668f6d",
)
CONTROL_OFFSETS = (0x5D70C3, 0x5D5E93, 0x5D5F57)
ASM_INPUTS = "904b9031892b380b4ca8bd4b2c0f19f691adbe1e1f966ae336aef0bec9f193e5"
INCOMING = "27e034712b56b5ee16c98a556636fac6772ac378452668f5400c7d7beeb65ff7"
OUTGOING = "d975d2e88071c585db98263ee2d9e80de3ee9bb5b4b424e29b2507c814e87688"
PARENTS = "3d488f9417391d114605ee7aba2784ca45e61189bc71f9b65b91714047405ff2"


def originals(root, rows):
    folder = root / "research" / NS
    pair.pin(root / pair.PROOF, PROOF381)
    pair.pin(root / "research/pr_cleanup_donor_20261204/func_801FE6DC_5BA6AC/candidate.c",
             "54af66f96f77e0f4f4d08bb87f34c9cc9d49196490f58ddf6748f03b151f9f78")
    pair.pin(root / "research/neighbor64_20261205/japan_0/func_801FDC9C_5B9C6C/candidate.c",
             "b1b38d7c69c1987fc4506e932d78e2e7663a6beee02a2000c26d31b56eff6744")
    if tuple(r["name"] for r in rows) != N:
        raise ValueError("Japan File 12: unexpected identities")
    for i, r in enumerate(rows):
        name = N[i]
        sources = donor_sources(root, i)
        if tuple(h(t.encode()) for t in sources) != SOURCE_PINS[i]:
            raise ValueError("Japan File 12: donor crosswalk changed")
        for j, (key, filename, digest_key) in enumerate((
                ("source", "candidate.c", "source_sha256"),
                ("negative_source", "negative.c", "negative_sha256"))):
            rel = f"sources/{REGION}/{name}/{filename}"
            if r[key] != rel or r[digest_key] != SOURCE_PINS[i][j]:
                raise ValueError("Japan File 12: source binding changed")
            pair.pin(folder / rel, SOURCE_PINS[i][j])


def batch(candidate):
    cfg = dict(added=3, bytes=840, manifest_sha256=MANIFEST, prior_elf_sha256=pair.CANDIDATE,
               elf_sha256=candidate, guarded_abs=[], proof=PROOF, sdk_flags={},
               relocs_before=80636, relocs_after=80636, relocation_sha=HEAD["sha"])
    return dict(id=NS, namespace=NS, base_commit=BASE, research_dir="research/" + NS, japan_0=cfg)
