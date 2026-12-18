# Character create/properties/delete handlers for 0.1.11 (2026-10-24 session)

## Goal
Proper server-side packet handlers for character CREATE, PROPERTIES change (edits), and
DELETE on the 0.1.11 client — including the ladder-side routing fix that makes creation
reachable at all. Ground truth: fresh mitm capture (user plays create→edit→delete→world
entry) + Ghidra decompile of the 0.1.11 dll + existing docs below.

## User answers (capture plan)
- Fresh capture will include: character create, properties change, delete, world entry.
- Properties editor exists ONLY on the creation screen (no in-world editing).
- Editor fields: Race, Gender, Class, body bytes + detail bytes (free 0x00000000-0xFFFFFFFF),
  plus "origin" — a 0x00000000-0xFFFFFFFF byte block for the character's starter location.

## Existing docs verdict (all read this session)
- `docs\PROTOCOL.md`: **ORIGIN is client-side only** (0 hits across every encoding in 5.9k
  payloads — spawn arrives as ordinary position state, never as creation metadata). Delete
  had NO distinct frame in the 0.1.7-era capture (client removes locally, refresh shows it).
- `.opencode-findings\creation-customization-protocol-2026-10-22.md` (42KB, the master doc):
  - Round 15 = the FULL 0.1.8 creation protocol (s2 capture, user created char with every
    slider then spawned): OPEN (s2c cls=00030000/1/2 create-screen state push → client
    cls=00090000..8 uploads `000a=0xa` ×4) → EDIT STREAM (30Hz cls=00010000: camera/pose
    lanes 0158/025e/0364/046a/0570..., slider lanes 015c/0162/0164/026a/0368/0370, UI counter
    0270 echoed by s2c 09cb; s2c acks = 09cb echo + 10ab counter + 4eef/4efc toggles +
    carrier ladder) → COMMIT (c2s cls=00020000 `000a[1](0xb)` → s2c cls=00030000/1/2 FINAL
    CHAR BLOCK: 000e[1](0x87) class-ish, 001b[5] model/race/gender bitfield family, 0d31/
    0d34/0d39/0d3e/0d46/0e42/0e56/0e5b appearance lanes) → POST-COMMIT acks → SPAWN
    (c2s 0006[1](0)+0022 → s2c cls=00020000+1 new char block → client cls=000b0000..a
    `000a=0x16` ×4 → s2c 0003-family world push).
  - 000a command enum: 0x8 lobby, 0xa create upload, 0xb COMMIT, 0x16 enter world.
  - Round 12: CE-proven struct map, wire tag×4 = struct offset: 0x000E*4+1=0x39 class byte,
    0x000F*4=0x3C model dword, 0x0011*4=0x44/0x48 body/detail variations.
- `EXTERNAL-INFO\slot-info.txt` state block: slot u16@0, class u8@0x39 (1 warrior/2 rogue/
  3 mage/4 ranger), gender u8@0x3A, race u32@0x3C, body var@0x44, detail var@0x48,
  level@0x50, HP f32@0x58, MP f32@0x5C, equipment 200B@0x454 (10×20B).
- `desync-guard-session-2026-10-23.md`: char-state machine decompiled (charstate.c 267KB),
  0.1.8 keeper/charstate FUN maps for 69bc + 55ece builds.

## Emu code map (all read this session)
- `LegServer.cs` 0.1.8 gate @346-353: EVERY 03-family packet with [1:4]=000000 goes to
  `ladder.OnClientPacket` + `continue` → ALL legacy creation handlers (appearance upload
  parse @687-872 incl. 0x000E actor harvest + BuildCreateAck2, create intro @878, EDITD
  echo acks @895-923, save ack @925, commit @934-959) are DEAD CODE for 0.1.8/0.1.11.
- `Ladder018.cs`: Begin/RouteFromManifest (@260, ONE-SHOT: 0000[1]=1→world; =0→create iff
  closed <60s via f006 else select; can never re-route afterward = the zombie), scripted
  burst (27 templates), steady loop, rescue, RequestWorldRejoin/RequestRescue.
  Sets: world (ladder018), sel (ladder018-select), cre (ladder018-create) all exist.
- `EmuCore.Creation.cs`: BuildCreateIntro/BuildEditAck/BuildSaveAck/BuildCreateAck2 (NOTE:
  BuildCreateAck2 still writes the 0.1.7 lane set 0x0810+0x1B6*i + 4EAD/4EBA — 0.1.8 needs
  09cb echo + 10ab + 4eef/4efc per Round 15), CommitChar persists 6 lanes
  [model,class,bodyVar,detailVar,gender,level], AccountAppearance.
- `EmuCore.Transforms.cs`: ApplyAppearanceMirror v2 (0x000F model insert + 0x000E class +
  0x0011 vars patch + StarterEquipment 0x0115).

## Design (agreed direction)
1. New partial `Ladder018.Create.cs`: per-endpoint CreatePhase state machine
   (None/Open/Edit/Committed/Spawn) driven from OnClientPacket — it sees every packet.
2. Detection from the fresh capture: what the client sends at create-screen OPEN (the
   server's cls=00030000-family push trigger), commit packet (000a=0xb), spawn (0006),
   delete behavior on 0.1.11.
3. Port the legacy handler logic into the ladder conversation: 0x000E actor harvest +
   0x0001/2/3 flat uploads → createAppearance; edit-stream acks (09cb/10ab/4eef/4efc +
   carrier ladder, BuildCreateAck2 v3 lane set); commit → CommitChar; spawn → serve new
   char block + transition to world steady (reuse world set).
4. Re-route fix: creation-intent signatures must switch a world-routed endpoint into the
   create conversation (the current one-shot RouteFromManifest leaves rejoin clients
   stuck in a zombie world entry forever — observed box session 2026-10-24 18:39).
5. Race/gender/class/body/detail byte verification: cross-check capture commit values
   against the user's noted choices + 0.1.11 decompile (Ghidra project CWO1011, import
   running; command pattern: `& 'C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat'
   'C:\Tools\ghidra-work\cwo1011' CWO1011 -process cubeworld-avx2.dll -noanalysis
   -scriptPath 'C:\Tools\ghidra-work\scripts' -postScript DecompDump.java <out> <addrs>`).

