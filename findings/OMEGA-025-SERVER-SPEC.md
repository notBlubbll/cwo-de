# 0.2.5 game-stream server spec (verified 2026-11-17, decoder: tools\rxdecode.py)

Source: run-mitm\dtls-plain.jsonl, session 10:15-10:23 (Aelna create + delete attempt).
Output: run-mitm\rx-session.jsonl (36,711 messages), run-mitm\key-schema.json (646 keys).

## Correction to earlier notes
Frame tag (bytes 4..8 of a 03 frame) is NOT a message id; it repeats. Messages are grouped
by arrival order (fragIdx 0 starts a message). The earlier per-tag grouping mixed messages,
so earlier per-action tables are re-verified below: creation fields still hold.

## Framing (confirmed)
frame: 03 | flags[3] | tag u32 | fragIdx u16 | fragCnt u16 | payload
message body (after joining fragments):
  u32  first word (NOT a reliable length; ignore)
  u32  tagA, u32 tagB (transport ids)
  u32  seq   (+1 per message, each direction)          [body 12..16]
  u32  ack                                               [body 16..20]
  u16  dataLen   [20..22]     u16 reqLen [22..24]
  data[dataLen]: records (u16 key, u16 kind, kind*4 bytes)
  req[reqLen]:   pairs   (u16 key, u16 kind) = "resend these keys"
Integrity: 24+dataLen+reqLen == body length for 35,707 / 36,711 messages (97.3%).
Unexplained: 999 messages (length mismatch). Not yet resolved, treat as open.

## Sequencing (measured)
- seq increments by 1 per direction: 99.9%+ of messages.
- client ack == last server seq: 12,265 exact (60%); other values are -11/+1/-1 drift.
- server ack vs last client seq: offset -3..-7 in 90%+ of messages. The server acks a
  few messages behind. Open risk: the client may need a specific lag; test live.

## Request lists (measured)
- 1,033 client messages carried request lists.
- 93% of requested keys (3,910 / 4,186) appear in the very next server message.
- Keys never answered: small set (0x0d, 0x0f early, 0x12, 0x148..0x15c family).
- Server resends UNCHANGED records too: 22,833 unchanged vs 12,876 changed.
  => emulator can answer a request with the current full value of each requested key.

## Creation (corrected parse, verified against 40+ replies 123-140 s)
- client per action: key 0x08 = action id (u32), key 0x1e = phase, plus req list.
- server reply per action: key 0x05 = ack (u32) == action id. Repeated ~6x per action.
- sheet records:
    0x0f  u32 : class in byte1 (3,4,1,2 cycle)     [offset 0x3c]
    0x10  u32 : race (1,3,5,7,...,15 cycle)        [offset 0x40]
    0x12  u32 : body pack (one nibble per click)   [offset 0x48]
    0x13  u32 : detail pack                        [offset 0x4c]
    0x14  u32 : origin pack                        [offset 0x50]
    0x176 8B  : name, ASCII NUL-padded
    0x17a u32 : name length
    0x1bb/0x1bc, 0x1c1/0x1c2, 0x1c7/0x1c8 : three (value, pack) pairs
        value 0x05..0x07, 0x0d..0x0f, 0x6d.. (role not yet identified)
- Server owns all cycler logic: client never uploads race/class/packs.

## Not yet decoded (do not claim these as done)
1. Role of the three (value, pack) pairs at 0x1bb/0x1c1/0x1c7.
2. Delete: no delete record seen on the game stream; no forge request; pipe silent.
   The delete may be a client-local removal confirmed at the next roster. Unproven.
3. Roster rows (0x146, 0x14a, 0x14e.., 0x174, 0x178, 0x4c22/0x4e62 families):
   present in roster dumps; per-slot mapping not yet verified.
4. Join/handshake acceptance rules (f001/f002/f003/f004): format known, checks unknown.
5. The 999 length-mismatch messages.

## Emulator build order (what the spec supports now)
1. Framing + seq/ack with correct fragmentation (verified format).
2. Keyed state table seeded from key-schema.json (646 keys, values from recording).
3. Request-list servicing: answer each requested key with its current value.
4. Creation loop: on action id, roll race/class/packs/name, reply key 0x05 + changed keys.
5. Roster: serve the slot list from the custom character store.
Each step needs a live check in the game client; this doc does not prove the client accepts it.

## BLOCKER (2026-11-17): character list / selection is not in any recording
- The 10:15-10:23 capture is a FRESH account: it has no pre-existing characters.
  Character names appear only in creation rolls (key 0x176), never in a list.
