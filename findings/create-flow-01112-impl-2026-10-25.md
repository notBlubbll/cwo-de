# 0.1.12 Create/Edit — IMPLEMENTATION RECORD (2026-10-25 01:22)

Parent decode: `.opencode-findings\create-flow-01112-2026-10-25.md`.

## Key insight (closes the "name upload" mystery)
ILALION/GALLION are SERVER-GENERATED names (user confirmed). The name NEVER
crosses c2s in any encoding — ASCII/UTF-16/fragment searches: 0 c2s hits.
The server is the sole name authority (7601/7a01 records = the 0176/017a
lanes SetLanes already patches). The emu SERVES the name and commits the
char under the last name IT served. No name decode needed, ever.

## Templates extracted (45) → run-emu\ladder01112\
Extractor: `run-mitm\tools\extract-ladder01112-templates.ps1` (content
signature: session 000001b5f0d7f590 + window/flags/channel/len/must-string;
NOTE the extractor's ms-frame anchors on the first `03` packet = capture
t0+3018ms — the ad-hoc dump frames were ~3018ms later).
- open chain: open-596/1200-seg/1200 (ch ffffff), open-1200-2/1000-2,
  open-624/1200-seg-ctl/1200-ctl (ch 000000), flush-1200-00..05 + flush-184
- ready transition: ready-flush-1200-00..05, ready-flush-312/316/320,
  ready-320 (4f58/cb58/cd58)
- UI machine: click-ack-108/112/116/120, name-ack-92/100/104,
  cycle-ack-96/104/108 (7601+7a01), commit-ack-84, name-prompt-152,
  upload-echo-128/132/148/176/192, delete-ack-80/88/92

## Emu changes
- NEW `CWO\WollayEmu.Game\Ladder018.Create01112.cs`: LoadCreate01112 (strict
  required-template list), Restamp01112 (captured ids 045670c3/b1ae701a),
  SetLanes2 (7601[1] = 4-byte lanes vs [2] = 8-byte), GenName01112
  (syllable generator, THALION-style), ServeCreate01112Open (open burst +
  flush, 800ms scene pause, ready transition), HandleCreate01112 (compact
  click / name-refresh / commit 0600[1]{0} -> commit-ack-84 -> 0800[1]{9} ->
  name-prompt-152 -> upload echoes -> FinishCompactCommit), compact delete
  (0400[1] steps b..10, 3rd step deletes + refresh), idle-family reset
  (0000[7]{*,3,2} re-arms the open dedupe after cancel/commit return).
- `Ladder018.Create01111.cs`: Create01111State += open01112/u12* fields;
  dispatch hook right after ownership (compact handlers take precedence
  over 0.1.11 rows/enter-world while the compact UI is up); screen-OPEN
  handler now serves the 0.1.12 chain when cre2Ready (0.1.11 intro chain
  kept as fallback — it does NOT engage the 0.1.12 client, live 00:19:14).
- `Ladder018.cs`: LoadCreate01112() call.
- Commit semantics: compact commit = save + return to char screen
  (FinishCompactCommit: CommitChar upsert-by-name after 2.5s, then the
  0.1.11 pre-intro trio refreshes the roster). The 0.1.11-style direct
  world entry still fires when NOT in compact UI (u12Phase==3 passthrough).

## Probes (both GREEN)
- `tools\probe-create-replay.py` (extended): 584B create-open + 144B
  retransmit (deduped) + 144B edit-open (slot 2, chain re-served on family
  change) → CHAIN OK (596/1000/624/312/316/320/184 + 40×1200B).
- `tools\probe-create-ui.py` (NEW): synthesized compact records → click
  ack 108, refresh ack 96 (7601+7a01), commit ack 84, name prompt 152,
  upload echo 128, 2.5s later roster commit + char-screen refresh trio.
  MACHINE OK. (Probe-committed test chars TAELIOS/DAELIR removed;
  active-char.txt restored to WOLFECHO.)

## Deploy state
run-emu republished (WollayEmu.Game.dll 192,512B, 01:21:58, publish exit 0).
Probe emu killed; no emu process left running. NOT yet deployed to the box
(custom-hosted) — local retest first.

## Retest expectations (custom leg)
- emu log: "0.1.12 create-screen open answered (0.1.12 chain, name 'X')"
  per open; "compact commit acked"; "name prompt served"; "compact commit
  finished: 'X' committed (…), roster N/8"; edit logs "edit slot N-screen".
- If the create screen hangs at loading: the 800ms scene pause may need
  the real 17s stream or tape steady behind it — check game.log for the
  client's next packets after ready-320.
- If the delete dialog stalls: the initial delete-button click (0300 with
  delete family id) is acked as a plain click (state 4-8) — may need the
  b-state variant; the 0400 step acks carry 0500[1]{b+n}.
- The open-596/1200s still carry the CAPTURED roster names (CAELSEN/RHIZAR)
  — cosmetic until the commit refresh re-splices ours; patch later if the
  create screen renders them.
