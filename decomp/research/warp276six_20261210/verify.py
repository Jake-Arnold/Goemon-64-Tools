"""Fresh independent native checks, not a whole-game G2 receipt.
Run python verify.py --pristine /local/pristine --scratch /local/empty-scratch.
Requires env binutils in PATH and a pristine upstream original checkout."""
import argparse,hashlib,json,os,re,subprocess,sys
from collections import Counter
from pathlib import Path
from tempfile import TemporaryDirectory
ap=argparse.ArgumentParser(__doc__);ap.add_argument('--pristine',type=Path,required=True);ap.add_argument('--scratch',type=Path,required=True);args=ap.parse_args()
D=Path(__file__).resolve().parent; a=args.pristine.resolve(); work=args.scratch.resolve();work.mkdir(exist_ok=False)
os.environ['ORIGINAL_USA']=str(a)
import native_tools as v
v.P=work;(work/'private').mkdir()
def need(t,msg):
 if not t:raise ValueError(msg)
if not __debug__:raise RuntimeError('assertions required')
sha=v.sha
need(v.run(['git','rev-parse','HEAD'],a).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee','pristine upstream commit')
elf=a/'build/usa/mnsg.elf'
need(sha(elf.read_bytes())=='83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038','original ELF fingerprint')
need(sha((a/'tools/ido-5.3/cc').read_bytes())=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0','wrong native IDO 5.3 compiler')
generated=(a/'.splat/usa/undefined_syms_auto.ld').read_text()
explicit='\n'.join(q.read_text() for q in sorted((a/'config/usa/symbol_addrs').rglob('*')) if q.is_file())
syms=v.run(['mips-linux-gnu-readelf','-Ws',elf]).splitlines()
manifest=json.loads((D/'usa-candidates.json').read_bytes())
rows=[]
for x in manifest:
 n=x['name']; p=work/'private'/n;c=D/x['source'];bad=D/x['negative_source'];b=c.read_bytes();need(hashlib.sha1(b'blob '+str(len(b)).encode()+b'\0'+b).hexdigest()==x['source_git_blob'],'#276 provenance')
 need(sha(b)==x['source_sha256'] and sha(bad.read_bytes())==x['negative_sha256'],'source hash')
 pos=v.verify(c,n,n);neg=v.verify(bad,n,n+'-neg')
 need(not pos['linked_diffs'] and neg['linked_diffs']==x['negative_word_offsets'] and bool(neg['linked_diffs']),'native or negative byte check')
 need(pos['size']==pos['compiled_size']==x['original_bytes'] and pos['original_linked_sha256']==x['code_sha256'],'extent or code fingerprint')
 need(list(map(list,pos['named_relocations']))==x['named_relocations'] and list(map(list,pos['actual_relocations']))==x['effective_relocations'],'named site/type/symbol drift')
 s=(p/'reference.s').read_text();delta=[]
 for sym in x['abs_offsets']:
  addr=int(sym[2:],16)
  need(len(re.findall(r'(?m)^'+sym+r'\s*=\s*0x0*'+sym[2:]+r'\s*;',generated,re.I))==1 and not re.search(r'\b'+sym+r'\b',explicit),'unexpected generated field provenance')
  matches=[l.split() for l in syms if l.split() and l.split()[-1]==sym]
  need(len(matches)==1 and matches[0][-2]=='ABS' and matches[0][2]=='0' and int(matches[0][1],16)==addr,'non-original synthetic operand')
  need(re.search(r'\b'+sym+r'\b',s) is not None and not re.search(r'(?<!%hi\()(?<!%lo\()\b'+sym+r'\b',s),'unexpected reference context')
  r=[z for z in pos['named_relocations'] if z[2]==sym];need(r and all(q[1] in ['R_MIPS_HI16','R_MIPS_LO16'] for q in r),'synthetic record type');delta.extend(r)
  s=s.replace('%hi('+sym+')','%hi('+hex(addr)+')').replace('%lo('+sym+')','%lo('+hex(addr)+')')
 need(sorted(map(list,delta))==x['drop_abs'],'wrong exact synthetic removal')
 shadow=p/'shadow.o';ss=p/'shadow.s';ss.write_text(s)
 v.run(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',shadow,ss],a)
 cbytes,cr=v.obj_info(p/'candidate.o',n);sbytes,sr=v.obj_info(shadow,n)
 need(cbytes==sbytes and cr==sr,'numeric-original reference differs in raw object or relocations')
 need(Counter(sr)+Counter(delta)==Counter(pos['named_relocations']),'named reference was not preserved')
 se=p/'shadow.elf';v.run(['mips-linux-gnu-ld','-T',p/'candidate.ld','-o',se,shadow]);need(sha(v.obj_info(se,n)[0])==x['code_sha256'],'shadow link')
 rows.append({'name':n,'text_bytes':len(cbytes),'effective_relocations':len(cr),'original_named_relocations':len(pos['named_relocations']),'verified_abs_operands':len(delta),'negative_word_offsets':neg['linked_diffs']})
need(len(rows)==6 and sum(r['text_bytes'] for r in rows)==860,'scope')
receipt={'stage':'NATIVE_RESEARCH_REPLAY_ONLY','source_276':'5f1bbfa0e2a037ccbf6f746725ed408f436274b8','functions':rows,'whole_game_g2':False};(work/'result.json').write_text(json.dumps(receipt,indent=2)+'\n')
print(json.dumps(receipt))
