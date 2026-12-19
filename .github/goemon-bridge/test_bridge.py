import json
from pathlib import Path
import tempfile
import unittest

from hydrate import Git, PACKET, PROOF, REPO, REPO_ID, OWNER_ID, hydrate, parse_packet, route
from pack import pack


class Bridge(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.git = Git(self.root)
        self.git("init", "--quiet")
        self.git("config", "user.name", "Synthetic fixture")
        self.git("config", "user.email", "fixture@example.com")
        self.before = (json.dumps({"comparison": {"functions": [str(i) for i in range(5000)]}})+"\n").encode()
        self.after = self.before.replace(b'["0",', b'["replacement",', 1)
        (self.root/PROOF).parent.mkdir(parents=True)
        (self.root/PROOF).write_bytes(self.before)
        self.git("add", PROOF)
        self.git("commit", "-m", "base")
        self.base = self.git("rev-parse", "HEAD").decode().strip()
        self.packet = pack(self.base, self.before, self.after)

    def stage(self, raw):
        (self.root/PACKET).write_bytes(raw)
        self.git("add", PACKET)
        self.git("commit", "-m", "packet")
        return self.git("rev-parse", "HEAD").decode().strip()

    def test_roundtrip_bare_no_checkout(self):
        head = self.stage(self.packet)
        bare = self.root/"bridge.git"
        self.git("clone", "--bare", str(self.root), str(bare))
        git = Git(bare)
        commit = hydrate(git, head, self.base)
        self.assertEqual(git("rev-parse", commit+"^").decode().strip(), head)
        self.assertEqual(git("show", f"{commit}:{PROOF}"), self.after)
        self.assertEqual(git("ls-tree", commit, PACKET), b"")
        self.assertFalse((bare/PROOF).exists())

    def test_reject_wrong_output_pin(self):
        bad = json.loads(self.packet)
        bad["after_sha256"] = "e"*64
        head = self.stage(json.dumps(bad).encode())
        with self.assertRaisesRegex(ValueError, "hash mismatch"):
            hydrate(self.git, head, self.base)

    def test_reject_wrong_base_and_changed_head_proof(self):
        head = self.stage(self.packet)
        with self.assertRaisesRegex(ValueError, "different baseline"):
            hydrate(self.git, head, head)
        (self.root/PROOF).write_bytes(b'{"comparison":{}}\n')
        self.git("add", PROOF)
        self.git("commit", "-m", "changed independently")
        head = self.git("rev-parse", "HEAD").decode().strip()
        with self.assertRaisesRegex(ValueError, "already modified"):
            hydrate(self.git, head, self.base)

    def test_reject_second_file_payload(self):
        bad = json.loads(self.packet)
        bad["patch"] += "diff --git a/example b/example\n"
        with self.assertRaises(ValueError):
            parse_packet(json.dumps(bad).encode())

    def test_symlink_packet_refused(self):
        (self.root/PACKET).symlink_to("combined.json")
        self.git("add", PACKET)
        self.git("commit", "-m", "symlink")
        head = self.git("rev-parse", "HEAD").decode().strip()
        with self.assertRaisesRegex(ValueError, "regular file"):
            hydrate(self.git, head, self.base)

    def test_stale_head_lease_preserves_new_remote_head(self):
        import subprocess
        head = self.stage(self.packet)
        commit = hydrate(self.git, head, self.base)
        self.git("read-tree", head)
        self.git("commit", "--allow-empty", "-m", "concurrent update")
        moved = self.git("rev-parse", "HEAD").decode().strip()
        remote = self.root/"remote.git"
        self.git("clone", "--bare", str(self.root), str(remote))
        branch = "refs/heads/decomp/review"
        Git(remote)("update-ref", branch, moved)
        with self.assertRaises(subprocess.CalledProcessError):
            self.git("push", f"--force-with-lease={branch}:{head}", str(remote), f"{commit}:{branch}")
        self.assertEqual(Git(remote)("rev-parse", branch).decode().strip(), moved)

    def test_reject_over_limit(self):
        with self.assertRaisesRegex(ValueError, "exceeds"):
            parse_packet(b"a"*500001)

    def test_route_ref_and_fork_guards(self):
        data = dict(number=2, state="open", draft=True, author_association="OWNER", user={"login":"Jake-Arnold","id":OWNER_ID})
        repo = {"full_name":REPO, "id":REPO_ID, "owner":{"id":OWNER_ID}}
        data["base"] = {"repo":repo, "ref":"stable/decomp", "sha":"a"*40}
        data["head"] = {"repo":repo, "ref":"decomp/review", "sha":"b"*40}
        self.assertEqual(route(data,2), ("decomp/review","b"*40,"a"*40))
        with self.assertRaisesRegex(ValueError, "wrong owner"):
            route({**data,"user": {"login": "Jake-Arnold","id":1}},2)
        for changed, expected in [
            ({"ref":"stable/decomp"}, "wrong owner"),
            ({"repo":{"full_name":"fork/repo","id":43}}, "wrong owner"),
            ({"sha":"HEAD"}, "invalid commit"),
        ]:
            with self.subTest(changed=changed):
                with self.assertRaisesRegex(ValueError, expected):
                    route({**data,"head":{**data["head"],**changed}},2)


if __name__ == "__main__":
    unittest.main()