## State at time of writing
- Old 3.7GB capture rotated to `run-mitm\dtls-plain-s2-inworld.jsonl` (user's in-world +
  char-spam session; deletable — only 7.4GB free on C:).
- Fresh capture NOT started yet (game closed; user will launch mitm leg + play the four
  tasks and note choices/times).
- Ghidra CWO1011 import of 0.1.11 cubeworld-avx2.dll (sha 03CBFC0C…) running in background.
- Capture sweep script: `C:\Users\User\AppData\Local\Temp\opencode\sweep-creation.ps1`
  (FileShare.ReadWrite tail reader; take-size bug fixed; reads tag/cnt/value dumps for
  tags 0x0001/3/E/11/13/15 both directions + 02-family + reply shapes).

## Phase 1-3 capture analysis (2026-10-24, real-server 8k-line capture, COMPLETE decode)

Session timeline: f0 entry t=1792861913; login uploads 1916 (000d-family, carry cached
create BODY/DETAIL); idle 1916-2010; three pre-stream clicks t2014.7 `0001[1]=2`,
t2022.8 `0001[1]=3`, t2027.5 `0002[1]=3` (race/class click candidates); 30Hz edit
stream 2033-2100; enter world 2118.8; delete 2141.6; end ~2182.

### Wire transform (EMPIRICALLY CONFIRMED, byte-exact on all 4 magics)
UI 32-bit hex value -> packet bytes = **nibble-swap each byte, same byte order**.
- BODY create  4E1D8526 -> wire hex "e4d15862" (login uploads L65-106)
- BODY changed 553FC448 -> wire hex "55f34c84" (edit stream L2547+)
- DETAIL create  1236D111 -> wire hex "21631d11" (login uploads)
- DETAIL changed 3257D122 -> wire hex "23751d22" (edit stream L3308+, final row 0013=221d7523)

### Edit-stream protocol (0.1.11, live ground truth)
- BODY edit: c2s cls fam 0x0001 52B `0003[1]=<wire body> 0022[1]=<counter>` x3 until
  server row arrives. DETAIL edit: same shape with `0004[1]=<wire detail>`.
- Server ack = "char row" 96-132B: `0005[1]=serial 0012[1]=<body-wire>` OR
  `0013[1]=<detail-wire>` `0176[2]=<name ASCII, 2 u32s>` `017a[1]=4..7`
  `01bb[2]|01bc[1]|01c1[2]|01c2[1]|01c8[1]|01ce[1]=per-row hash lanes` +
  trailing `0003[1]=00010022` (or 00010008) carrier.
- Client ACKS each row by echoing its records back (0005/0176/01c1 etc. in c2s).
- Name lanes: 0176[2] carries the auto-suggested name; VEREL = 45524556,0000004c
  (LE u32 pair), appeared exactly at the final BODY change (name tied to randomize).
- Row serials 0005[1] increment 0x07..0x30 monotonically per row.

### Final-state push + delete (server-side truth)
- Pre-world s2c 148B: `0005[1]=0x30 0015[1]=1 0017[3]=(f32s) 4ebc[2]=VEREL
  4ec0[1]=5 4ec2[2]=(1,3) 4ee7/4ef4/4f01[1]=0 582c[1]=1 5c79[2]=(hashes)`.
  4ec2 = (gender=1 FEMALE, class=3 MAGE) - matches user's final char.
- DELETE (000a=0x1d, t2141.6): s2c 1136B char block with 4ebc=(0,0) 4ec0=0
  4ec2=(0,1) 582c=0 (zeroed; class stays 1 = default WARRIOR), client echoes
  c2s 1116B `4ec2=(0001584f,00025c79)` acks; then s2c 52B/48B 582c=0 confirmers.
- Enter world = 000a=0x19 (was 0x16 on 0.1.8); preceded by c2s `0006[1]=0`
  (L5923 t2118.7). Char-screen session = 000a=0x11.
- World-entry s2c 1200B char block cls=00000200 with 001b[5] + 07fc/0807/0809/
  080c/0811/0816/0823/096f/097d/098a lanes (race presumably inside 001b[5]).

### Race/gender/class (candidates, to confirm via upload diff)
- Only 3 pre-stream c2s records: `0001[1]=2` (t2014.7), `0001[1]=3` (t2022.8),
  `0002[1]=3` (t2027.5) - matches 3 property clicks (race ELF->HUMAN = 2 clicks
  0001; class ROGUE(2)->MAGE(3) = 1 click 0002). Gender has NO own edit record -
  final gender reaches the server via the enter-world uploads.

## COMPLETE 0.1.11 creation protocol (phase 4-6, REAL-SERVER ground truth, 2026-10-24)

All record walking: records start at +36; tag u16, cnt u16, cnt*4 value bytes.
Packet header: [0:4]=03000000, [4:8]=tick, [8:12]=family+seg (e.g. 00000700 = fam 0x0007
seg 0), [12:16]=0x04a0 (1200-16), [16:20]=c52a0c47, [20:24]=server id (9dd271c4 real),
[24:28]=tick, [28:32]=seq, [32:36]=checksum-ish, records from 36.
s2c 40B packets: s32=00000400, no records, trailer `22000100` (bare keepalive ack).
Wire value transform CONFIRMED: packet bytes = nibble-swap(UI hex bytes) in UI string
order (displays as byte-reversed u32 LE; e.g. UI "4E1D8526" -> packet bytes E4 D1 58 62,
displayed as u32 62d158e4).

### Session-open ladder (after f0 handshake)
1. c2s 100-116B `000e[1]=1` + 0006/0010/0014 records -> s2c 96B `000e[1]=00040010` x3.
2. Client uploads 13-segment 000d-family + 0003-family + 0002-family 1200B packets
   (segs mostly zero/0xa4/0xfdff padding), seg-0 records:
   - `000a=0x1` with `0003[2]=(bodyA-wire, detailA-wire)` = previous/cached char
   - `000a=0xe` same records
   - `000a=0xf` + `0002[3]=(slot, body-wire, detail-wire)` = NEW char defaults
   - `000a=0x11` (char-screen session) + same `0002[3]` + `0010[4]=(hashes)`
   Each ladder step retransmitted x2-4.
