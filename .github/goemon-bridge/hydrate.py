"""Apply a bounded binary proof delta without checking out or executing PR code."""
import hashlib
import json
import os
from pathlib import Path
import re
import resource
import subprocess
import tempfile
from urllib.request import Request, urlopen

REPO = "Jake-Arnold/Goemon-64-Tools"
REPO_ID = 1442279852
OWNER = "Jake-Arnold"
OWNER_ID = 6717519
BASE = "stable/decomp"
COMMAND = re.compile(r"/goemon-hydrate-proof ([0-9a-f]{40})\Z")
PROOF = "decomp/results/combined.json"
PACKET = "decomp/results/goemon-proof-bridge.json"
PROOF_B = PROOF.encode()
MAX_PACKET = 500_000
MAX_PROOF = 32 * 1024 * 1024
OID = re.compile(r"[0-9a-f]{40}\Z")
HASH = re.compile(r"[0-9a-f]{64}\Z")
HEAD = re.compile(r"decomp/[a-z0-9][a-z0-9._-]{0,79}\Z")


def need(condition, message):
    if not condition:
        raise ValueError(message)


def route(pr, number):
    head = pr["head"]
    base = pr["base"]
    need(pr["number"] == number and pr["state"] == "open" and pr["draft"] is True,
         "must be the same open draft PR")
    need(pr["user"]["login"] == OWNER and pr["user"]["id"] == OWNER_ID and pr.get("author_association") == "OWNER"
         and head["repo"]["full_name"] == REPO == base["repo"]["full_name"]
         and head["repo"]["id"] == base["repo"]["id"] == REPO_ID
         and head["repo"]["owner"]["id"] == base["repo"]["owner"]["id"] == OWNER_ID
         and base["ref"] == BASE and HEAD.fullmatch(head["ref"]),
         "wrong owner, repository, or review branch")
    need(OID.fullmatch(head["sha"]) and OID.fullmatch(base["sha"]), "invalid commit pin")
    return head["ref"], head["sha"], base["sha"]


def compact_sha(data):
    return hashlib.sha256(data).hexdigest()


def parse_packet(raw):
    need(len(raw) <= MAX_PACKET, "packet exceeds limit")
    def pairs(xs):
        d = dict(xs)
        need(len(d) == len(xs), "duplicate packet key")
        return d
    packet = json.loads(raw, object_pairs_hook=pairs)
    need(type(packet) is dict and set(packet) == {
        "version", "base_commit", "before_sha256", "after_sha256", "patch"
    } and type(packet["version"]) is int and packet["version"] == 1, "packet schema")
    need(OID.fullmatch(packet["base_commit"])
         and HASH.fullmatch(packet["before_sha256"])
         and HASH.fullmatch(packet["after_sha256"])
         and packet["before_sha256"] != packet["after_sha256"], "packet pins")
    patch = packet["patch"].encode("ascii")
    lines = patch.split(b"\n")
    need(len(lines) >= 9 and lines[0] == b"diff --git a/" + PROOF_B + b" b/" + PROOF_B
         and re.fullmatch(rb"index [0-9a-f]{40}\.\.[0-9a-f]{40} 100644", lines[1])
         and lines[2] == b"GIT binary patch", "patch must be one regular-file Git binary delta")
    tail = lines[3:]
    blocks = 0
    while tail and tail[0]:
        blocks += 1
        size = re.fullmatch(rb"(?:delta|literal) ([1-9][0-9]{0,7})", tail.pop(0))
        need(size and int(size[1]) <= MAX_PROOF, "binary chunk header or size")
        count = 0
        while tail and tail[0]:
            line = tail.pop(0)
            need(re.fullmatch(rb"[A-Za-z][\x21-\x7e]{5,65}", line), "non-binary patch line")
            count += 1
        need(count > 0 and tail, "empty or incomplete binary chunk")
        tail.pop(0)
    need(blocks == 2 and not any(tail), "unexpected extra patch content")
    return packet, patch


class Git:
    def __init__(self, path):
        self.path = path

    def __call__(self, *args, data=None, env=None):
        config = {**(os.environ if env is None else env),
                  "GIT_CONFIG_SYSTEM": os.devnull, "GIT_CONFIG_GLOBAL": os.devnull,
                  "GIT_TERMINAL_PROMPT": "0"}
        return subprocess.run(["git", "-c", "core.hooksPath="+os.devnull, *args],
                              cwd=self.path, input=data, stdout=subprocess.PIPE,
                              check=True, timeout=180, env=config).stdout

    def read(self, ref, path, max_bytes):
        entry = self("ls-tree", ref, "--", path)
        expected_path = path.encode()
        match = re.fullmatch(rb"100644 blob ([0-9a-f]{40})\t([^\n]+)\n", entry)
        need(match and match[2] == expected_path, "expected one regular file")
        sha = match[1].decode()
        size = int(self("cat-file", "-s", sha))
        need(0 < size <= max_bytes, "unexpected blob size")
        result = self("cat-file", "blob", sha)
        need(len(result) == size, "truncated blob")
        return result


