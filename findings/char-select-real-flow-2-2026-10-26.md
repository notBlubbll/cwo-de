# char-select-real-flow-2 (v24.42) — slot dance + look drift + ghost row + race identity

**Emu build**: `run-emu\WollayEmu.Game.dll` CRC32 `CD818CC0`, MD5 `BE12B73FE7A6BDBE2BC50FA4D02FCE68`,
SHA256 `73DBD2971637AF8C578022DB2ACD429B9FD90704C835B217649E8E52D1F96CEC`
(dotnet publish 2026-10-26 11:20, zero warnings, deployed to run-emu; no emu process
was running at deploy — the panel autostarts this build on the next Play; the new
string `"char screen active - no world push"` verified in the built dll via UTF-16LE
byte search).

## The five root causes (all evidence-verified, all fixed + built)

1. **SLOT DANCE — invalid composite shape.** Every recorded active-slot lane is
   `(family<<16)|idx`: pre-intro `0000[1]{0x20001/0x20002}` (family 2), world sheet
   p0013 `{0x10001}` (family 1), reload sheets `{0x30001}` (family 3), select UI
   answers `{0x20003}`. Code wrote `(2<<8)|ai` / `(3<<8)|idx` — marker in byte 1,
   where NO recorded packet ever carries it → invalid composite → client's pending
   slot stayed stale 1 → first click v0=1 → `CharAt(1)=null` → "SELECT of unknown
   char[1] - ignored" (game.log 10:44) → the "go to slot 2 then 1 again" dance.
   FIX: `(2<<16)|ai` (PatchPreIntro) and `(3<<16)|idx` (in-world select sheet).
   (Ladder018.Create01111.cs: class header comment + PatchPreIntro + the
   in-world select site.)

