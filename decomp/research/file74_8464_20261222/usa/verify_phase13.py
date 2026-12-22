from score import *
from neighbor import check
from verify_repeats import measure

def replace_z9(src):
 a=src.index('    case 13:'); b=src.index('    case 14:',a)
 blk=src[a:b];needle='motion9->z = 80.0f;';assert blk.count(needle)==1
 return src[:a]+blk.replace(needle,'motion9->z = 81.0f;')+src[b:]
def payload(n):
 with (W/f'scratch/{R}/combined-{n}/candidate.elf').open('rb') as f:
  ef=ELFFile(f); tx=ef.get_section_by_name('.text').data()
  return tx[:0x8f0],tx[0x8f0:0x8f0+8464],ef.get_section_by_name('.rodata').data()[:264]
def run(src,previous=None):
 score('finalr8',src);check('finalr8');measure()
 score('changed-phase13-z',replace_z9(src));check('changed-phase13-z')
 a,b=seg(tbl,len(gold))[13];p0,code,pool=payload('finalr8');p2,ncode,pool2=payload('changed-phase13-z')
 assert p0==p2 and pool==pool2 and code[:a]==ncode[:a] and code[b:]==ncode[b:]
 d=sum(x!=y for x,y in zip(words(code[a:b]),words(ncode[a:b])));assert d==1,d
 q=json.loads((W/f'scratch/{R}/finalr8/validated.json').read_text())
 q.update(changed_phase13_z_rejected_words=d,changed_phase13_z_keeps_other_phases_neighbor_rodata=True,
   phase13_words=sum(x==y for x,y in zip(words(code[a:b]),words(gold[a:b]))),phase13_total_words=(b-a)//4)
 if previous is not None:
  score('previous-r0010',previous); check('previous-r0010')
  n,p,o=payload('previous-r0010')
  assert p0==n and pool==o and code[:a]==p[:a] and code[b:]==p[b:]
  q['r0010_vs_r0011_native_changes_confined_to_phase13']=True
 assert q['same_position_words']==1828 and q['phase13_words']==49,q
 (W/f'scratch/{R}/finalr8/validated.json').write_text(json.dumps(q,indent=2))
 print(q,flush=True)
if __name__=='__main__':run(base)
