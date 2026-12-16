"""Mixed-owner adapter. Call only on a disposable, authenticated checkout."""
from pathlib import Path
import stat
from decomp.paired_replay import Elf32, Trial, digest, file_pin, require, save
from decomp.research.combined_held_diag_20261213 import owners as inherited
from . import caller_revision as caller
from . import scope as s
from .check import baseline
from .owner import verify

OBJECT_PIN = "734b5bbb2c393d1ee3a6d3eac52f3ba79ab239fd0a06a370a2828745ed311518"
NEGATIVE_PIN = "23f2bcc7a3f17d5b01d89021a0853d674f9463e476e1b549ce5859f960149e09"


def witness(row):
    return dict(name=s.NAME, offset=0xF0E4, size=332, owner=s.OWNER, owner_offset=600,
                owner_bytes=1024, owner_functions=5, owner_relocations=13,
                prior_owner_object_sha256=row["active_owner_object_sha256"],
                prior_owner_source_sha256=row["template_sha256"],
                source_sha256=row["source_sha256"],negative_sha256=row["negative_sha256"],
                owner_object_sha256=OBJECT_PIN, owner_source_sha256=row["source_template_sha256"],
                negative_object_sha256=NEGATIVE_PIN, flags=row["flags"],
                prior_research_outcome=row["compiler_quirk_outcome"],
                outcome=row["compiler_quirk_outcome"], control=[923], negative_first_byte=323,
                native_exact=True, whole_owner_exact=True, negative_rejected=True)


def stage_owner(co, pristine, prior, ld, rom, row, wd):
    src, obj = co/s.OWNER, co/s.OBJECT
    baseline(row,co,pristine,src,obj,rom,wd/"original")
    report = verify(row,co,src,obj,prior,ld,rom,wd/"replacement")
    require(report["positive"]["object_sha256"]==OBJECT_PIN and
            report["negative"]["object_sha256"]==NEGATIVE_PIN, "compiled product drift")
    return wd/"replacement/positive"


class MixedTrial(Trial):
    def stage(self):
        self.owners = inherited
        self.caller_revision = caller.compile_revision(
            self.co, self.prior, self.rom, self.w / "caller"
        )
        x, = self.rows
        ld = self.co/".splat/usa/mnsg.ld"
        tmp = stage_owner(self.co, self.base, self.prior, ld, self.rom, x, self.w)
        # Never write through to a shared inode. Only rename freshly compiled
        # files after the source, reference, owner and negative checks pass.
        products = [(s.OWNER, tmp/s.OWNER, x["template_sha256"], x["source_template_sha256"]),
                    (s.OBJECT, tmp/"math_helpers.c.o", x["active_owner_object_sha256"], OBJECT_PIN)]
        for rel, new, parent_sha, new_sha in products:
            old = self.co/rel
            file_pin(old,parent_sha)
            file_pin(new,new_sha)
            require(old.stat().st_dev==new.stat().st_dev, "stage work must be on the same filesystem")
        for name, pin in (("mnsg.elf",s.PIN["elf_sha256"]),("mnsg.z64",s.PIN["expanded_sha256"])):
            dst = self.bd/name
            file_pin(dst,pin)
            if dst.stat().st_nlink > 1:
                # Trial.prove writes the successor products here. The authenticated
                # prior ELF has already been privately copied by Trial.__init__.
                dst.unlink()
        for rel, new, _, new_sha in products:
            new.chmod(stat.S_IMODE((self.co/rel).stat().st_mode) & 0o666)
            new.replace(self.co/rel)
            file_pin(self.co/rel,new_sha)
        file_pin(ld,s.PIN["ld_sha256"])
        records = [witness(x)]
        save(self.w/"units.json",records)
        return (dict(blocked=[],parents=[s.OWNER],fragments=[],
                     functions=[dict(x,staged_path=s.OWNER)],linker_sha256=digest(ld)), records)

    def prove(self):
        report = super().prove()
        verify_successor(self.co, report)
        require(caller.linked_view(Elf32((self.bd / "mnsg.elf").read_bytes())) ==
                self.rom[caller.ORIGINAL:caller.ORIGINAL + caller.SIZE],
                "caller changed in successor full link")
        require(self.caller_revision == caller.witness(), "caller source receipt changed")
        report["f0e4_caller_source_revision"] = self.caller_revision
        save(self.w / "summary.json", report)
        return report


def verify_successor(co, report):
    caller.check_snapshot(co, revised=True)
    file_pin(co / s.OWNER, s.rows("usa")[0]["source_template_sha256"])
    file_pin(co / s.OBJECT, OBJECT_PIN)
    require(report["successor"] == s.SUCCESSOR, "changed selector layout or unrelated object")


def run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs):
    co, st, wd = (Path(p).resolve() for p in (checkout,pristine,work))
    require(region=="usa" and not wd.exists() and not any(
        wd.is_relative_to(path) or path.is_relative_to(wd) for path in (co,st,s.HERE)),
        "need a separate disposable checkout and a fresh proof path")
    return MixedTrial(s,region,co,st,manifest_path,wd,base_commit,expected_prior_elf,uv,jobs).prove()


def paired(checkout_a, checkout_b, pristine, work, uv="uv", jobs=1):
    """Coordinator-only; consume TWO disposable #413 trees or fail closed."""
    from decomp import batch_registry as reg
    a,b,stock,w = (Path(p).resolve() for p in (checkout_a,checkout_b,pristine,work))
    roots = (a,b,stock,w,s.HERE)
    require(len(set(roots)) == len(roots) and all(
        not x.is_relative_to(y) for x in roots for y in roots if x != y),
        "separate private roots required")
    require(not w.exists(),"fresh proof root required")
    w.mkdir(mode=0o700)
    for src in (a,b):
        file_pin(src/s.OWNER,s.PIN["active_sources"][s.OWNER])
        file_pin(src/s.OBJECT,s.rows("usa")[0]["active_owner_object_sha256"])
    for label,co in (("A",a),("B",b)):
        run("usa",co,stock,s.HERE/"usa-candidates.json",w/label,s.BASE,s.PIN["elf_sha256"],uv,jobs)
    for name in ("summary.json","inventory.json","units.json","replacement/whole-owner.json"):
        require((w/"A"/name).read_bytes()==(w/"B"/name).read_bytes(),"independent drift: "+name)
    report = reg.read(w/"A/summary.json")
    require(report["native"]==[witness(s.rows("usa")[0])] and report["status"]=="PASSED_G2_LOCAL"
            and report["expanded_rom_exact"] and report["retail_exact"]
            and report["parent_objects_sha256"] == s.PIN["objects_sha256"]
            and report.get("f0e4_caller_source_revision") == caller.witness(), "wrong evidence")
    save(w/"paired.json", dict(base=s.BASE,namespace=s.NS,regions={"usa":dict(count=1,
        elf=report["candidate_elf_sha256"],objects=report["successor"]["objects_sha256"],
        report=digest(w/"A/summary.json"))}))
    return report