- One roster-like record (keys 0x14a/0x150) exists at 14251 s, outside the create window; it is a 4-byte flag, not a list.
- Therefore selection (which slot the client picked) and the slot list cannot be decoded from current data.
- NEEDED: one MITM capture on an account with 2+ characters: open the character screen, select character 2,
  then enter the world. Mark start/end. The capture must include the full s2c roster stream at screen open.
- Delete remains unverified (no delete record in any capture so far).

## ROSTER LAYOUT (decoded 2026-11-17 from the select capture, screenshot-matched)
Source: run-mitm\dtls-plain.jsonl offset 4710841543 onward, one s2c message (1412 B, cnt 2) at the select marker.
Screen (real MITM, matches): slot1 CAELSEN Lv6 Warrior | slot2 RHIZAR Lv1 Warrior (selected) | slot3 FAELION Lv2 Rogue | slot4 VEREL Lv1 Mage | slots 5-8 empty.
Per-slot block, stride 8 keys starting at 0x4EA8 (slot i base = 0x4EA8 + 8*i):
  base+0 : name, kind 2 (8 B ASCII, NUL padded)            CAELSEN 0x4EA8, RHIZAR 0x4EB0, FAELION 0x4EB8, VEREL 0x4EC0
  base+4 : name length, kind 1 (u32)                         7, 6, 7, 5  (matches names)
  base+6 : level, kind 1 (u32)                               6, 1, 2, 1  (matches screen Lv)
  class  : NOT found at base+2 in this message; still to locate (screen shows Warrior/Warrior/Rogue/Mage).
Empty slots: no name record. Selected sheet (separate block): 0x176 name + 0x17a length; 0x1c5c active name.
Note: name/level for VEREL sits inside a kind-4 blob at 0x4EBE because the parser overran; the 8-stride rule still holds.
Selected slot index = 1 (zero-based) for RHIZAR. Class still needs locating before the roster is complete.

## CREATION EDIT PATH (verified live 2026-11-17, body digit left +1 / right -1, MITM capture rx-bodyclick.jsonl)
- Each click: client sends an ACTION ID (key 0x08; left click = 3, right click = 4), phase key 0x1E (0 then 2),
  and a REQUEST LIST including 0x05,0x12,0x176,0x1BB/0x1C1/0x1C7 (or 0x1C2 variant).
- The client ALSO uploads the edited pack in c2s key 0x03 on every tick (value changed e4F1B362 -> F4F1B362 on left,
  back to E4F1B362 on right). So pack edits DO go client->server (key 0x03), not just action ids.
- Server reply: ack key 0x05 = action id, then key 0x176 name + the changed pack words.
- OBSERVED: pack F4F1B362 -> name AELION (2 of 2), pack E4F1B362 -> name RHIZAR (2 of 2). The name appears
  deterministic from the pack value. Emulator candidate: name = f(pack), verify with more samples before relying on it.
- Body digit mapping: displayed "4E1F3B26" corresponds to the low nibble of byte0 of the 0x12 word (e->f on +1).

## PROPERTY SWEEP (live, left = +1, right = -1 each; 27 steps, 54 actions; rx-props.jsonl)
- CLASS: server key 0x0F, byte1. 00010000 -> 00020000 (Warrior -> Rogue). Client upload: none seen for this key.
- RACE: server key 0x10. 00000000 -> 02000000 (+1 step = +2 race). Name changes (RHIZAR -> YORDREN).
- GENDER: server key 0x10 low bit. 00000000 -> 01000000 (race 0 -> 1). Name changes (RIALUNA). Confirms gender = race & 1.
- BODY (8 nibbles): client uploads the full pack in c2s key 0x03 each edit; server echoes in key 0x12, plus a new name.
  Observed nibbles: e4f1b362 -> f4f1b362 (byte0 hi of word), e4f2 (byte1), e401 (byte1 lo), e4f1b462, e4f1c362, e4f1b363, e4f1b372.
- DETAIL (8 nibbles): server key 0x13 changes (21211c11 -> 22211c11, 21311c11, 21111d11, ...). Client upload key NOT identified.
- ORIGIN (8 nibbles): server key 0x14 changes (0 -> 1, 0x10, 0x1000, 0x100, 0x10000 ...). Client upload key NOT identified.
- All edits: client sends action id (key 0x08) and phase (key 0x1E). Server answers with ack (0x05) plus changed sheet keys and name.
- Digit x-coordinates were estimated; body digit mapping may be off by one nibble in places.

