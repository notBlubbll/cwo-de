# ladder018 template wipe → "stuck at loading character" (2026-10-26, fixed by restore)

## Symptom
Both Play sessions tonight (emu boots 21:30:52 port 53942, 21:31:20 port 55405) handshake
fine (f0 01→02→03 372B→04 accept, rebase armed) but then the emu replays the raw tape from
tick 1; the client follows the recorded session's flow — `udp: roster tick 102: name
'CAELSEN'` (the recorded player's char in the pristine tape), `c2s name: ... calls itself
'x ?'` (same flow's name packet decoded out of context) — BIGUPLOAD → ENTRY full setup
replay → payload changes → client gives up (f0 06 at hello+15.35s / +17.5s). The working
sessions (18:03, 18:27, 18:43) instead show `ladder018[CUSTOM]: ... REAL rejoin open slot 1
'TEST:09' L1 (fam1+1 sheet chain) -> loading -> world`.

## Root cause
run-emu\ladder018, ladder018-create, ladder018-select were **emptied of all files at
19:00:25 / 19:00:33 / 19:00:51 tonight** (dir mtimes; ~15k p*.bin + manifest.json +
f002-challenge.bin deleted programmatically — recycle bin empty, NOT a move into
box-update-stage whose files still carry 10-22 23:42/23:51 mtimes).

Loader ground truth (`CWO\WollayEmu.Game\Ladder018.cs` LoadSet, L220-256):
- L226: `var files = Directory.GetFiles(dir, "p*.bin").OrderBy(f => f, StringComparer.Ordinal).ToArray();`
- L227: `if (files.Length < ScriptedCount) { core.Log($"ladder018[{tag}]: {name}: {files.Length} templates < {ScriptedCount} - disabled"); return null; }`
- L260-263: `world = LoadSet("ladder018", "world"); sel = LoadSet("ladder018-select", "select"); cre = LoadSet("ladder018-create", "create"); LoadSheepTemplates(world);`

With the sets null the stuck boots printed `world: 0 templates < 27 - disabled` /
`select: 0 ... disabled` / `create: 0 ... disabled` and **no sheep appear template**, so
ladder018 never `begin`s (no `begin for {key} - awaiting client mode` line), never reads the
client id, never fires REAL rejoin → the udp layer falls back to tape replay from tick 1 →
client hangs at "Loading Character" → its ~15s loading give-up (NOT the stock keeper —
guardpatch 9/9 sites landed at 21:31:23, before hello).

SECOND symptom, same cause: working sessions serve `f0 02 + seeded captured challenge (s2
replay)` (seed = run-emu\ladder018\f002-challenge.bin, LegServer.cs L275); stuck sessions
serve `f0 02 + fresh challenge` because the seed file went with the wipe.

## Fix (restored + verified)
Copied (not moved) the three dirs from the long-standing mirror
`box-update-stage\emu\ladder018*` → `run-emu\ladder018*` (robocopy /E, exit=1):
- ladder018: 5010 files = 5008 p0001..p5008 (no gaps/dupes) + f002-challenge.bin + manifest.json
- ladder018-create: 4992 = 4991 p*.bin + manifest.json
- ladder018-select: 4989 = 4988 p*.bin + manifest.json
Vintage verified against findings citations: ladder018\p0789.bin 388B, p4431.bin 336B (the
sheep-appear template), p0013.bin 1008B; counts == working boot logs (5008/4988/4991).

## Expected on next Play (verify in run-emu\game.log)
`world: 5008 templates (27 scripted, 4981 steady/cycle 4980) loaded`, `select: 4988`,
`create: 4991`, `sheep appear template 336B (slot@48 pos@120/124/280/284)`,
`f0 02 + seeded captured challenge (s2 replay)`, then
`REAL rejoin open slot 1 'TEST:09' ... -> loading -> world`. Panel (pid 11900) needs no
restart; emu boots fresh per Play.

## OPEN — who deleted at 19:00
No repo code path deletes template files (only capture-log rotation, Ladder018.cs L444;
createdebug-scan.ps1 is a pure reader; no WriteAllBytes template writers in the emu).
Recycle bin empty. NOT the overlay/picker flow (kick.txt/resync.txt/custom-chars mtimes all
18:51). Sequential sweep ladder018→create→select finishing 19:00:25/33/51 ≈ a tool or
manual delete. ASKED USER what ran ~19:00. If unknown recurs: consider ACL hardening or
 backups of run-emu\ladder018* (box-update-stage\emu is the live mirror — keep it intact).
