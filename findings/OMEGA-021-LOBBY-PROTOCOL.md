# The REAL 0.2.1 LOBBY PROTOCOL (character select/create/entry) — decoded from the MITM tapes (2026-11-03, round 200)

Ground truth: the six 0.2.1 MITM recordings in `run-mitm\recordings\`, esp.
- `rec-20261103-131311...hex` (513 lines) — the SELECT-BROWSE session: the user sat at the
  char-select (roster served 4x, 490 phase-1 keep-alives), then selected CAELSEN at tick 19.
- `rec-20261103-150048...hex` (2865 lines) — the SELECT->PLAY session (CAELSEN, world entry).

## 1. The tape + packet format (CONFIRMED)
- Tape = TEXT, one packet per line: `<tick> <ms> <hex>`. s>c direction only (the client's
  uploads are NOT in the tapes).
- Game packet = 36B header + record stream:
  `[0:4]=03 | [4:8]=tick | [8:12]=cls (phase<<16 | stream) | [12:14]=len | [14:16]=marker
  | [16:20]=cli id | [20:24]=srv id | [24:28]=tick echo | [28:32]=seq
  | [32:34]=record-section len (s1len) | [34:36]=pair` then records `(u16 tag, u16 cnt, cnt x u32)`.
- **cls = (PHASE << 16) | STREAM**: phase 1 = lobby pings, 2 = manifests, 3 = char sheets,
  4 = world stream. Streams 0000/0001/0002/0003 per tick = PARALLEL record streams (NOT
  sequential fragments — but some packets carry seg-continuation payloads that do not
  start on a record boundary; the emu's PatchRealSheetRoster notes: "seg frames keep
  [32:36] - there it is a record, not a section length").

## 2. The REAL 0.2.1 select flow (the 15:00 tape timeline)
| tick | cls phase | content |
|---|---|---|
| 1-14 | 1 | lobby pings: `0x45dd[2]=(0x64fc,0x5695)` readiness, then `0x0000[1]` keep-alives (40B) |
| 15 | 2 (2 pkts: +0000 1200B, +0001 456B) | **LOGIN MANIFEST**: active-char base + RHIZAR block + entity-slot manifest + sprite manifest |
| 16 | 3 (+0000: 106 recs, +0001: 114 recs) | **THE ROSTER**: 11 chars split across the two streams |
| — | (c>s) | **THE SELECT** — the client picks the char (not in tape; corpus side pending) |
| 17 | 3 (+0000/1/2: 99/109/100 recs) | **SELECTED CHAR'S FULL SHEET** (CAELSEN) |
| 18-19 | 4 (+0000..+0003) | **WORLD ENTRY**: active-char sheet rides stream 0, entities in 1-3 |
| 20 | 2 (101+69 recs) | **WORLD MANIFEST** (entity blocks: `0x1598[1]=00ffff00, 0x159e[1]=ffffff00, 0x15aa[1]=00000100` + `0x15bc[3]` card signature) |
| 21+ | 1 | the steady world stream |
| 363-466 (mid-session) | 3 | **CHAR-SCREEN REFRESHES**: the roster re-served on demand (470+ ticks into the session!) |

The 13:13 browse session: identical roster sheet served 4x (ticks 15-18, 101 recs,
7 names visible in stream 0), ~480 ticks of phase-1 keep-alives while the user browses,
then CAELSEN selected (tick 19) — so the roster sheet is IDEMPOTENT and re-serveable.

## 3. The ROSTER format (phase-3 sheets) — THE 0.2.2 char-select data
Per character block (record space, name record at `base + slot*440 (0x1b8)`):
- `0x0176[2]` = NAME (8 bytes LE: e.g. 'RHIZAR' = 5a494852 00005241), `0x017a[1]` = name length
- char-block records observed (ARISEL @0x0970): `0x09b4[3]=(0x001f9018, 0x0022847b, X<<16|2)`
  **the card signature pair (0x001f9018, 0x0022847b) marks every char block**, then
  `0x09bf[1]=0x101`, `0x09c1[2]`, `0x09c4[4]` (appearance seeds), `0x09c9[1]`, `0x09ce[3]`
  (position), `0x09d6[1]`, `0x09db[1]`.
- Nameless block variant (0x0b48 family in 13:13): `00ffff00/ffffff00/00000100` color lanes
  + the same card signature = an entity/pet block.
- 11 roster chars in the 15:00 tape: stream 0: RHIZAR(0x0176), ARISEL(0x0970), MYRIS(0x0b28),
  ADASEL(0x0e98), NIKLAN(0x1050); stream 1: ZELARA(0x1208), SAISSA(0x1578), NIKRIX(0x1730),
  BILBIL(0x18e8), ARVAN(0x1aa0), DORSA(0x1c58). Some chars take double (880) tag space.
- The account's full real roster (all names found): CAELSEN (played), RHIZAR, ARISEL, MYRIS,
  ADASEL, NIKLAN, ZELARA, SAISSA, NIKRIX, BILBIL, ARVAN, DORSA, FAELION, VEREL.

## 4. The SELECTED-CHAR sheet (tick 17, walked 100% clean — 308 records, 3 streams)
- `0x0000[1]` = the ACTIVE-SLOT composite (0.1.12 emu knowledge: low u16 = active roster index)
- `0x0005[1]=2`, `0x0012[1]=0xf1e46243` (APPEARANCE SEED), `0x0015[3]=(6, 0x73, seed)` level-family
- `0x001b[5]` = POSITION (the 0x80000000 marker + int64 mirrors — CwoTpAnalyzer decode)
- `0x0176[2]='CAELSEN'`, `0x017a[1]=7`
- `0x0184[1]=0x3f516100` (float), `0x01bb[2]`, `0x01c2[1]=0xf0b89c08` (seed echo),
  `0x01c7[2]`, `0x01cc[2]=(8, 0x34)` (the class<<8 composite family)
- `0x01d2[2]` .. `0x024a[2]` — THE APPEARANCE LANES (u16 pairs, ~15 of them — the parts DNA)
- `0x01fc[5]`/`0x021a[5]`/`0x023e[5]` = equipment-family `(1, id, seed, n, m)` quintuples
- `0x0670[1]`, then `0x07fc[3]`..`0x09c9[1]` = THE ZEROED appearance/equip slots
- `0x096f[3]=(0x7f19, 0, 0)` — the mobpack id 32537 rides in the sheet (quest/spawn related)

## 5. The LOGIN MANIFEST (tick 15, phase 2) — the world layout broadcast
- The active-char base (same lanes as the sheet: 0x000d[1]=0x100, 0x000f[1]=0x100,
  0x0012[2], 0x0015[1]=LEVEL, 0x0017[1], 0x001b[5] position, 0x0029[2], 0x002d[1],
  0x0148[3], 0x014c[3], 0x0150-0x016a[1]=1 (14 appearance-enabled lanes))
- RHIZAR's block (same shape as the roster blocks)
- **The ENTITY-SLOT MANIFEST at 440-tag strides**: `0x081e[1]=0x2491, +0x15f: 0x1029,
  +0x16c: 0x35796b, +0x18a: 0x62ea84` — the quad repeating per slot (0x09d6, 0x0b8e, 0x0ced...)
- **THE SPRITE MANIFEST**: sprite ids as u32 at byte-stride 8 (264/265/266/267 = the chest
  models confirmed!) interleaved with the (0x1029, 0x35796b, 0x62ea84) lane values —
  THE SAME manifest that the earlier chest scan found at tape offset 0x4E2.
- The p0020 "mob-spawn packet" (the template with type 32537) is THIS manifest family.

## 6. WHY THE EMU'S CHAR LIST IS EMPTY (the bug, explained)
The emu's 0.2.1 rejoin path ("REAL rejoin open slot 1 (fam1+1 sheet chain)") serves the
0.1.12-family sheets. `PatchTapeRoster` targets the 0.1.12 roster (tag 0x4ea4 cnt 2 + 8
ASCII, the 4ea4+8s/4ea8+8s/4eaa+8s slot family) — a format the 0.2.1 client does NOT use
for its select screen. The 0.2.1 select screen reads the PHASE-3 ROSTER SHEETS — which the
rejoin path never serves. Result: the in-world Esc char screen / select screen shows ZERO
characters. Fix = serve + patch the phase-3 sheets (see the map below).

## 7. EMULATOR IMPLEMENTATION MAP (the REAL lobby)
1. Phase-1 pings — already served (the scripted ladder start).
2. Login manifest (tick 15): patch the active-char lanes (existing PatchCreateIntro lane
   knowledge maps 1:1: 0x000f composite, 0x0012 seeds, 0x0015 level, 0x0176/0x017a name).
3. **NEW — the roster sheets (tick 16, streams 0+1)**: build from the account's char store
   (custom-chars.player.json): for each char emit the block (name/len/card-signature/
   appearance-seeds/position/level) at 440-stride tag slots, split across the two streams
   exactly like the capture. THE 0.2.1 EQUIVALENT of PatchTapeRoster.
4. The select (c>s): accept the client's pick (exact record format pending the client-side
   corpus decode — running).
5. The selected-char sheet (tick 17, 3 streams): patch with the picked char (name, level,
   appearance seed + lanes, position).
6. World entry (phase 4) + world manifest (phase 2 @ tick 20): existing steady machinery.
7. CREATE: accept the client's creation records (race/class/gender/name/appearance picks),
   synthesize the char into the account store (the seamless reinjection the user proved:
   derived stats injection already works), then serve its sheet -> world.
8. The mid-session char-screen refresh (phase 3 re-serve on demand, ticks 363+): hook the
   client's refresh request to re-serve the patched roster.

## 8. STILL PENDING
- The c>s side (the select request + the create picks + the refresh trigger): the corpus
  decode of ui-creation.c etc. is running (findings will land in OMEGA-CLIENT-CREATE-FLOW.md).
- The seg-continuation framing for the phase-3 packets whose payloads start mid-record
  (the emu's PatchRealSheetRoster seg notes apply; some streams walk clean from byte 36).
- The phase-2 manifest's exact slot->entity mapping (which slot index = which world entity;
  the 0x2491/0x1029/0x35796b/0x62ea84 quad semantics).
