from compare import *
here=Path(__file__).resolve().parent
s=(here/'with-verified-neighbor.c').read_text()
c=(here/'candidate.c').read_text()
p=W/'baseline1820.zip'
assert digest(p.read_bytes())=='fa63cb5004cea74e0d1abdf3f469b77e141f960ebccfd24083ebc0975335cba4'
with zipfile.ZipFile(p) as z: base=z.read('with-verified-neighbor.c').decode()
mark='void func_08000AAC_7395EC(void *owner'
assert s==src[:src.index(mark)]+c[c.index(mark):]
def canonical_xfer(old):
 start=old.index('    case 13:',old.index(mark));end=old.index('    case 14:',start);part=old[start:end]
 pat=r'(?m)^            motion([6-9])->(\w+) = [^;]+;\n'
 stores=list(re.finditer(pat,part));assert len(stores)==16 and ''.join(m[0] for m in stores)==part[stores[0].start():stores[-1].end()]
 rows={f'{m[2]}{m[1]}':m[0] for m in stores}
 order='x6 y6 z6 x7 angle7 z7 y7 angle8 z8 y8 x8 angle6 angle9 x9 y9 z9'.split()
 assert set(order)==rows.keys()
 return old[:start]+part[:stores[0].start()]+''.join(rows[k] for k in order)+part[stores[-1].end():]+old[end:]
assert s==canonical_xfer(base)
assert s.count('), 3730.0f);')==1
assert digest(cc.read_bytes())=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
gold,rd=oracle()
assert digest(gold)=='f2c4d705de8c0243ba9282bb1126a0883e839b73a4229eb7f3b7caab8a94c75c'
assert digest(rd)=='7d203215312526d20b3a29f42720fda498cc8837600e4d0f16fc5024bf392db0'
(W/'reference.text').write_bytes(gold);(W/'reference.rd').write_bytes(rd)
assert s.count('motion9->z = 80.0f;')==1
cases=[('parent',base),('native',s),('repeat',s),('negative',s.replace('motion9->z = 80.0f;','motion9->z = 81.0f;'))]
def gather(n):
 out=W/('trial-'+n);t=section(out/'out.elf','.text')
 o=section(out/'candidate.o','.text')
 return (t[:2288],t[2288:2288+8464],section(out/'out.elf','.rodata')[:264],o[2288:2288+8464])
a={}
for n,v in cases:
 d=trial(W/('trial-'+n),v); assert d['n']==8464 and d['q']==2288 and d['table']==19 and d['pool'] and d['neighbor'] and d['forbidden']==[] and d['frame']==128, d
 a[n]=d
parent,new,repeat,negative=[gather(n) for n,_ in cases]
assert new==repeat
assert all(z[0]==new[0] and z[2]==new[2] for z in (parent,negative))
def difference(a,b):
 return [4*i for i,(x,y) in enumerate(zip(words(a),words(b))) if x!=y]
fix=[0x16e8,0x16ec,0x16f0,0x16f4,0x16fc,0x1704,0x1708,0x1710,0x1714]
assert difference(parent[1],new[1])==fix and difference(parent[3],new[3])==fix
neg=difference(negative[1],new[1])
assert len(neg)==1 and 0x1654<=neg[0]<0x17b8 and difference(negative[3],new[3])==neg,neg
assert a['parent']['score']==1820 and a['native']['score']==1828
orig=gold[2288:2288+8464];diff=difference(orig,new[1]);ob=difference(orig,parent[1])
assert len(diff)==288 and diff[0]==28
print(json.dumps(dict(scope='regional research, not exact or promoted',region='japan_0',standalone_sha256=digest(c.encode()),native_trials=a,first_difference=diff[0],remaining_words=len(diff),raw_and_linked_changes=fix,net_new_correct_words=len(ob)-len(diff),repeat_equal=True,raw_and_linked_negative_differs_at=neg[0],oracle_text_sha256=digest(gold),oracle_rodata_sha256=digest(rd),linker=subprocess.run([ld,'--version'],env=env,capture_output=True,text=True).stdout.splitlines()[0]),indent=2,sort_keys=True))