3. Server create-intro push: (a) 1200B cls=00000300: `0000[1]=00020002 0005[1]=2
   000f[1]=00000200(class<<8) 0012[2]=(body-wire, detail-wire) 0015[3]=(2,2b,hash)
   001b[5] 0023/0029/002d 0134 0149/014d 0176[2]=<default name "FAELION"> 017a[1]=7
   0184 01bb[2]=(6d,h) 01c0[3] 01c7[2]=(6e,h) 01cc[3] 01d2[3] 01d8[3] 01dc[1]=7
   01de/01e4/01ea/01f0 0670 07fc..1273 (7 entity blocks 09bf/0b77/0d2f/0ee7/109f/1257
   with 0809=(7,0x1b) or 0ee9=(5,0x63)) 3efc[7] 3f1c[1] 44c3..44e7 4ee4[2] 4ee7[1]
   4eef[6]=(1,1,76,08a1210e,1,2c) 4efc[6]=(1,1,76,08a1210e,3,34) 4f09[2] 5c45[5]`
   + trailing `0000[1]=00020003 0008[1]=0001000a 0010[4]`;
   (b) 400B cls=02000300 (44d8..452d lanes + 4ee4/4ee7/4eef/4efc/4f09/5c45 + same trailer);
   (c) 656B cls=00000100 (584e-5872 lanes + 4ee4..4f09 + trailer + 0375/0581/078d/0999/
   0ba5/0db1 lanes); (d) 280B + 232B variants; (e) 48B `000a[1]=00010021`;
   (f) 48B/44B `582c[1]=1` x3; (g) 44B `4efc[1]=ffff0001|00000001` x12 (toggles);
   then t+5s: 820B `000e[1]=00000087` x4 <-> c2s 436B `000e[1]=00030015` echoes.

### Edit session (creation screen), all clicks x3-retransmit, row acked x3 + client echo + 44B acks
- RACE/GENDER click: c2s 52B `0001[1]=<race*2+gender> 0022[1]=<ctr>`.
  VERDICT: value = race*2 + gender (race 0=ELF, 1=HUMAN; gender 0=M, 1=F; click 2 =
  HUMAN male -> name WILDER, click 3 = HUMAN female -> name ARISEL; explains all 3
  clicks for 3 changes and matches final 4ec2=(gender=1, class=3)).
  s2c row 112-116B: `0005[1]=<serial++> 0010[1]=<value> 0176[2]=<new name ASCII>
  [017a[1]=n] 01bc[1]=h 01c2[1]=h 01c8[1]=h 01ce[1]=h 01d4[1]=h 0001[1]=00010022`.
  Client echo 88B: `0008[1]=<serial> 0022[1] 0005[1]=00010010 0176[2] 01c2 01c8 01ce 01d4`.
- CLASS click: c2s `0002[1]=<class 1-4>`. s2c 124B row: `0005 000f[1]=<class<<8>
  01bb[2]=(0x72,h) 01c1[2]=(0x72,h) 01c7[2]=(0x71,h) 01cd[2]=(0x70,h) 01d2[3]=(0,0,0)
  0002[1]=00010022`. Echo 80B `0008 0022 0005[1]=0001000f 01bb[2] 01c1[2]`.
- BODY edit (randomize/slider): c2s `0003[1]=<body-wire> 0022[1]=<ctr>`.
  s2c 104-120B row: `0005 0012[1]=<body-wire> 0176[2]=<name> [017a[1]] 01bc[1]
  [01bb[2]] 01c1[2]|01c2[1] 01c8[1] 01ce[1] 0003[1]=00010022|00010008`.
  Echo 80-84B `0008 0022 0005[1]=00010012 0176[2] 01c2[1] 01c8[1]`.
- DETAIL edit: c2s `0004[1]=<detail-wire>`. s2c 96-100B row: `0005 0013[1]=<detail-wire>
  01bb[2]|01bc[1] 01c1[2]|01c2[1] 01c8[1] 01ce[1] 0004[1]=00010022`. Echo 88B.
- ORIGIN/preview toggle: c2s 44B `0005[1]=10000000|00000000`. s2c 128-140B row:
  `0005 0014[1]=<same> 001c[3]=(hash triple) 01bc 01c2 01c8 01ce 584f[1]=0 58cb[1]=0
  58cd[1]=0` (later variants add 0021[2], 0010[2] lanes).
- UI confirm: s2c 52B `45dd[2]=(0xaab|0x1000, 0x14a94|0x14a96)` x3 at transitions.
- Keepalive: c2s 44B `0022[1]=<ctr>` -> s2c 40B s32=00000400 trailer-ack.
- Row serials `0005[1]` increment monotonically (4,5,6,...,0x30) across ALL rows.

### Enter world (Play button)
1. c2s 44B `0006[1]=00000000` x3.
2. s2c 108B: `0005[1]=0x30 0015[1]=1 0017[3]=(43fa0000=504.0f, y-f32, 00007fff)
   4ee7[1]=0 4ef4[1]=0 4f01[1]=0 5c79[2]=(b9412d98,49933ef8)`.
3. s2c 148B (full state): same + `4ebc[2]=<name> 4ec0[1]=5 4ec2[2]=(gender, class)
   582c[1]=1` (4ec0 = slot+1 likely, user slot 4/8).