## CREATION UPLOAD KEYS - CONFIRMED (2026-11-17, /goal)
- body pack    -> c2s key 0x03 (u32 pack word), server echo 0x12
- detail pack  -> c2s key 0x04 (u32), server echo 0x13   (all 8 detail steps)
- origin pack  -> c2s key 0x05 (u32 = new origin value, e.g. 01000000 / 10000000 / 00010000), server echo 0x14 within ~0.2 s;
                  reverting the click sends 00000000 back. NOTE: c2s 0x05 is NOT an ack; it is the origin upload.
- class        -> server only, key 0x0F byte1 (no client upload seen)
- race/gender  -> server only, key 0x10 (gender = low bit of race)
- Every edit also sends action id 0x08 and phase 0x1E; server answers 0x05 (ack of action id) is the S2C key 0x05,
  distinct from the C2S origin upload on the same key number. Keep the directions separate.

## PLAY = COMMIT (verified 2026-11-17, real account, rx-play.jsonl)
- Play click at +4 s after play-before marker; world entered as Lv1 RHIZAR.
- Server writes the new roster slot at the first empty stride: slot 5 base 0x4EC8 = name RHIZAR (kind2),
  0x4ECC length 6, 0x4ECE level 1. Layout identical to slots 1-4 (name / len / level, stride 8).
- Creation sheet is then the character's sheet (sheet keys 0x0F/0x10/0x12/0x13/0x14 persist into world).
- DELETE: still unknown on the wire. Test planned: marker -> delete slot 5 in game -> marker -> diff roster block 0x4EC8.

## DELETE = HOLD ON BIN ~10 s (verified 2026-11-17, real account, rx-del3.jsonl)
- Main menu -> roster: the list renders from the server data already held; no roster name records were
  re-sent in that window (no change to 0x4EC8 block).
- Hold 2.5 s and 5 s: nothing deleted. Hold 10 s: slot 5 (RHIZAR) became EMPTY SLOT.
- Delete exchange at ~5.5 s into the hold:
    c2s 0x10E = [0x0C, 0x04]   (0x04 = slot index 4 = slot 5; 0x0C = delete op, interpretation)
    c2s 0x13C = 1, action id 0x3C, phase 0x1E
    c2s 0x13 / 0x66C also change in that window (unclear, may be part of the op)
    s2c 0x5830 kind 5 = empty-slot blocks: 00000000 FFFFFFFF FFFFFFFF FFFFFFFF FFFFFFFF 00000000 (repeated)
    s2c 0x5830 kind 1 = 00000000 (ack)
- Emulator must: on c2s 0x10E with op 0x0C and slot s, clear slot block s, send the 0x5830 empty block, ack.

## ITEM WIRE RECORD - FIRST PACKET PROOF (2026-11-17, live equip, rx-equip.jsonl)
- Action: right-click Iron Dagger (rogue bag row 1) -> R badge (equipped). Markers equip-dagger-rclick-start/end.
- Client sends (6 msgs): key 0x10E = [1,0] (kind 2), key 0x13C = 2 (kind 1).
- Server sends (6 msgs):
    key 0x139 kind 2 = 0x0000006D 0x742CF23A   -> 0x6D = 109 = name key of IRON DAGGER (name-table index 218 / 2)
                                                  0x742CF23A = item seed (per-item)
    key 0x1BA kind 1 = 9                        -> equip slot / equipment index (unproven)
- Name-key derivation: name table PTR_s__180518120 [key*2] = English name (decompile, FUN_1802B1440).
  IRON DAGGER -> index 218 -> key 109. Matches 0x139's first word.
- NOT YET PROVEN: level word, the second dagger's record, longsword (110?) and fist (111?) records, class loadouts.
- Note: earlier "bag" tests pressed B while the OpenCode chat had focus; those results are void.

