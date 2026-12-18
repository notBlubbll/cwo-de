# THE REAL LOBBY — merged client+server spec (round 200b, the implementation doc)

Merges: OMEGA-021-LOBBY-PROTOCOL.md (the s>c wire flow, from the MITM tapes) +
OMEGA-CLIENT-CREATE-FLOW.md (the client's state machine, from the corpus).

## THE FIVE DECISIVE DISCOVERIES

1. **THE SELECT IS A RECONNECT.** `FUN_18020ce20` (connect/select sender) does
   `closesocket()` → stores the slot → reconnects → sends the fixed 0x110-byte record
   (op byte 8, byteswapped slot word). Picking a character = a brand-new session. This is
   why the emu's rejoin path already works for in-world entry: the auto-select path
   (`FUN_1802ffdd0` → `FUN_180146fd0`) publishes the last slot and reconnects, and the emu's
   Begin/rejoin serves it.

2. **THE CLIENT DISPLAYS AT MOST 8 CARDS.** The roster slot word is clamped to 0-7
   (`export-big.c:1321-1327`, `titan-18018c320.c:6513-6518`), occupancy array `+0xc82a4`,
   16 name arenas at `0x101cb2ac+0x36*k`, empty slots render "EMPTY SLOT"
   (`select-placement.c:187`). The real account's 11-char roster maps onto 8 visible cards.

3. **THE PENDING/READY GATE.** The client sits in `character_state_pending` until a
   server packet passes `FUN_180214ee0`: record framing + **tag monotonicity** + slot-window
   match + a **32-byte name compare (AVX2)**. Then `character_state_ready` → world entry
   (8 entity spawns). The server's received-character block (the phase-3 selected-char
   sheet, tape tick 17) is AUTHORITATIVE: it overwrites the client's local cache
   (race/packs copied, gender forced ≠0, creation flags `0x443a98/0x4555c8=1`).

4. **CREATION EDITS ARE LOCAL-ONLY; CONFIRM = 5000ms HOLD + op 0x0c.** Clicks only mutate
   the local cache (`+0x101cb224` race &0xf, `+0x101cb228` gender/class, `+0x101cb22c/230/234`
   the BODY/DETAIL/ORIGIN appearance packs as 8×4-bit nibbles, `+0x101cb220` the slot).
   NO packet per click. The final create = the 5000ms long-hold → op `0x0c` + slot byte at
   `0x101cb658/65c`. The server then creates the char and must serve: the updated roster +
   the new char's received-block → the client goes ready → world.

5. **THE EMPTY CHAR-LIST, FULL CHAIN**: the in-world Esc char screen reads the roster
   name arenas (`0x101cb2ac+0x36*k`) — filled only by the phase-3 ROSTER SHEETS — which the
   emu's 0.1.12-style rejoin never serves. The world works (the received-block passes the
   gate via the rejoin chain) but the list is empty (no roster sheets served).

## THE IMPLEMENTATION (the emu build, in order)

**A. The 0.2.1 roster splicer** (the equivalent of PatchTapeRoster, for the phase-3 sheets):
- Target: the ladder018 templates extracted from the 15:00 tape's tick-16 sheets (the
  1200B cls-00030000/00030001 packets carrying the name records at `0x0176[2]`).
- Splice: walk the record stream, anchor on the name records (8 ASCII bytes after the
  tag+cnt), replace the captured 11-char roster with the ACCOUNT's chars (the emu's
  8 in custom-chars.player.json), each block at the 440-tag stride with the card
  signature pair (0x001f9018, 0x0022847b), name+len+appearance-seeds+position+level.
- Serve the roster sheet(s) whenever the client is at select (the initial join AND the
  mid-session char-screen refresh — the tapes show the roster re-served at ticks 363+).

**B. The select acceptance**: the select-reconnect lands as a new endpoint session →
the rejoin path must patch the SELECTED char's sheet (the tick-17 format) with the picked
char's data: name (must match the client's 32-byte compare!), level, appearance seed +
lanes, position, slot word < 8. The client then goes ready → the existing world machinery.

**C. The create flow**:
- The creation screen runs client-local (race/gender/class/body/detail/origin cyclers).
- Accept the confirm (op 0x0c + slot) → synthesize the char server-side: the account
  store append (name, race, gender/class byte, the three appearance packs, derived stats
  — the already-proven custom-chars/sheet injection), then serve the updated roster +
  the new char's received-block → ready → world.

**D. The pending gate servicing**: while the client is in `character_state_pending`,
keep re-serving the roster + the received-block (the client loops on it every frame).

## DEPLOY STATE (v1 LIVE, 2026-11-03 23:07)
- Built + deployed to run-emu (WollayEmu.Game.dll 267264B; backup .bak-v24-pre-lobby).
- Two changes: (1) `Ladder018.PatchRosterNames021` — the captured-roster->account name map
  (CAELSEN->the active char, the 13 other captured names cycled over the remaining account
  chars), a length-neutral 4-aligned byte-scan patcher of the (tag,cnt=2) name lanes +
  the following (tag+4,cnt=1) letter counts, called from Restamp on EVERY served packet;
  (2) `ServeRealRejoinChain` now serves world.templates[16]/[17] (p0017/p0018, the phase-3
  roster streams) right after the chain — the rejoin path bypasses the scripted 27, which
  is why the arenas were empty.
- LIVE VERIFIED: "roster021 map built (14 names)", "ROSTER021 4+6 name lane(s) ->
  account roster", "post-rejoin roster sheets served", BIGUPLOAD captured, client in-world.
- BUG FOUND+FIXED ON THE WAY: `LegServer.SendTap` L113 called ITSELF (`await SendTap`)
  instead of `udp.SendAsync` - an infinite recursion, stack-overflow crash on the first
  s>c datagram. A pre-existing source-tree bug (the deployed 10/31 dll had it right; the
  source had drifted mid-edit during the recording-tap work). Fixed to `await
  udp.SendAsync(data, ep)`.
- KNOWN V1 ROUGH EDGES (iterate with user feedback): the 13->7 cycling means duplicate
  account names on the later cards; the active char (MODEL:12) rides CAELSEN's slot whose
  visible index is unverified; one name lane in p0017 did not patch (4/5 - scan miss,
  likely a byte-pattern edge). The exact slot->card mapping comes from the client's
  dispatcher parse; refine once the user reports what the screen shows.

## VALIDATION (before building)
- Re-check pack B's offset (`0x101cb230` vs the u64 fold at export-big.c:5959) against a
  live capture.
- The seg-continuation framing for the phase-3 packets whose payloads start mid-record
  (some streams walk clean from byte 36; the rest need the emu's seg logic).
- The op-8 select record's exact layout from the 0x110-byte assembler (`FUN_180212140`)
  vs a live c>s capture (the emu logs c>s PAYLOAD CHANGE lines — a select-reconnect
  session would show it).
