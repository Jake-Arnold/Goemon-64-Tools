#!/usr/bin/env python3
import argparse, hashlib, json, re, subprocess, sys
from pathlib import Path

META={
'usa':[
('func_802150E4_5D05B4',128,'5C8770','D_8023A124_5F55F4','func_80221B48_5DD018','func_80221C0C_5DD0DC','func_80219E70_5D5340','func_802150A0_5D0570','func_8003521C_35E1C'),
('func_80215164_5D0634',120,'5C8770','D_8023A128_5F55F8','func_80221B48_5DD018','func_80221C0C_5DD0DC','func_80219E70_5D5340','func_802150A0_5D0570','func_8003521C_35E1C'),
('func_802157C4_5D0C94',108,'5C8770','D_8023A238_5F5708','func_80216DF8_5D22C8',None,None,'func_80215830_5D0D00','func_8003521C_35E1C')],
'japan_0':[
('func_80219E74_5D5404',128,'5D52F0','D_8023EE34_5FA3C4','func_802268B8_5E1E48','func_8022697C_5E1F0C','func_8021EBE0_5DA170','func_80219E30_5D53C0','func_80034E8C_35A8C'),
('func_80219EF4_5D5484',120,'5D52F0','D_8023EE38_5FA3C8','func_802268B8_5E1E48','func_8022697C_5E1F0C','func_8021EBE0_5DA170','func_80219E30_5D53C0','func_80034E8C_35A8C'),
('func_8021A554_5D5AE4',108,'5D5500','D_8023EF48_5FA4D8','func_8021BB68_5D70F8',None,None,'func_8021A5C0_5D5B50','func_80034E8C_35A8C')]}
ROM={'usa':('df8083a54296b8c151917c5333e1c85f014a2a66','6ea0ed71032ce08fc2745f412d84936382197494'),'japan_0':('9843ee979b5f6c80f5eda85df0baed9ae7c4e73b','6f8745fecc3a5e7d4918c7a73353eb0726116ded')}
COMPILER='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
def sha(b):return hashlib.sha256(b).hexdigest()
def run(args,cwd):return subprocess.run([str(a) for a in args],cwd=cwd,check=True,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True).stdout
