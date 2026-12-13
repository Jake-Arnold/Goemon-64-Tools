"""Paired whole-ROM runner for the bound held standalone source pairs."""
import re
from decomp.paired_replay import Trial, stage_references
from . import bindings, retain_case_labels, retain_one_absolute, scope

class HeldStandalone(Trial):
    def references(self):
        stage_references(self.base, self.r, self.rows, self.w, self.rom)
        name = "func_08003818_6EC968"
        if name in self.by_name:
            src = self.w / name / "original.s"
            raw = src.read_text()
            macro = (self.base / "include/macro.inc").read_text()
            found = re.findall(r"(?ms)^\.macro jlabel label, visibility=global\n.*?^\.endm\b", macro)
            assert len(found) == 1 and len(re.findall(r"(?m)^\s*jlabel ",raw)) == 5
            assert raw.count('.include "macro.inc"') == 1
            src.write_text(raw.replace('.include "macro.inc"', '.include "macro.inc"\n' + found[0], 1))

    def bind_source(self, row, obj, folder):
        bindings.check_complete_owner(row, self.base / f"build/{self.r}/mnsg.elf", self.prior, self.rom)
        return bindings.bind(row, obj, folder, self.stock_globals, self.old_globals, self.rom)

    def build_unit(self, row):
        proof = super().build_unit(row)
        if row["name"] == "func_08003818_6EC968":
            return retain_case_labels.append(self, self.r, row, proof, self.base)
        if row["name"] == "func_080002D8_70DA18":
            return retain_one_absolute.apply(self, row, proof, self.base)
        return proof

    def link(self, phase):
        elf, image, notes = super().link(phase)
        if self.r == "usa":
            assert retain_case_labels.case_globals(elf) == retain_case_labels.case_globals(self.prior)
        return elf, image, notes


def run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs):
    return HeldStandalone(scope, region, checkout, pristine, manifest_path, work,
                          base_commit, expected_prior_elf, uv, jobs).prove()