4. client echoes (80B/96B echoing 0017/4ebc/4ec0/4ec2/4ee7/4f01/582c lanes).
5. s2c 1200B cls=00000200 world char block: `0005 0015[1]=1 0017[3]=(504.0,y,0x7fff)
   001b[5]=(80000000,b9412d93,3ef68000,e6664993,000002a0) 07fc..1273 (7 entity blocks
   with 0809=(7,0x1b), 0b79=(7,0x1b), 0d31=(7,0x1b), 0ee9/10a1/1259=(5,0x63))
   3efc[7]=(3,3,2,2,2,2,2) 3f1c[1]=0x19 44c3..44f9` + s2c 132B cls=01000200
   (inline VEREL: `4ebc[2] 4ec0[1] 4ec2[2] 4ee4[4] 582c[1] 0008[1]=0001001e`)
   + s2c 84B `4ec2[2]=(1,3) 4ee4[4] 582c[1]=1 0008[1]=0001001e` + 44B acks.
6. c2s 7-segment 0007-family uploads x4 (seg-0: `0008[1]=0x30 000a[1]=0x19
   0013[1]=<nonce 02a1xxxx> 0015[1]=<nonce feb8xxxx> 001e[1]=0x20 0022[1]=<ctr>`,
   segs 1-6 zero/0xa4/0xfdff padding) - REDUNDANT (world push already started).
7. World steady 30Hz s2c cls=00000100: `0018[1]=<f32 ctr> 0ef3[1] 10ab[1] 1263[1]
   (<same ctr>) 0013[1]=00010015 001e[1] 0570/0574/057d/0582/0676/067a/0683/0688/
   077c/0780/0789/078e lanes` + client c2s echoes (156-256B cls=00000100 with
   0013/0015/0570-group + 0018/0ef3/10ab/1263 counter lanes).

### DELETE (in-world, t2141.6)
c2s 1116B `0008[1]=0x31 000a[1]=0x1d 0010[4]=(hashes) 1d00 22000100 7005 0200..` x2
+ 976B variant (retransmits; tail: `f3440100 f9440200 02450200 bc4e0200 c04e0100
c24e0200 4f580100 795c0200` = trailer tag-headers). Server answers: 1136B cls=00000200
zeroed char block (`4ebc[2]=(0,0) 4ec0[1]=0 4ec2[2]=(0,1) 582c[1]=0` - class stays 1
default WARRIOR) + s2c 52B/48B `582c[1]=0` confirmers x3.

## Implementation plan (Ladder01111.Create.cs + template extraction)
1. Extract ALL s2c packets from dtls-plain.jsonl (they carry server id 9dd271c4) in
   timeline order into `run-emu\ladder01111-create\pNNNN.bin` via a new extractor
   script - covers: session-open acks, create-intro push (a)-(g), all row acks
   (race/class/body/detail/origin variants), 45dd confirms, pre-world 108B/148B,
   world char block + 132B/84B, steady stream head, delete answers.
2. New `Ladder01111` partial class: per-endpoint CreatePhase state machine driven
   from OnClientPacket (sees every packet; LegServer 0.1.8 gate already hands
   0.1.11 traffic there since [1:4]=000000):
   - detect `000a=0x11` in any packet -> CREATE session, harvest 0002[3]=(slot,
     body, detail) -> serve intro templates (patch 000f class, 0012[2] body/detail,
     0176 name).
   - click records in 44-52B c2s: 0001=race*2+gender, 0002=class, 0003=body,
     0004=detail, 0005=origin-toggle -> serve matching row template patched with
     the echoed value + a name lane (fresh suggestion or last), incremented 0005
     serial; respond 1 row per incoming click packet.
   - `0006[1]=0` -> pre-world chain: 108B, 148B (patch 4ebc name, 4ec2 gender/class),
     then world char block + 132B/84B (patch same) -> transition to world steady
     (existing ladder018 world set proven compatible).
   - `000a=0x1d` -> serve zeroed char block + 582c=0 confirmers.
   - keepalive 0022 -> 40B ack; maintain seq/tick counters like the capture.
3. Re-route/detection fix: if a world-routed endpoint sends `000a=0x11` or click
   records, switch it into CREATE phase (fixes the stuck-emu zombie observed live).
4. Persist char at enter-world (CommitChar: name/race/gender/class/body/detail/slot).
- Login c2s 568B L32: `0003[2]=62b3f1e4,111c2121` = (char-id?, hash?) - NOT body.
- NEXT: phase4 analyzer - reassemble login 000d-family 1200B uploads
  (ELF/MALE/ROGUE state) vs enter-world 0007-family 1200B uploads
  (HUMAN/FEMALE/MAGE state), byte-diff anchored on BODY/DETAIL wire magics ->
  the changed bytes = race/gender/class/origin/name empirically.

## SERVER->CLIENT char-data lanes (CLANA ground truth, decoded 2026-10-24 evening)

User reference: the 0.1.8 ladder recording's demo char sits at slot 2/8:
HUMAN FEMALE ROGUE, body A1111111, detail 150002220, origin 00000010, LVL 1,
name CLANA. Located via `box-update-stage\emu\ladder018\p0013/0015.bin` +
`ladder018-create\p3688/3696.bin` (grep "CLANA" = plain ASCII in wire bytes).

### Sheet anatomy (p0013 = 0.1.8 world entry, same shape as 0.1.11 pre-intro)
- `0012[4] = (body, detail, origin, level)` - CLANA: vals 1111111a/22200051/
  01000000/00000001 -> UI a1111111 / 15000220 / 00000010 / 10000000. NOTE: 0.1.11
  sheets carry `0012[2]=(body,detail)` only (pre-intro 62b3f1e4,111c2121).
- `000f = class<<8` - CLANA ROGUE: (0x200, 0x300) two lanes in 0.1.8; 0.1.11
  single lane (pre-intro 0x100 = RHIZAR class 1). ROGUE=2 confirmed in BOTH
  versions (0.1.11 rows: clickVal 2 -> 0x200).
- `0176[2] + 017a[1]` = name lanes + NAME LENGTH (letter count, no terminator).
  CLANA: 0176="CLANA\0\0\0", 017a=5. RHIZAR: 017a=6. FAELION: 017a=7.
