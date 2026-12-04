"""Post-cutscene ordinary proofs inherit, and cannot change, the verified full named set."""
from copy import deepcopy
from unittest import TestCase
from decomp import batch_registry as regmod
from decomp.research.cutscene17k_20261204 import review_guard

class NamedSuccessorTests(TestCase):
 def local_trial_fixture(self,region):
  reg = regmod.load_registry()
  scope = review_guard.SCOPE[region]
  # Authenticate the historical cutscene link independently of later batches.
  index = next(i for i,batch in enumerate(reg["batches"]) if batch["id"] == review_guard.NAMESPACE)
  pinned = {**reg, "batches": reg["batches"][:index + 1]}
  historical = regmod.named_relocation_head(pinned,region)
  self.assertEqual((historical["elf_sha256"], historical["count"], historical["sha"]),
                   (scope["after"], *scope["new"]))
  # Exercise further successors against the real current chain tip.
  head = regmod.named_relocation_head(reg,region)
  proof = {"prior_elf_sha256": head["elf_sha256"], "semantic_relocations_exact": True,
           "semantic_relocations_before": head["count"], "semantic_relocations_after": head["count"],
           "semantic_relocation_sha256": head["sha"], "relocations_added": [], "relocations_removed": []}
  return reg,head,proof

 def test_ordinary_successor_prepare_and_continue_both_regions(self):
  for r in ('usa','japan_0'):
   reg,head,p = self.local_trial_fixture(r)
   cfg = regmod.ordinary_relocation_fields(p,head)
   self.assertEqual(cfg, {"relocs_before":head["count"],"relocs_after":head["count"],"relocation_sha":head["sha"]})
   new_elf = 'a'*64
   reg["batches"].append({"id":"focused_ordinary_successor",r:{**cfg,"prior_elf_sha256":head["elf_sha256"],"elf_sha256":new_elf}})
   self.assertEqual(regmod.named_relocation_head(reg,r),{**head,"elf_sha256":new_elf})

 def test_old_defaults_and_changed_link_are_rejected(self):
  for r in ('usa','japan_0'):
   reg,head,p = self.local_trial_fixture(r)
   base = reg[f"base_{r}"]
   for k,v in (("semantic_relocations_before",base["relocs"]), ("semantic_relocations_after",base["relocs"]),
               ("semantic_relocation_sha256",base["relocation_sha"]), ("prior_elf_sha256",base["elf_sha256"]),
               ("semantic_relocations_exact",False), ("relocations_added",[["unexpected"]]), ("relocations_removed",[["unexpected"]])):
    with self.subTest(region=r,field=k), self.assertRaises(ValueError):
     regmod.ordinary_relocation_fields({**p,k:v},head)

 def test_registry_cannot_default_back_after_cutscene(self):
  for r in ('usa','japan_0'):
   reg,head,_ = self.local_trial_fixture(r)
   reg["batches"].append({"id":"stale_ordinary_successor",r:{"prior_elf_sha256":head["elf_sha256"],"elf_sha256":'b'*64}})
   with self.assertRaises(ValueError):
    regmod.named_relocation_head(reg,r)

 def test_pre_cutscene_historical_defaults_unchanged(self):
  for r in ('usa','japan_0'):
   reg,_,_ = self.local_trial_fixture(r)
   p = regmod.named_relocation_head(reg,r,before_batch=review_guard.NAMESPACE)
   s=review_guard.SCOPE[r]
   self.assertEqual((p["elf_sha256"],p["count"],p["sha"]),(s["before"],*s["old"]))
