from score import *
from neighbor import check
from capstone import Cs,CS_ARCH_MIPS,CS_MODE_MIPS32,CS_MODE_BIG_ENDIAN
def measure():
 src=(W/f'scratch/{R}/finalr8/candidate.c').read_text();assert src.count('(0x309);')==1
 for n,s in [('r8-clean-repeat',src),('r8-event-control',src.replace('(0x309);','(0x30A);'))]:score(n,s);check(n)
 def parts(n):
  with (W/f'scratch/{R}/combined-{n}/candidate.elf').open('rb') as f:
   e=ELFFile(f);t=e.get_section_by_name('.text').data();rr=e.get_section_by_name('.rodata').data()
   return t[:0x8f0],t[0x8f0:0x8f0+8464],rr[:264]
 first=parts('finalr8');rep=parts('r8-clean-repeat');neg=parts('r8-event-control')
 assert first==rep and first[0]==neg[0] and first[2]==neg[2]
 delta=sum(x!=y for x,y in zip(words(first[1]),words(neg[1]))); assert delta==1,delta
 d=Cs(CS_ARCH_MIPS,CS_MODE_MIPS32|CS_MODE_BIG_ENDIAN);a=list(d.disasm(gold,VA));b=list(d.disasm(first[1],VA))
 q=json.loads((W/f'scratch/{R}/combined-finalr8/report-context.json').read_text())
 q.update(original_instructions=2116,identical_instruction_mnemonics=sum(x.mnemonic==y.mnemonic for x,y in zip(a,b)),different_instruction_words=2116-q['same_position_words'],original_full_rodata_window=first[2]==ROM[off-4:off+260],new_build_in_fresh_directory_matches_preceding_function_and_candidate_and_readonly_data=True,changed_event_rejected_words_vs_unmodified_candidate=delta,changed_event_keeps_prior_function_and_rodata=True,source_sha256=hashlib.sha256(src.encode()).hexdigest(),promotion_state='NOT READY')
 (W/f'scratch/{R}/finalr8/validated.json').write_text(json.dumps(q,indent=2))
 print(q)
if __name__=='__main__':
 score('finalr8',base);check('finalr8');measure()
