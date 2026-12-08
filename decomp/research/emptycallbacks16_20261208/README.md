# Sixteen original empty callbacks

Full native G2 on published #359 adds eight USA and eight Japan-0
callbacks (128 bytes per region). All eight source-change and eight
default-optimization controls rejected per region, and the complete
retail and expanded ROMs, FUNC identities, named relocations and
globals stayed exact. USA carries forward only the already verified
File 32 label annotation. The original optimization profile is
allowlisted by exact region, owner, address, extent and hashes.

Candidate totals: **4,882 USA / 531,364 bytes**, **4,872 Japan-0 /
530,096 bytes**. Four remaining USA donor functions require separate
whole-owner integration and are excluded. Hosted CI is required
before merge.

The source functions are intentionally empty and return no value. Their
16-byte original entry/frame/return sequence is not reproduced by the
default optimization profile. This does not establish scene-specific
behaviour. See the manifests and pinned proofs for exact identities.