- `0000[1]` = CHAIN-STATE COUNTER, NOT race/gender: pre-intro 0x00020001 ->
  create-intro 0x00020002 -> intro-400 0x00020003 -> intro-656/280 0x00030002.
  (initial race/gender hypothesis from CLANA 0x00010001 was falsified by
  intro-400's 0x00020003 - gender 3 impossible.) NEVER patch 0000.
- `0148..016a` = the 1-flag rows; `014c[3]` in 0.1.8 CLANA = (1, 5, 1) - the 5
  looks like name length, 0.1.11 pre-intro 014c=(1,14,1) - semantics unresolved.

### Roster block (char list, 4ea4+)
0.1.11 pre-intro (intro-pre-1052): 4ea4="CAELSEN" len 7, 4eac="RHIZAR" len 6
(4eb0), 4eb4="FAELION" len 7 (4eb8), 4eb2[1]=1 / 4eba[2]=(2,2) trailing records.
0.1.8 p0013: 4ea4="ILADRIS" len 7, 4eac="CLANA" len 5, 4eb2[2]=(1,2)=
(gender=1 FEMALE, class=2 ROGUE) - matches CLANA's specs. Entry 2 = the demo
char at slot 2/8 (mirrors CLANA 2/8). Per-entry shape: name[2], len[1], then a
trailing record (cnt varies - walk alignment is fuzzy there, patch only the
name+len lanes).

### World state block (state-148 / world-132 / world-84)
`4ebc[2]` name, `4ec0[1]` NAME LENGTH (VEREL: 5), `4ec2[2]`=(gender, class)
(VEREL: (1,3) = FEMALE MAGE), `582c[1]`=1. world-132/84 are SEG-framed: the
block starts at off 16 (world-84's 4ebc@16 < the plain walk start of 36 - the
original code silently never patched its name). state-148 is plain (off 36+).

## Implementation v2 (Ladder018.Create01111.cs, deployed 19:46)
1. `SetRec`/`SetLanes` gained a `start` param -> seg-framed patches walk from 16
   (world-132/84 name+len+gender/class now actually applied).
2. Name-length lanes patched EVERYWHERE names are: `017a` (PatchCreateIntro +
   row-race/row-body acks), `4ec0` (state-148/world-132/84), `4eb0` (roster).
   v1 bug: names were rewritten but lengths stayed at template values
   (FAELION 7 / RHIZAR 6 / VEREL 5) - any other name length mis-rendered.
3. SetLanes cap raised 7 -> 8 bytes (WOLFECHO is 8 letters, terminator-free).
4. Pre-intro (session open + 000d step 1/0xe answers) now patched with the
   ACCOUNT's char via `PatchPreIntro` (sheet 000f/0012[2]/0176/017a + roster
   entry 4eac/4eb0) when `AccountChar()` exists; fresh accounts still get the
   captured demo char (real-server behavior). Log line now names the served
   char. Box account: WOLFECHO L1, class 1 (000f=0x100), SlotsA=0x62.. body.
5. 0000 left unpatched (chain-state counter, see above).
Deploy: box emu restarted 19:46:48, DLL 161792 bytes, both legs
"0.1.11 create ladder ready (44 templates)", WOLFECHO loaded.

### Open items
- 4ec0 kept at template value 5 in v1 -> FIXED in v2 (NameLen).
- 4eb0/017a name lengths -> FIXED in v2.
- 0000 chain-state not patched (correct - not char data).
- Race lanes: row echo 0010 patched; sheet race encoding still unknown (0000
  falsified, 001b[5] looks like hash/position, not race).
- CLANA origin 0012[2] val 0x01000000 == the 0005 origin toggle value 0x10000000
  -> the 0.1.11 origin toggle and the sheet origin lane agree.

## Updater custom-file protection + CWOL+ private game library (2026-10-24 night)

### The accident (user log 19:46:06)
The dev panel update checker treats a sha mismatch as "damaged" and re-downloads
stock: "downloading 1 of 2789 files... [1] libssl-3-x64.dll (838 KB)" - it stomped
the PATCHED libssl (custom proxy build, 297,251B) in the OFFICIAL launcher library
(%LocalAppData%\com.wollay.launcher\...\beta\releases\6b72ef65...) with stock
(858,624B). Not byte-patchable: patched and stock are DIFFERENT BUILDS - the
master must be preserved, not recomputed.

### Fix layer 1: GameUpdater.cs (both CWO+ panel and cwoe.exe compile this in)
- `CustomFiles = { "libssl-3-x64.dll" }` skip-set: check phase sets
  `need[k]=false` for custom files (never verify, never fetch, never "repair").
- `RestoreCustomFiles(target, log)` runs on BOTH ApplyAsync return paths (the
  0-to-fetch "UP TO DATE" path AND the after-download path): if the release dir
  holds something other than our master, rename it to `libssl-3-x64.dll.old`
  and write OUR build back. Idempotent (byte-compare skips when already ours).
- `FindCustomMaster` lookup order: `<release>\libssl-3-x64.dll.custom` sidecar
  (game-lib has one) -> `run-mitm\libssl-3-x64.dll.custom-proxy` (dev rig) ->
  embedded resource `cwoe.payload/libssl-3-x64.dll.custom` (shipped cwoe.exe;
  verified embedded in the CwoeDemo build at dll off 0x268b45), extracted to
  the sidecar on first use.
- Empirical test (reflection harness, restoretest): stomped stock -> "custom
  libssl-3-x64.dll: restored our build (previous file parked as
  libssl-3-x64.dll.old)", 858624B -> 297251B, .old = stock; 2nd pass silent.

### Fix layer 2: CWOL+ private game library (`<root>\game-lib\`)
- `CwoPaths.BetaDir` resolution order now: `CWO_BETA_DIR` env -> installed.json
  next to the exe (cwoe portable/demo) -> `<CwoPaths.Root>\game-lib` (dev panel
  PRIVATE library) -> official appdata fallback (never reached on this rig
  once game-lib exists). NOT installed.json next to the panel exe - that would
  hijack CwoPaths.Root to run-blazor and relocate every run-* dir.
