#!/usr/bin/env python3
"""Offline research-archive integrity check; never runs archived C or downloads data."""
from pathlib import Path
import argparse,hashlib,json,subprocess
def git_blob(data):return hashlib.sha1(b"blob "+str(len(data)).encode()+b"\x00"+data).hexdigest()
def sha(p):return git_blob(p.read_bytes())
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--git-dir', help='optional local Git repository for full historical head/base/delta checks'); a=ap.parse_args()
    root=Path(__file__).resolve().parent; m=json.loads((root/'witnesses.json').read_text()); checked=0; exact=0; hg=0
    def git(*args):return subprocess.check_output(['git','--git-dir='+a.git_dir,*args])
    if a.git_dir:
        def treeish(t):return git('rev-parse',t+'^{tree}').decode().strip()
        if treeish(m['canonical_base'])!=m['canonical_base_tree']:raise ValueError('wrong canonical base tree')
    seen=set()
    for r in m['pull_requests']:
        if r['number'] in seen:raise ValueError('duplicate PR')
        seen.add(r['number'])
        for e in r['paths']:
            if e.get('copy'):
                p=(root/e['copy']).resolve(); p.relative_to(root); assert sha(p)==e['head_blob'],p; checked+=1
        for e in r.get('packed_source_members',[]):
            if e.get('copy'):
                p=(root/e['copy']).resolve(); p.relative_to(root); assert sha(p)==e['blob'],p; checked+=1
        if r['kind']=='canonically_owned':
            assert r['ownership'] and all(row[2]=='C' for row in r['ownership']); exact+=len(r['ownership'])
        if a.git_dir:
            assert treeish(r['head'])==r['head_tree']
            raw=git('diff-tree','--no-renames','--abbrev=40','--full-index','--no-commit-id','--raw','-r','-z',r['merge_base'],r['head']).split(b'\0')
            got={}
            for i in range(0,len(raw)-1,2):
                om,nm,oh,nh,st=raw[i].decode().split(); got[raw[i+1].decode()]=(om.lstrip(':'),nm,oh,nh)
            want={e['path']:(e['previous_mode'],e['head_mode'],e['previous_blob'],e['head_blob']) for e in r['paths']}
            assert got==want,(r['number'],'historical path/mode/blob delta'); hg+=1
    assert m['continuation']['best_pr']==246 and m['continuation']['latest_pr']==263 and 227 not in seen and 246 not in seen and 263 not in seen
    print(f'{len(seen)} historical PRs; {checked} source copies; {exact} region/function ownership rows; {hg} historical Git deltas verified. No native compilation or new promotions.')
if __name__=='__main__':main()