## ITEM ID MAPPING - CONFIRMED FROM PACKETS (2026-11-17, three separate recorded equips)
Each action = right-click a bag row in-game (R badge appears on that row; previous weapon is unequipped).
| item (in-game) | name-table index | key | server 0x139 kind2 (key, seed) | server 0x1BA | client 0x10F / 0x13C |
|---|---|---|---|---|---|
| IRON DAGGER (row 1) | 218 | 0x6D = 109 | 6D000000 3AF22C74 | 9 | 0x10E=1 / 2 |
| IRON LONGSWORD (row 3) | 220 | 0x6E = 110 | 6E000000 F4C1945A | 1 | 0x10F=2 / 3 |
| IRON FIST (row 4) | 222 | 0x6F = 111 | 6F000000 CB314265 | (not sent) | 0x10F=3 / 4 |
- Mapping rule (proven): name key = name-table index / 2, and 0x139.first word = name key.
- Seeds differ per item (3AF22C74, F4C1945A, CB314265); 0x139.second word = per-item seed.
- All three were LV 1 (tooltip). Level not seen in 0x139 (2 words only).
- Unproven: meaning of 0x1BA (9 for dagger, 1 for longsword, absent for fist), and 0x10E/0x10F (looks like an equip sequence counter).
- Still open: second Iron Dagger (seed should differ), warrior/rogue/mage starting packets.

## DUPLICATE ITEM CHECK (2026-11-17, second Iron Dagger, rx-dagger2.jsonl)
- Equipped the second Iron Dagger (bag row 2). Server 0x139 = 6D000000 528D4179 -> key 109 (same name key), seed 0x79418D52.
- First dagger seed was 0x3AF22C74. Seeds differ -> seed is per item instance, key is per item type. PROVEN.
- 0x1BA not sent in this action (sent for dagger 1 = 9, longsword = 1, fist/dagger 2 = absent).
- Client counter keys in these actions:
    dagger1: 0x10E=1, 0x13C=2
    longsword: 0x10F=2, 0x13C=3
    fist: 0x10F=3, 0x13C=4
    dagger2: 0x10F=1, 0x13C=5
  0x13C is a rising action counter (2,3,4,5). 0x10F follows a weapon-type index (dagger 1, longsword 2, fist 3) - unproven.

## INPUT METHOD (2026-11-17)
CWO+ sends keys via PostMessageW(hwnd, WM_KEYDOWN/WM_KEYUP, vk, scan<<16) to the game window (GameWatcher.cs PostKeyToGameWindow). Global SendInput/keybd_event/SendKeys did not reach the game. Verified: posting R,B,Esc closed the bag and opened the pause menu.

## STARTER KIT (2026-11-17, rx capture, offsets in dtls-plain.jsonl)
- WHEN: server sends the kit in the creation session, 0.5 s after the class click (MAGE): click at t=1794901588.666, kit msg at t=1794901589.2 (offset 4970277296).
- Rogue kit msg at offset 4722360963 (creation window start 4722360073).
- WIRE (one s2c message, body after 12-byte frame header), item = 12 bytes:
    u32 key | u32 seed | u16 instance-id | u16 kind(2 or 3)
  key = name-table index / 2 (name table RVA 0x518120, pointer = (&PTR)[key*2]).
- MAGE kit (mage message): 115 GOLD BRACELET seed 0x6C8ED820 (id 0x1C1), 115 GOLD BRACELET seed 0x30D60A83 (id 0x1C7),
  113 WOODEN WAND seed 0x11502A26 (id 0x1CD), 112 WOODEN STAFF seed 0x7FE0A8D5 (id 0x1D2, kind 3).
  UI matches: Gold Bracelet x2, Wooden Wand, Wooden Staff.
- ROGUE kit: 109 IRON DAGGER x2 (seeds 0x3AF22C74, 0x528D4179), 110 IRON LONGSWORD (0xF4C1945A), 111 IRON FIST x2 (0xCB314265 + one more).
- Equip (right-click bag row) sends server 0x139 kind2 = key,seed (8 bytes), client 0x10E/0x10F/0x13C counters.
- Still open: 0x1BA meaning, kind 3 extra word, warrior kit, staff/bracelet equip packets.

## STARTER KITS PER CLASS (2026-11-17, raw scan of dtls-plain.jsonl, method validated on mage kit)
- Kit = server s2c messages sent ~0.5 s after a class change in creation. Entry = u32 key | u32 seed | u16 id | u16 kind (2 or 3); last entry of a kit carries trailer 0x00010002.
- Class cycle observed (left-click on class value): MAGE -> RANGER -> WARRIOR (Rogue sits in the same cycle; order Warrior->Rogue->Mage->Ranger->Warrior not yet fully confirmed).
- MAGE (slot 5, offset 4970277296): WOODEN STAFF 112 (0x7FE0A8D5), WOODEN WAND 113 (0x11502A26), GOLD BRACELET 115 (0x6C8ED820), GOLD BRACELET 115 (0x30D60A83).
- ROGUE (Faelion, offset 4722360963): IRON DAGGER 109 x2 (0x3AF22C74, 0x528D4179), IRON LONGSWORD 110 (0xF4C1945A), IRON FIST 111 x2 (0xCB314265, +1 unmatched).
- RANGER (class click 1794902315.8): WOODEN BOW 13 (0x0CCC4B19), WOODEN CROSSBOW 14 (0x5CC6FAC1), WOODEN BOOMERANG 15 (0x45102A41, kind 3). Bag not yet compared in-game.
- WARRIOR (class click 1794902336.4): IRON GREATMACE 6 (0x6A760041), IRON MACE 3 (0x192A0AD2), IRON AXE 2 (0x5A0CEDB2, trailer 0x00010002). Matches warrior bag screenshot (Greatmace, Mace, Axe).
- Still open: Ranger bag check, the 0x1BA meaning, the rogue's 5th item, the 0x10E/0x10F counters, and whether the server sends the kit or the client builds it from class (the server message exists, so the server sends it).

