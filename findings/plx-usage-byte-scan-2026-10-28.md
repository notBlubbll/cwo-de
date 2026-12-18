# .plx usage byte-scan — game binaries + full release dirs (2026-10-28)

**Question:** Does the game use .plx files ANYWHERE?
**Answer: NO.** Zero literal `.plx` / `PLX` byte-sequence references exist anywhere in the game's binaries or full release content. Zero `.plx` files exist on disk.

## Method (per project standing rule: shell+python raw scan, NO REA tools on game binaries)
Scanners (saved, reusable):
- `C:\Users\User\AppData\Local\Temp\opencode\scan_plx_bytes.py` — full recursive raw byte scan
- `C:\Users\User\AppData\Local\Temp\opencode\scan_plx_dlls.py` — per-binary proof with offsets
- `C:\Users\User\AppData\Local\Temp\opencode\scan_plx_archives.py` — zip entry scan + run-blazor copy

Patterns, all case-insensitive, at every offset:
- ASCII `.plx` (2E 70 6C 78), ASCII `plx` (superset incl. PLX 50 4C 58)
- UTF-16LE `.plx` (2E 00 70 00 6C 00 78 00), UTF-16LE `plx` (50 00 4C 00 58 00)

## Evidence (verbatim scanner output)
```
Total hits in 6 game binaries: 0
  6b72ef65...\cubeworld-avx2.dll  size=5,525,528  hits=0
  854fba2e...\cubeworld-avx2.dll  size=5,512,216  hits=0
  9c5eb111...\cubeworld-avx2.dll  size=5,533,208  hits=0
  d21906be...\cubeworld-avx2.dll  size=5,551,640  hits=0   <- ACTIVE release
  d21906be...\cubeworld-baseline.dll  size=5,355,032  hits=0
  d21906be...\cubeworld.exe  size=48,152  hits=0
```
Active release identified from `game-lib\installed.json:1`:
> `{"active":"d21906be9089649313026795be08f9d46202a827cb881a2ffcc0f06708baa348","previous":null,"generation":1793116992993,"channelRelease":"gh-40533172839-1-6aea97b9",...}`

Bulk scan (all 4 game-lib releases):
```
Files scanned  : 11197
Bytes scanned  : 685,311,839
CLASS A - literal '.plx' extension references (ASCII or UTF-16LE): 0
CLASS B - 'PLX' (no dot) inside string-like context: 0
CLASS C - 'PLX' matches in binary noise (random data): 160  <- ALL inside compressed MP3/WAV audio (ambient-*.mp3, *.wav, music\omega.mp3)
Files NAMED *.plx on disk in scanned releases: 0
```
run-blazor release copy: `files=2790 bytes=169,261,891 real-hits=0 noise-hits=40` (same 40 audio-noise matches).
All 27 release text files (licenses, source.json, game-version.txt, 13 crashdumps): CLEAN.
Whole CWO project tree `*.plx` filename search: **0 files**. All 22 .zip archives in project: **0 .plx entries**.

## Interpretation
- The game client (avx2 + baseline DLLs, cubeworld.exe) contains no `.plx` extension string in any encoding, so it cannot filter/load .plx files via a literal extension match in shipped binaries.
- The only raw "PLX" byte matches are statistical noise in compressed audio (~1 random match per 2 MB of compressed data — fully consistent with 200 hits in ~854 MB of mostly-MP3 payload).
- Caveat: a raw scan cannot see runtime-constructed or deobfuscated strings; however no string evidence of any kind points at .plx in these binaries.
- Context: `.plx` is the PlasmaGraphics vector/UI format (chunk-def obfuscation keys "PlasmaXGraphics"/"PlasmaGraphics"; TextShape/Texture/SmoothMeshShape/Widget chunks — see `C:\Users\User\AppData\Local\Temp\opencode\plx-tree.ps1`, `plx-walk.ps1`, outputs `gui-tree.txt`/`gui-walk.txt` from earlier today). The .plx files parsed earlier today are NOT inside the CWO project — they live in `C:\Users\User\Downloads\Vanilla\` (6 user-staged files: cursor.plx 11,609 B, gui.plx 822,138 B, help.plx 258,161 B, interface.plx 4,801 B, quest-tag.plx 75,421 B, start.plx 1,534,507 B — location confirmed by a filename-only listing; contents NOT analyzed per user instruction "dont check vanilla"), consistent with the game release containing zero .plx references.
- User scoped this scan to project game-lib releases only ("dont check vanilla" — no system-wide/Steam install hunting).

## Scan coverage totals
- 5 copies of cubeworld-avx2.dll (4 distinct versions, distinct SHA256) + baseline dll + cubeworld.exe: 0 hits
- ~13,987 files / ~854.6 MB of full release content: 0 real hits
- 22 archives: 0 .plx entries
- Project tree filename search: 0 .plx files
