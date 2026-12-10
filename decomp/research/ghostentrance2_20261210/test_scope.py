"""ROM-free boundary tests on genuine regional manifests and receipts."""
import copy,json,tempfile,unittest
from pathlib import Path
from . import inherited as g
class GhostScopeTests(unittest.TestCase):
    def setUp(self):
        self.reg=json.loads((g.ROOT/"batches/registry.json").read_bytes())
        self.b=next(x for x in self.reg["batches"] if x["id"]==g.NAMESPACE)
    def inputs(self,r):
        return (json.loads((g.ROOT/self.b["research_dir"]/(r+"-candidates.json")).read_bytes()),
                json.loads((g.ROOT/self.b[r]["proof"]).read_bytes()))
    def test_both_regions(self):
        for r in ("usa","japan_0"):
            rows,p=self.inputs(r);g.validate(g.ROOT,r,rows,self.b,p)
    def test_exceptions_rejected(self):
        for r in ("usa","japan_0"):
            rows,p=self.inputs(r)
            for field,val in (("guarded_abs_restorations",[{}]),("semantic_relocations_exact",False),
                              ("relocations_added",[[1]]),("semantic_relocation_sha256","0"*64),
                              ("known_metadata_restorations",[{}]),("prior_elf_sha256","f"*64),
                              ("source_manifest_sha256","0"*64),("base_commit","c"*40)):
                with self.subTest(region=r,field=field),self.assertRaises(ValueError):
                    g.validate(g.ROOT,r,rows,self.b,p|{field:val})
    def test_wrong_target(self):
        rows,p=self.inputs("usa")
        with self.assertRaises(ValueError): g.validate(g.ROOT,"usa",[rows[0]|{"owner":"wrong.s"}],self.b,p)
    def test_missing_region(self):
        rows,p=self.inputs("usa");b=self.b.copy(); b.pop("japan_0")
        with self.assertRaises(ValueError):g.validate(g.ROOT,"usa",rows,b,p)
    def test_wrong_source_rejected_before_inherited_operation(self):
        rows,p=self.inputs("usa")
        with tempfile.TemporaryDirectory() as temp:
            f=Path(temp)/"manifest";f.write_text("[]")
            with self.assertRaises(ValueError):g.check_inputs(f,g.BASE,g.ELF)
if __name__=="__main__":unittest.main()