- Bootstrapped `CWO\game-lib\`: full copy of the official active build
  6b72ef65 (2,789 files, 162MB) + its installed.json + manifests dir; libssl =
  OUR 297,251B build, stock parked as libssl-3-x64.dll.old (and the older
  libssl-orig.dll backup came along from the appdata copy), sidecar .custom
  placed for the fast master lookup.
- The official appdata library stays STOCK + is never touched by the panel
  again (correct for the real launcher; its stray libssl-orig.dll is inert).
- run-blazor\releases\6b72ef65 (19-file staged partial, patched libssl) left in
  place - nothing reads it (no installed.json in run-blazor); redundant with
  game-lib.

### Deployment (dev rig)
- Dev panel: self-contained publish (Release, win-x64) -> run-blazor app files
  (exe/dll/pdb/deps/runtimeconfig/staticwebassets/wwwroot). LESSON: run-blazor
  is SELF-CONTAINED - copying a framework-dependent publish breaks it
  ("Could not resolve CoreCLR path"); always publish -r win-x64 --self-contained.
  Panel relaunched, PID 18260, listening on 127.0.0.1:5280 (sticky port kept).
- cwoe.exe (CwoeDemo) build compiles clean with the embedded master; the
  NEXT shipped zip carries the fix. The currently-installed
  Downloads\CWOE\cwoe.exe is the OLD build - its update checker still stomps
  (its own library); re-ship before relying on it.
- Expected update-check log now: "2789/2789 files verified, 0 to fetch" (the
  skipped libssl counts as verified), "UP TO DATE", no libssl download, no
  restore line when already ours (idempotent), official appdata untouched.

### Open items
- User retest: click "Update game from API" in the dev panel (5280) once to
  confirm the live path (needs their session token - UI only, no API route).
- 0.1.11 create-flow retest still pending (box emu v2 deployed 19:46).
- Next cwoe ship: rebuild demo single-exe (embedded master verified), zip via
  stage-zip recipe, changelog in BOTH site index.html copies.

## CHARACTER SWITCHING decoded (0.1.11 real-server, user session t=1792864620-4892)

User switched between their 4 real chars CAELSEN/RHIZAR/FAELION/VEREL live on the
real server (mitm capture, session ssl=000001fe7ffb4620). Ground truth:

### Switching NEVER reconnects - it is fully IN-SESSION
From world steady the client sends a SWITCH REQUEST: plain-framed big c2s
packet (fragmented across several 1200B datagrams; per-fragment leading
records vary: 0000[6]=(idx,?,body,detail,...) / 0001[5] / 0002[3]=(idx,body,
detail) / 0003[1]=(body) - fragments of one appearance-mirror record) plus:
  0008[1] = serial (next expected, increments per switch: 3,4,5,6,7,8,9)
  000a[1] = rolling message counter (1a,20,31,32,3d,4e,55,5b,62 observed)
  0010[4] = hash quad, 0017[2]/001d[2]/0021[1]/25d6[2] extras
The target char is identified by INDEX + its appearance lanes:
  RHIZAR=1 (62b3f1e4,111c2121), FAELION=2 (6258d1e4,111d6321),
  VEREL=3 (844cf355,221d7523), CAELSEN=0 (6243f1e4).

### Server answer: the target char's SWITCH-SHEET (1200B, plain-framed from 36)
  0000[1] = (3<<8 | charIndex)   <- phase 3 = in-world, low byte = ROSTER INDEX
            (CAELSEN 00030000, RHIZAR 00030001, FAELION 00030002, VEREL 00030003)
  0005[1] = serial (echoes the request's 0008)
  000f    = class<<8 lane when present (RHIZAR 100=WARRIOR 1, FAELION 200=ROGUE
            2, VEREL (300,3)=MAGE 3; CAELSEN serve had NO 000f)
  0012    = appearance (count varies per serve: [1] body / [2] body,detail /
            VEREL [7]=(body,detail,origin 10000000,1,0,43fa0000,3f800000))
  0015[3] = (LEVEL, XP, float)   <- LEVEL LANE (see below)
  0176[2]+017a[1] = name + len (CAELSEN 7, RHIZAR 6, FAELION 7, VEREL 5)
  001b[5] = position/hash quad + tail, 0029[2] = pos pair
Then world-data packets (07fc/0807 terrain family), the client confirms
(000a=0x20-family), 44bd handshake, world steady continues AS THE NEW CHAR.

### 0000[1] reinterpreted: (chainPhase<<8 | charIndex) COMPOSITE
- Pre-intro (2,1): phase 2 = char screen, index 1 = RHIZAR the active char.
- Create chain (2,1)->(2,2)->(2,3)->(3,2): phase 2 steps, ends IN-WORLD as
  FAELION (index 2) - the (2,x) low bytes during create are CHAIN STEPS,
  in world phase the low byte is the CHAR INDEX. (Old "chain-state counter"
  note amended - both were right, it is a composite.)
### CLASS ENUM settled (user-confirmed RHIZAR=WARRIOR)
  1=WARRIOR (000f=0x100), 2=ROGUE (0x200), 3=MAGE (0x300). WOLFECHO=1
  WARRIOR. Cross-checked: FAELION ROGUE 0x200, VEREL MAGE 0x300.
### 0015[3] = (LEVEL, XP, float) - STRONG HYPOTHESIS, user confirm pending
  CAELSEN=(6,85,4440c6bf=577.55f) RHIZAR=(1,0,43fa0000=506.0f)
  FAELION=(2,43,43832a53=262.33f). If user confirms CAELSEN L6 / FAELION L2 /
  RHIZAR L1 (+ XP 85/43/0), this is the level lane: patch 0015[0] for WOLFECHO
  L100. Float = HP or X-coordinate (43fa0000 also appears in VEREL 0012[5]).

### Reconnect flow (session open, +22s session)
Login -> 1092B pre-intro with the FULL 4-char roster (sheet = RHIZAR active,
0012[2]=62b3f1e4,111c2121; one roster entry MORE than the 1052B 3-char
template -> roster entry = ~40B each) -> upload ladder (000a=1,11) ->
create-intro (RHIZAR) -> AUTO world-rejoin of the LAST-PLAYED char (VEREL
world sheet 0000=30003 0005=2 - serial 2, no user interaction: 220ms after
pre-intro). 0005 starts at 2 on a fresh session, +1 per served sheet.

### Emu implications (NOT yet implemented - needs the 44-template roster +
switch-request detection + per-account char INDEX)
- One selectable char per account IS the current design (v1 account model:
  first committed char is THE char; roster entry 2 patched to it). Real-server
  roster order = account char order; entry 1 4ea4.. +2, entry 2 4eac..+2,
  entry 3 4eb4..; trailing records 4eb2[1]=1 / 4eba[2]=(2,2) unresolved.
- Multi-char switching = new handler work: detect the switch request
  (appearance-mirror + 0008 serial + 000a), serve the target's switch-sheet
  (patch 0000 index, 0005 serial, 000f class, 0012 appearance, 0015 level/xp,
  0176/017a name), then the world steady for that char.

## Implementation v3: LEVEL lane (deployed 20:08, L100 live)

User CONFIRMED the 0015 hypothesis: CAELSEN L6 85%, RHIZAR L1 0%, FAELION L2
43%, VEREL L1 -> **0015[0] = LEVEL, 0015[1] = XP percent** (0015[2] = float,
likely HP or X). Template lane census: intro-pre-1052 0015[1], intro-1200-pre
0015[1], intro-1200 (create) 0015[3], preworld-108 0015[1], state-148 0015[1],
world-1200 0015[1] (never served), push-820 0015[3] zeros, delete-world-1200
0015[1]=0 (delete state - left verbatim).

Ladder018.Create01111.cs v3 changes:
1. Create01111State.level (uint, default 1 = fresh char) + AccPatch carries
   AccountChar().Level.
2. PatchCreateIntro now patches 0015[0]=level and 0015[1]=0 (XP; SetRec no-ops
   when the record has no XP slot). Covers pre-intro, pre-intro trio, and the
   create-intro everywhere PatchCreateIntro runs.
3. SESSION SEEDING (routing fix bonus): when a session takes create-ownership,
   its state is seeded from the account char (name/class/body/detail/level).
   A reconnect now serves the REAL char in rows and the Play world entry too
   (v2 bug: those served the FAELION/ROGUE template defaults for existing-char
   sessions). A fresh create overwrites the seeds as the user edits - same as
   the real server (its create screen starts from the active char values).
4. Play path: preworld-108 served with patch:cs (level lane), state-148 gets
   SetRec(0015,0,level). Commit level = cs.level only when the committed name
   IS the account char (re-edit) - a brand-new name commits L1 (fresh char),
   so an accidental seeded L100 can never leak into a new char.
Box deploy: custom-chars.3cb53e200e38.json Level 1 -> 100; DLL deployed + SCM
restart 20:08:58, log: "loaded 1 ... 'WOLFECHO' L100", both legs
"0.1.11 create ladder ready (44 templates)". Local/box DLL hashes match
(658AD6251E803454).

### Retest expectations (user)
Char screen pre-intro should show WOLFECHO L100 (0015[1]=100 patched; XP slot
only in the create-intro). Play world entry: preworld-108 + state-148 carry
0015=100. A fresh create (after delete) serves L1 like the real server.

## IN-WORLD entity packets (live session as CAELSEN, t=1792864950+)

### NPC entity blocks (1200B s2c, plain-framed from 36, streamed near a village)
NPCs are an ARRAY of entity structs served across 1200B packets. Per-NPC block
(stride 0x1b8 = 440B; observed names ARISEL@0ce0 THAWEN@0e98 MYRIS@1050,
ADASEL/NAENAR/ARVAN/GARLOK/NIKLAN/SAISSA/ARIAN/NIKRIX/BILBIL/TALMIRA/ANNA/
DORSA/ZELARA also captured):
  <tagN>[2] = NAME (8-byte ASCII lanes) + <tagN+4>[1] = name length (6/5...)
  then a run of [1]-value zero records (properties/stats), then:
  <tagX>[4]  = (1f9018, 22847b, <int>, 0) - area/zone id pair (same 1f9018/
               22847b pair as 001b[5] and 200c[3] world packets)
  <tagX>[4]  = (hash, 0x1e, count) x N - GEAR/INVENTORY slots (slotId,
               itemHash, 0x1e=30 item type?, itemId)
  <tagY>[8]  = position floats (26af0000=267.0? 7e406205=3.01f, 7fffedfd,
               8a11e666, 319, f8f1...) - X Y Z + heading-ish
  <tagY+4>[1] = bf280000 = -0.654f - YAW/heading float
Tags increment BY ENTITY (tag*4 = struct offset, the EXTERNAL-INFO map era:
each NPC block shifts its record tags by the struct stride). Name+length
pattern identical to player sheets (0176/017a anatomy).

### Dialog / lore text (524B s2c)
  5a02[24] = PLAIN-ASCII text (wire bytes, contiguous): "THERE IS A PURPOSE
  TO THE PRESENCE HERE THAT THE PLACE ITSELF DOES NOT EXPLAIN..." - world
  sign/marker/lore text lane. 59f0[17] = 68-byte hash block before it; tail
  records = entity-link ids (0014[3]=(50019,1010f,1013c) etc).
  0025/0b83/10ab/1263/141b/15d3/178b/1943/1cb3/1e6b lead pairs.

### Session notes
User played as CAELSEN (L6 WARRIOR 85%) same ssl session as the switch decode
(000001fe7ffb4620 - switches are truly in-session, world continues).
Movement c2s: 0158/015c/0165/016a/025e/0262 families (position floats +
serials). Steady s2c: 0ef3/10ab/1263 family (times/hashes).
 
## In-game NOTIFICATIONS via the lore packet (v4, deployed 20:15)

The 5a02 lore lane is now a notification channel. Anatomy NAILED with two
captured samples (81-char "THERE IS A PURPOSE..." and 30-char "THE AIR
SUDDENLY FEELS COLDER."):
  val0 = val1 = textLen + 4         (85 / 34)
  val2 = (textLen << 16) | 1        (0x00510001 / 0x001e0001)
  text at val3 = record at+12, NUL-terminated, padded to the 4B slot
  cnt = 3 + ceil((textLen+1)/4)     (24 / 11)
In-place patch cannot resize the record, so the text caps at the captured
84B slot (83 chars + NUL) and cnt stays 24.

Ladder018.Create01111.cs v4 changes:
1. PatchDialogText(pkt, text): Walk -> 5a02 cnt>=3 -> lane trio + text,
   NUL-pad through the slot. Returns false (serve skipped) on empty text
   or slot overflow.
2. WelcomeText(): baseDir\welcome.txt (trimmed; absent/empty = default
   "Welcome to the CWO Server!").
3. Play path (0006[1]=0): after world-44/world-36, if the OPTIONAL
   template "dialog-524" exists (creTpl.TryGetValue - NOT in the required
   list), restamp + PatchDialogText + serve + log the served text.
Template dialog-524.bin (524B, extracted by content signature from the
capture, unique 1) staged to run-emu\ladder01111\, box-update-stage\emu\
ladder01111\, and the box ladder01111\ (45 templates now). welcome.txt with
the default text placed on the box. DLL deployed + SCM restart 20:15,
log: "0.1.11 create ladder ready (45 templates)" both legs, hashes match.
RETEST: enter world via Play -> notification toast/text should display;
log line "served notification ..." in game.log.
 
## MULTI-CHAR v5: 8-slot roster + select/switch (deployed 20:27)

User: 8 slots per account (client selector shows 8), "the same demo account
is boring". Roster anatomy NAILED by diffing the captured 3-char (1052B) vs
4-char (1092B) pre-intros:
  per char i: name[2] @ 4ea4+8i, name-len[1] @ 4ea8+8i, extra @ 4eaa+8i =
  (level) or (level, class) when class != 1 (WARRIOR omitted: CAELSEN 6 /
  RHIZAR 1 / FAELION (2,2) / VEREL (1,3)).
  QUIRK: from index 3 the name MERGES into the previous char's extra record
  (tag 4ea4+8i-2 = 4eaa+8(i-1)) - the 1092B capture carries VEREL's name as
  2 extra values of FAELION's (2,2) record. Serializer merges same-tag
  fields; formula reproduced BYTE-EXACT (verify-roster.ps1: 88B 3-char and
  116B 4-char blocks both EQUAL the captures).
  Header length lanes (1052 vs 1092 diff): [12:14]=len-16 (both framings),
  [32:34]=len-40 (plain ONLY - seg packets carry record data there).

Roster carriers: intro-pre-1052 (plain walk-36, roster @916..1003 before
5c45) AND intro-500-pre (seg walk-16, roster @364..451). intro-1200-pre has
NO roster (sheet only). intro-pre-1092.bin kept as anatomy REFERENCE only.

Ladder018.Create01111.cs v5:
1. BuildRosterBlock(): account char list -> roster block (cap 8, formula
   above). SpliceRoster(pkt, walkStart): splice + both length lanes; used
   on BOTH carriers at session-open (ALWAYS - fresh machine = empty roster,
   all 8 slots empty -> create flow).
2. PatchPreIntro: now ALSO patches 0000[1] = (2<<8 | active roster idx) -
   THIS was why "only WOLFECHO was selectable": the template's captured
   (2,1) pinned the client's active char to roster index 1 forever, and the
   roster's other slots served captured CAELSEN/FAELION ghosts. The old
   slot-2 4eac/4eb0 patch is gone (roster fully rebuilt now).
3. SELECT/SWITCH handler: selReq = big c2s (!is000d, !000a=0x1d, len>=130)
   with 0002[3]=(idx,body,detail) + 0008[1]=serial. Serves the target's
   sheet (intro-1200 patched: 0000=(phase<<8|idx), 0005=serial, class/
   body/detail/name/level via PatchCreateIntro), switches cs to the target,
   SetActiveChar. wasWorldRouted (captured pre-takeover): in-world selects
   additionally ServeWorldEntry + hand back to world steady (no reconnect -
   real-server ground truth). Unknown idx -> logged + swallowed.
4. ServeWorldEntry extracted (Play + in-world select share it): preworld/
   state-148/world-132/84/world-44/36 + welcome notification.
5. Play: commit upsert-by-name (NEW name = APPENDS to roster, existing name
   = re-edit); level persists when HasChar(name); SetActiveChar after.
6. Click logging deduped (kind/val) - to map the roster-card click shape
   empirically if it is NOT the big select request.
EmuCore: ActiveChar/SetActiveChar (active-char.txt in baseDir, fallback
first char), CharAt/CharIndex/HasChar, CommitChar cap 8 (9th refused).
AccPatch/DELETE now use ActiveChar (was AccountChar = first char).

PS 5.1 TRAP: hex literals >= 0x80000000 are NEGATIVE Int32 (0x844cf355 ->
-2075331755) - ConvertTo-Json wrote a negative SlotsA and the emu's UInt32
deserializer rejected the whole char file (box ran with an EMPTY roster for
~45s until the JSON was patched to 2220444245 + restart).

Box state: custom-chars.3cb53e200e38.json = WOLFECHO L100 WARRIOR /
ELARIA L42 ROGUE (FAELION body 6258d1e4/111d6321, gender 1) / MAGNUS L7
MAGE (VEREL body 844cf355/221d7523, gender 0) - captured-verified
appearances. DLL deployed 20:27 (hash match), both legs 45 templates.

RETEST (user): char screen should show WOLFECHO/ELARIA/MAGNUS cards (empty
slots for the rest); clicking another card -> log line "SELECT char[i] ..." +
client preview swap; Play enters as the selected char; in-world select
(esc/char menu) = same request with world reload. If the card click sends a
ROW click instead, game.log "click kind K val V" lines map it for wiring.
KNOWN OPEN: in-world select may also need the 44bd handshake ack (68B:
44bd/44c6/44cf/000a) - not served yet; 0.1.8-era list blocks (4c22/4e62
lanes) untouched.