2. **MID-SCREEN WORLD PUSH.** The client re-announces its rejoin manifest while the
   char screen is up; RouteFromManifest served the 27-pkt world ladder TWICE during
   the select screen (game.log 10:44:29.216 + 10:44:34.996 "manifest 0000[1]=1
   (rejoin) -> world ladder"). Real-server ground truth (dtls-plain-s2-inworld):
   NO world push before the select confirm; the reconnect goes THROUGH the char
   screen. The push polluted the client with the CLANA world sheet + made every
   later click read as an in-world reload (10:45 notification spam loop).
   FIX: `LState.charScreen` (set at the 000e session open + zombie takeover +
   delete; CLEARED in ServeWorldEntry); while set, the rejoin manifest is
   SWALLOWED (10s-throttled log line; the fresh-manifest v0=0 path untouched).
   (Ladder018.cs LState ~line 62; Ladder018.Create01111.cs RouteFromManifest
   rejoin branch + HandleCreate01111 + ServeWorldEntry.)

3. **LOOK DRIFT.** PatchTapeRoster patched name/roster/active-slot but left the
   char-block lanes verbatim: `000f[2]{class<<8, raceGender}` + `0012{body, detail,
   ...}` + `0015{level}` still said CLANA (raceGender 3, body 0x1111111a, detail
   0x02200051 — echoed in the client's own click stream) while the name said
   WOLFECHO. FIX: the sheet block patches `000f[2]` (class + raceGender), `0012[>=2]`
   (body/detail), `0015` (level) from the ACTIVE char; PatchCreateIntro writes
   `000f[>=2]` v1 = raceGender.

4. **raceGender PLUMBING.** The commit/select/edit sites assigned
   `cs.raceGender = Gender` alone (a gender value masquerading as the composite).
   FIX: every site (AccPatch + 3 confirm/select/edit sites) writes
   `(Model & 0xFF)*2 + (Gender==1 ? 1 : 0)`.

5. **GHOST DEMO ROW.** RosterChars fell back to the DEMO pair (RHIZAR L6) when the
   account had 1 char ("roster 'WOLFECHO' L1 + 'RHIZAR' L6", game.log 10:19/11:19).
   FIX: once ANY char exists only REAL chars are served; BuildDemoBlock skips the
   row-2 records when the second name is empty. (EmuCore.Creation.cs:189,198.)

Plus `run-emu\custom-chars.player.json`: WOLFECHO `Model 0→4`, `Gender 255→0`
(male, actively patched now instead of keeping the recorded byte).

## Race identity — GROUND TRUTH from the 0.1.12 dll's own .data tables

(The user's ask: check the decompilation for ACTUAL races; name-based guesses rejected.)

- **8-entry race table @ rva 0x4b8d68**: [0]elf [1]human [2]dwarf [3]goblin
  [4]lizardman [5]undead [6]frogman [7]orc.
- **16-entry raceGender table @ rva 0x4b5830** (each race doubled = male/female):
  elf,elf,human,human,dwarf,dwarf,goblin,goblin,lizardman,lizardman,undead,undead,
  frogman,frogman,orc,orc — wire `raceGender = race*2 + gender` matches this layout
  exactly (races 0..7 confirmed on the wire by the real capture's create session
  cycling 0010 echoes 0..15 wrapping mod 16).
- Class tables right behind both: WARRIOR, ROGUE, MAGE, RANGER
  (0x4b58b0 / 0x4b8da8).
- Cross-check: CLANA's captured sheet raceGender 3 = race 1 HUMAN female ✓.
- **WOLFECHO Model 4 = LIZARDMAN.** To pick any race, edit "Model" in
  custom-chars.player.json: 0 elf, 1 human, 2 dwarf, 3 goblin, 4 lizardman,
  5 undead, 6 frogman, 7 orc; Gender 0 male / 1 female.
- Consumer-function lea anchors (decompile confirmation pending in
  C:\Tools\ghidra-work\decomp-race.txt): lea→table1 base @ va 0x18023a200, lea→
  class table @ 0x18023b0b5, lea→table2 base @ 0x180251b36, lea→class @ 0x180251c97.
- Race-name strings (rva): goblin 0x4d5276, human 0x4d52dc, frogman 0x4d52e2,
  lizardman 0x4d52ea, dwarf 0x4d5840, elf 0x4d5846 (6B after dwarf), undead
  0x4d6790, orc 0x4d679a (6B after undead). NOTE: first string scans missed
  elf/orc because they are 3-char strings under a 5-char minimum.

## RE notes (this arc)

- Seg packet framing is variable-inner-header: plain packets walk records from 36,
  the world-132 packets from 16, intro-1200-seg1-pre from 28 (it is the 0.1.11
  capture account's 8-SLOT ROSTER in seg encoding: SAISSA/ALEZAR/SRODA/AVRAN/
  AIRAN..., tag families 0x13c0/0x1578/0x1730...), p0015 from 32 (it DOES carry
  the 4ea4 roster the signature-scan splice catches). The 0x20001 byte hit at
  seg1-pre offset 0x33a was a FALSE POSITIVE (cnt+value coincidence) — served
  raw, demonstrably does not ghost the list.
- `SetRec`/`SetLanes` already take a `start` param (seg framing easy).
- The decomp*.txt artifacts at re\ root are Ghidra HEADLESS LOGS (decompiled C is
  inside, after the INFO prologue, lines prefixed `INFO DecompTargets.java>`);
  they were imported from the 114MB `cw-*.codeonly.dll` prepared modules — for
  0.1.12 work use the 5.5MB game-lib dll (854fba2e...) directly.

## Test steps (user)

1. Panel Play → char screen shows **WOLFECHO SELECTED at slot 1 straight away**
   (no 2→1 dance). game.log should show the client's click as `SELECT char[0]`
   → `SELECT CONFIRMED slot 0` on ONE click.
2. Confirm → world entry; NO "world ladder" line before the confirm — instead the
   throttled `rejoin manifest swallowed (char screen active - no world push before
   the select confirm)`.
3. The char renders as a **male LIZARDMAN** (not CLANA's human look).
4. No in-world reload loop / notification spam after entry.
5. WATCH: the manifest swallow is leg-wide — if the REPLAY record-player leg
   regresses (its rejoins also flow through the select path), gate the swallow
   per-leg.

Scanners (this arc): %TEMP%\opencode\dump_preintro.py, decode_seg.py,
decode_seg2.py, race_str_scan.py, race_xref_scan.py, race_table_scan.py.
Doc row: docs\mixed-world-flatpatch.md, row `char-select-real-flow-2` (after
`char-select-real-flow-1`).
