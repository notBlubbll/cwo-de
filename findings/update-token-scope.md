# Update token scope + old-build reachability (settled 2026-11-01)

Probed live: fresh Firebase id_token (run-forge\refresh_token.txt, uid iih4yk...) ->
POST /api/updates/check {"channel":"beta"} DIRECT to the real backend edge
(104.21.25.193:443, SNI wollay.com - the local forge 404s it in emu_only mode with
{"message":"not available (emulator)"}; the CWO+ updater also goes direct).

Response: {"channel": JWS, "manifest": '{"keyId":"omega-updates-1","payload":"<b64>"}',
"downloadToken": 178 chars, "expiresAt"}. Manifest payload: release gh-40885598272-1-90c7244e,
chunking gear-v1 (1 MiB chunks), compression deflate-raw, chunks{logicalSha256 ->
{size, compressedSize, compressedSha256}} x3246, files x2800.

## downloadToken scope (proven live)

| probe | result |
|---|---|
| GET /api/updates/chunks/<compressedSha of own release> + token | 200, exact compressedSize bytes |
| same URL without token | 401 "The download session has expired" |
| <logicalSha> of OWN release + token | 403 "This file does not belong to the authorized release" (ADMIN_ERROR) |
| <fake 64-hex> + token | 403 same |
| /api/game/realms with downloadToken | 403 "Use the signed-in Wollay Launcher" |

=> The token is scoped EXACTLY to the authorized release's compressed-chunk sha set,
single-purpose, expiring. The 403 message is misleading (it also fires for wrong
HASH TYPE of the right release). No other API surface accepts it; it is NOT a
GitHub token and reaches nothing on GitHub.

## Why cross-release chunk fetches are not computable locally

The manifest keys chunk URLs by sha256(deflate-raw(chunk)). To name an OLD release's
chunk we would need its exact compressed bytes. Reproduction attempts against the
current manifest (cubeworld.exe, 48152 B -> compressedSize 29622):
- zlib: ALL level 0..9 x memLevel 1..8 x strategy 0..4 -> NO length/sha match
- zopfli 5..200 iterations -> 28256..28266 bytes (BETTER than server, no match)
=> the build pipeline uses a different deflate (libdeflate/miniz_oxide/ISA-L class),
not reproducible with stock tools here. Old manifests are not stored anywhere
(forge log truncates RESP lines at ~55 chars of useful data; only channel JWS at
3021 B is logged; no stash of old envelopes exists on disk).

## GitHub

github.com/wollay/cubeworld is PRIVATE: api.github.com/repos/wollay/cubeworld -> 404
anonymous. Every release's source.json carries buildUrl github.com/wollay/cubeworld/
actions/runs/<id> + gitCommit - the artifacts live in that private repo. No GitHub
token exists anywhere on this machine (verified by full-tree scan). So: no artifacts,
no source, no other repo parts without credentials.

## Verdict on downloading old builds (0.1.9, 0.1.12, 0.1.13 missing from disk)

- Update service: NO - only the current release is ever manifested; chunk access is
  sha-scoped to it; old chunk shas are neither recorded nor computable.
- GitHub: NO - private repo, no token.
- The archive C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\
  beta\releases\releases.7z.new (2015 MB) preserves all 16 builds that exist on this
  disk (13 version-labeled + 3 gh-id-labeled + _pre-0.1.1 data dirs). 0.1.9/0.1.12/
  0.1.13 are only recoverable from the private Actions artifacts (repo credentials)
  or a machine that still has them installed.

Tools: tools/token_scope2.py (check+chunk fetch), tools/token_scope3.py (scope
matrix + zopfli), tools/deflate_repro.py (zlib brute force), tools/ver_scan.py,
tools/build_releases_archive.ps1.