## IN-GAME CHECK OF ALL FOUR KITS (2026-11-17)
- MAGE (Rhizar, slot 5): bag 4 items: Wooden Staff 112, Wooden Wand 113, Gold Bracelet 115 x2. Matches kit.
- ROGUE (Faelion, Lv2): bag 10/200 total, weapons tab 5 items: Iron Dagger 109 x2 (one L-badged), Iron Longsword 110, Iron Fist 111 x2. Matches kit (5 items).
- ROGUE (Tharion, new, Lv1): bag 5/200 weapons: Iron Dagger x2, Iron Longsword, Iron Fist x2. Same kit.
- WARRIOR (Rhizar): bag 3/200: Iron Greatmace 6, Iron Mace 3, Iron Axe 2. Matches kit.
- RANGER (Tharion, Lv1, class change clicks at ranger-classclick2): bag 3/200: Wooden Bow 13, Wooden Crossbow 14, Wooden Boomerang 15. Matches kit.
- Armor / pets / other tabs: empty on mage/rogue/warrior/ranger checks so far (armor tab empty on Tharion rogue).
- Drop = Ctrl+M1 on bag row (server 0x4F05 ground record); pickup = E (client 0x1F, server 0x2B echo, inventory add 0x49AA).
- Open: 0x1BA meaning, 0x10E/0x10F counter meaning, second Iron Fist seed (Faelion kit).

## DROP / PICKUP RECORDS (verified 2026-11-17, Caelsen Iron Axe + Rhizar Iron Mace)
- Ground item (s2c, kind 5, 20 bytes): u32 a | u32 b | u32 0 | u32 key | u32 seed.
  Caelsen axe: 6804AE0B 4D305C09 00000000 02000000 4ED4F349 -> key 2 (Iron Axe), seed 0x49F3D44E.
  Rhizar mace: 2006E407 DF1EA108 00000000 03000000 090B480E -> key 3 (Iron Mace), seed 0x0E480B09 (drop only, pickup not yet confirmed).
- Pickup (s2c): kind 3 0x1C6 = u32 count | u32 key | u32 seed (01000000 02000000 4ED4F349), plus kind 2 inventory add = u32 key | u32 seed (020000004ED4F349). Record id varies per session (0x49AA earlier, 0x4A22 now), so match by shape, not id.
- Bag count stays 25/200 after drop+pickup of Caelsen axe.
- Drop = Ctrl+M1 on bag row. Pickup = E with bag closed (E while bag open did not pick up).
- Caelsen HP 0 after the re-enter, E respawned him (771/771).
- Currency: Caelsen Gold 112, M 0. No s2c record containing u32 112 in the caelsen2 window. Gold source/control still unmapped.
- Iron Axe item stats (tooltip): Lv 1, Normal, Warrior, ATK 4.1 (+0.1), HST 0.1.
- Iron Mace (Rhizar, drop test): Lv 1, Normal, Warrior, ATK 4.3, CRT 0.1.

## INGREDIENTS (Caelsen, Lv 6, read from bag 2026-11-17; IDs from re\name-table.txt = running DLL c5c08b24...)
- Emerald 35 x3
- Mana Orchid 52 x8
- Cobweb 27 x28
- Mushroom 44 x11
- Silver Nugget 33 x1
- Heartflower 48 x9
- Wood Log 34 x20
- Rhizar (test, Lv 1): Wood Log 34 x3, Plant Fiber 26 x5, Dragon Root 60 x1
- Name table: id = printed index (e.g. Iron Dagger 109, Iron Axe 2, Iron Mace 3).
- Bag counter rule not yet proven: Rhizar 6/200 = 3 weapons + 3 ingredient types, but Caelsen 25/200 does not match 5 weapons + 1 jewelry + 7 ingredient types (13). Weapons list may scroll further.