def hydrate(git, head, base):
    raw = git.read(head, PACKET, MAX_PACKET)
    packet, patch = parse_packet(raw)
    need(packet["base_commit"] == base, "packet pinned to a different baseline")
    original = git.read(base, PROOF, MAX_PROOF)
    need(git.read(head, PROOF, MAX_PROOF) == original
         and compact_sha(original) == packet["before_sha256"], "published proof changed or head already modified it")
    git("read-tree", head)
    git("apply", "--cached", "--check", "--binary", "--include="+PROOF, "-", data=patch)
    git("apply", "--cached", "--binary", "--include="+PROOF, "-", data=patch)
    interim = git("write-tree").decode().strip()
    need(git("diff-tree", "--no-commit-id", "--name-only", "-r", head, interim).splitlines()
         == [PROOF_B], "hydration modified paths outside proof")
    after = git.read(interim, PROOF, MAX_PROOF)
    need(compact_sha(after) == packet["after_sha256"], "hydrated proof hash mismatch")
    loaded = json.loads(after)
    need(type(loaded) is dict and type(loaded.get("comparison")) is dict, "expected proof JSON")
    git("update-index", "--index-info", data=(f"0 {'0'*40}\t{PACKET}\n").encode())
    tree = git("write-tree").decode().strip()
    need(set(git("diff-tree", "--no-commit-id", "--name-only", "-r", head, tree).splitlines())
         == {PROOF_B, PACKET.encode()}, "unexpected final path changes")
    env = {**os.environ,
           "GIT_AUTHOR_NAME": "github-actions[bot]", "GIT_AUTHOR_EMAIL": "41898282+github-actions[bot]@users.noreply.github.com",
           "GIT_COMMITTER_NAME": "github-actions[bot]", "GIT_COMMITTER_EMAIL": "41898282+github-actions[bot]@users.noreply.github.com"}
    commit = git("commit-tree", tree, "-p", head, "-m", "Hydrate verified Goemon proof for CI", env=env).decode().strip()
    need(OID.fullmatch(commit), "commit identity")
    return commit


def api_pr(number):
    # The repository and its PR metadata are public. No token is necessary for
    # preparatory reads. Keep the write token out of every subprocess but push.
    req = Request(f"https://api.github.com/repos/{REPO}/pulls/{number}",
                  headers={"Accept": "application/vnd.github+json",
                           "User-Agent": "goemon-proof-bridge"})
    with urlopen(req, timeout=45) as response:
        result = response.read(2_000_001)
    need(len(result) <= 2_000_000, "oversized PR metadata")
    return json.loads(result)


def main():
    token = os.environ.pop("GH_TOKEN", None)
    need(token, "job must supply its ephemeral GitHub token")
    event = json.loads(Path(os.environ["GITHUB_EVENT_PATH"]).read_bytes())
    need(os.environ.get("GITHUB_EVENT_NAME") == "issue_comment"
         and os.environ.get("GITHUB_REF") == "refs/heads/stable/toolkit"
         and event["repository"]["full_name"] == REPO and event["repository"]["id"] == REPO_ID
         and event["repository"]["owner"]["id"] == OWNER_ID
         and event["action"] == "created"
         and event["sender"]["login"] == event["comment"]["user"]["login"] == OWNER
         and event["sender"]["id"] == event["comment"]["user"]["id"] == OWNER_ID
         and event["comment"].get("author_association") == "OWNER"
         and event["issue"].get("pull_request"), "wrong workflow event")
    command = COMMAND.fullmatch(event["comment"]["body"])
    need(command, "expected an exact full-SHA hydration command")
    number = event["issue"]["number"]
    need(type(number) is int and 0 < number < 1_000_000_000, "invalid PR number")
    branch, head, base = route(api_pr(number), number)
    need(head == command[1], "review head is not the specifically requested commit")
    # A malformed inert binary delta cannot demand unbounded process memory.
    _, hard = resource.getrlimit(resource.RLIMIT_AS)
    soft = 1024*1024*1024 if hard == resource.RLIM_INFINITY else min(hard, 1024*1024*1024)
    resource.setrlimit(resource.RLIMIT_AS, (soft, hard))
    with tempfile.TemporaryDirectory(prefix="goemon-proof-") as path:
        git = Git(path)
        git("init", "--quiet", "--bare", "--template=")
        git("remote", "add", "origin", f"https://github.com/{REPO}.git")
        git("config", "--local", "remote.origin.promisor", "true")
        git("config", "--local", "remote.origin.partialclonefilter", "blob:none")
        git("fetch", "--no-tags", "--no-recurse-submodules", "--filter=blob:none", "--depth=64", "origin",
            f"refs/pull/{number}/head:refs/verify/head", f"refs/heads/{BASE}:refs/verify/base")
        need(git("rev-parse", "refs/verify/head", "refs/verify/base").decode().splitlines()
             == [head, base], "head or canonical base changed")
        git("merge-base", "--is-ancestor", base, head)
        commit = hydrate(git, head, base)
        current = api_pr(number)
        need(route(current, number) == (branch, head, base), "PR changed during hydration")
        tracking = git("ls-remote", "origin", f"refs/heads/{BASE}").decode().strip().split()
        need(tracking == [base, f"refs/heads/{BASE}"], "canonical base moved")
        target = f"refs/heads/{branch}"
        git("-c", "credential.helper=!gh auth git-credential", "push", "--porcelain", "--recurse-submodules=no",
            f"--force-with-lease={target}:{head}", "origin", f"{commit}:{target}",
            env={**os.environ, "GH_TOKEN": token})
        tracking = git("ls-remote", "origin", target).decode().strip().split()
        need(tracking == [commit, target], "review head moved after push")
        print(f"Hydrated draft PR #{number} at {commit}. Mark ready to start normal review CI.")


if __name__ == "__main__":
    main()