## INGREDIENTS FULL LIST (Caelsen, scrolled to end, 2026-11-17)
Emerald 35 x3, Mana Orchid 52 x8, Cobweb 27 x28, Mushroom 44 x11, Silver Nugget 33 x1, Heartflower 48 x9, Wood Log 34 x20, Plant Fiber 26 x18, Dragon Root 60 x3, Light Spirit Cube 131 x4, Iron Nugget 31 x6, Water Spirit Cube 134 x1, Fire Spirit Cube 133 x3, Pumpkin 45 x1, Wind Spirit Cube 135 x6, Snow Berry 59 x27, Dewdrop 61 x1, Void Cube 137 x3, Ice Spirit Cube 136 x1.
- 19 ingredient types.
- BAG COUNTER RULE (proven on 2 chars): 25/200 = 5 weapons + 1 jewelry (Gold Ring) + 19 ingredient types. Rhizar 6/200 = 3 weapons + 3 ingredient types. Counter = number of distinct stacks (types), not total items.
- Stack counts (x28, x27...) are per-stack quantities. Packet for ingredient stacks not decoded yet.
- Gold 112 and M 0 still unmapped.

## INGREDIENT STACK PACKETS (Caelsen Dewdrop 61 x1, drop + pickup 2026-11-17)
- Drop (s2c ground record): 0x4EF8 kind 2 = u32 key | u32 seed=0 -> 3D000000 00000000 (key 61 Dewdrop, seed 0).
- Pickup (s2c): 0x4A4A kind 1 = u32 key (3D000000); 0x238 kind 2 = u32 count | u32 key (01000000 3D000000); 0x4A46 kind 3 (count/slot triple, not decoded).
- Stackables carry NO seed (seed 0). Weapons/armor carry a seed; ingredients do not.
- Bag counter still counts distinct stacks (Dewdrop 1 stack).

## Vendor sell (Caelsen, Avewen, 2026-11-17)
- Sell = Shift+M1 on bag row. Snow Berry sells for 1 G.
- Sell 1: Gold 112 -> 113, Snow Berry 27 -> 26. Window caelsen-sell1-pre..post, rx-caelsen-sell1.jsonl.
- Sell 2: Gold 114, Snow Berry 25. Window caelsen-sell2-pre..post.
- Post-sell s2c record stream (136 B body, repeated 4-5x): u16 key kind=1 value.
  - key 0x0670 kind 1 value = Gold (112 -> 113 -> 114).
  - key 0x0232 kind 1 value = Snow Berry stack count (27 -> 26 -> 25).
- Not yet: pre-sell counterpart of 0x0670=112 not found in 3 MB before sell 1 (only post-sell message carries the pair).
- Buy 1 (Flask, 3 G, vendor Avewen, left-click row): Gold 114 -> 111, bag 25 -> 26/200. Window caelsen-buy1-pre..post.
  - Post-buy s2c stream (repeated 6x): key 0x0670 kind 1 = 0x6F (111) = Gold, same key as sells.
  - Flask stack record not isolated yet (window has 0x0232 Snow Berry stack unchanged, 0x0232 not in this window's change).
- Buy 1 Flask stack record: u16 key 0x0250, kind 2 =  1000000 1D000000 (count 1, item key 29 = FLASK). Same shape as the Dewdrop pickup (count, key), no seed. Seen in all 6 post-buy s2c messages.
- Boss/quest marker test (map view, Avewen area, click on crossed-swords icon at screen 922,367): no teleport. Server/client message on-screen: "DAILY QUEST UNAVAILABLE HERE / return to a guild receptionist and travel to the quest again." Window caelsen-boss-pre..post2.
## Roster slot selection (c2s 0x03, 0.2.5)
- Record section at body offset 36: u16 tag 0x0000, u16 count, then u32 values. value[0] low 16 bits = 0-based slot index, high 16 = state (0 on all clicks).
- Rhizar (screen row 2) -> 1; Faelion (row 3) -> 2; Verel (row 4, Mage Lv1) -> 3; Tharion (row 5) -> 4; empty slot 8 (row 8) -> 7; Caelsen (row 1) -> 0.
- Windows: roster-slot*-pre/post in run-mitm\dtls-plain.MARK-newrec.txt. Scanner: %LOCALTEMP%\opencode\roster-scan.py.
