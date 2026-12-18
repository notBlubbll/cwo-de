# cwo-interaction-verbs-and-gates (2026-12-05) — COMPLETE interaction matrix, gates, responses + both entity-state gaps closed

**Binary (pinned):** `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. RVAs; `.text` FO = rva − 0xC00; `.rdata` FO = rva − 0x1400. Ghidra project `re\ghidra-proj\cwo025` only. Offline static analysis; anything not binary-verified is marked **UNCONFIRMED**. Extends (does not duplicate): `cwo-creature-types-and-properties-2026-12-05.md`, `cwo-behavior-modes-and-viewer-states-2026-12-05.md`, `cwo-entity-states-and-triggers-2026-12-05.md`, `025-native-pet-slots.md`, `025-native-mob-ai-policy.md`, `PROTOCOL-DISPATCH-025.md`.

## 0. Method + tooling facts (new)
- Full linear capstone sweep of `.text` (rva 0x1000..0x4F3686, **1,125,569 instructions**) executed from `%TEMP%\opencode` with exhaustive memory-operand inventories at disp 0xB0 (485 non-stack hits), 0x920..0x97C (283), control 0xD4, aura-source window 0x1680..0x1760 (128), and all float-SUB-on-memory (139 hits / 38 fns). Scripts: `verbscan.py`, `pass2/pass3.py`, `scan4.py`, `kindscan.py`, `dumpctx*.py`, outputs alongside.
- **`.pdata` trap:** this PE's exception directory stores **bare RVAs** (no image base): first entry `(0x1260, 0x1350)`; 5364 functions at file off 0x59A000, size 0xFB70. Scanners subtracting ImageBase get garbage boundaries.
- Float constants resolved: `0x503DC0 = 3.2767`, `0x513018 = −3.2768`, `0x4FB3FE/0x4FB400 = ±0.0`.

## 1. The action-record layer, re-anchored to 0.2.5 (VERIFIED this session)
The single client→server action queue lives at (session singleton `rdi`/`rbx`-loaded via rip):
- **KIND** byte `game+0x102952A0`; **PARAM1** dword `+0x102952A4` (family extends through `+0x10295358`); **SEQ** dword `+0x10295358` (inc per post); mutex-owner sentinel `0x7fffffff` at `+0x101518EC` (error path writes `0x7ffffffe` then abort-code calls). Verbatim (command-10 poster):
```
331ee2: 81 bf ec 18 15 10 ff ff ff 7f   cmp dword ptr [rdi + 0x101518ec], 0x7fffffff
331eee: c6 87 a0 52 29 10 0a            mov byte ptr [rdi + 0x102952a0], 0xa
331ef9: 89 87 a4 52 29 10               mov dword ptr [rdi + 0x102952a4], eax
331eff: ff 87 58 53 29 10               inc dword ptr [rdi + 0x10295358]
```
(This mirrors the 3f902e96-lineage record map in `action-system.md`/`action-posters-decoded.md` — those ADDRESSES are a different build; concept carried, addresses re-derived here.)

**Complete KIND-writer census (41 immediate stores, whole-.text scan; site → kind):**
`0x18C081→2 · 0x18A03E→3 · 0x2DD14B→5, 0x3520B8→5 · 0x2B42AB→6 · 0x2B43D8→7 · 0x331E97→8 · 0x2E207B→9 · 0x331EEE→0xA · 0x18AA2B→0xB · 0x2AE620→0xC, 0x34B934→0xC · 0x1DEE05→0xD · 0x18A2C5→0xE · 0x18CF88→0xF · 0x22EC45→0x10, 0x34E8CD→0x10 · 0x2FD71F→0x17, 0x347A0E→0x17 · 0x21DE4C→0x18 · 0x18BB08→0x19 · 0x1DEF00→0x1C · 0x18BC47→0x1D · 0x1DEE8B→0x1F · 0x1A1C8→0x23 · 0x189AB2→0x24 · 0x1BBE43→0x25 · 0x2E1E82→0x26 · 0x19293E→0x27 · 0x18B9C4→0x28 · 0x2E22AF→1(equip-select) · 0x337B09/0x33856E/0x3388BC/0x33C9AE/0x33EEF8→0x1E (five posters)`. Register-computed kinds at `0x193DB6(cl) · 0x21E002(bl) · 0x22EDA8(al) · 0x2B86B4(bpl) · 0x35289D(al)` (lineage: entity-type-derived kinds).

**Cross-build continuity (structural, from adjacency + dual citations):** kinds **6+7 = pickup pair** (two adjacent posters 0x2B42AB/0x2B43D8 — same shape as 3f902e96's same-item mode-0/1 pair); kinds **8+10 = drop+whistle pair posted from ONE function** (0x331E97 then 0x331EEE — matches 3f902e96's FUN_1802E1950 Drop(8)+Whistle(10) pairing); kind **0x0D = INTERACT** poster (lineage FUN_1801CD090); kind **0x1F** sits in the same 0x1DENx dispatcher cluster as 0x1D/0x1C (interact-family variants). Per-kind semantics are PINNED only where dual-evidenced (§2); the rest keep number-continuity as hypothesis, **UNCONFIRMED**.

## 2. THE VERB MATRIX — every player→creature verb in 0.2.5
Wire layer recap (PROTOCOL-DISPATCH-025): body = 24-B header (senderID, tagA, tagB, seq, ack, dataLen, reqLen) + records `{u16 key, u16 kind, kind×u32}` + request list. C2S word indices below are little-endian u32 words (025-native-pet-slots convention).

| # | Verb | Wire id(s) | Sending site(s) | Gates checked | Local effect | Wire effect | Authority |
|---|------|-----------|-----------------|---------------|--------------|-------------|-----------|
| 1 | **Attack (M1/skills)** | target bind C2S `0x19..0x1B`, own S2C `0x25..0x27`; skill C2S `0x1F` low u16, own S2C `0x2B` low u16 | bind/copy `0x199EFF..0x199F14`, `0x19F733..0x19F74A`, `0x1A9375..0x1A9385`; live M1 echoed skill 6 | none client-side beyond CC/stun gates on state entry (`FUN_18018C0E0`: stun `+0xB0`>0 or second-timer `+0xAC`>0 blocks states 0x76/0x9B/0x78/0xA4 families) | swings animate via skill u16 `+0xA8`/elapsed `+0xC0` | target+skill records to server | **server**: damage applied server-side (mole 1.2914426 HP Δ seq 8624; beetle 6.4781876 Δ seq 1092808 — 025-loot-and-original-spawns) |
| 2 | **Call Pet (whistle)** | action kind **0x0F**; C2S `0x10E`=15 + `++0x13C` serial; NO item/target/index written | poster store `0x18CF88` (kind census ✓); sound queue `0x18CEAF` id 0x88 = `sounds/tamers-whistle.wav` (registered `0x1565AE..0x1565BC`); fallback skill `0x9B` start `0x18CF4E` | "if able" check before 0x9B; used as FALLBACK when no eligible nearby mount (025-native-pet-slots) | whistle sound + skill 0x9B | request record; server echo = animation only (capture seq 604967/582409 awarded nothing) | server (recall/summon policy unseen) |
| 3 | **Whistle w/ index (paired w/ Drop)** | action kind **0x0A** param=r15b (UI-list index); kind **0x08** = drop sibling | both posters in ONE fn: `0x331E97` (8) then `0x331EEE` (0xA); mutex-guarded | mutex sentinel `+0x101518EC == 0x7fffffff` else error-path (`ecx=5/6` abort calls `0x4F2E70`) | none local | indexed command + drop(slot?) | server; param meaning (list index vs slot) split between 8/10 UNCONFIRMED beyond lineage |
| 4 | **Ride / mount** | no dedicated opcode found: rides on SHARED target records (C2S `0x19..0x1B`/S2C `0x25..0x27`) carrying the MOUNT's own ID as rider target | gate fn `0x18CCC4..0x18CDBA`; mount writes `0x18CDC0..0x18CDEA` | ALL of: actor present ∧ type `+0x20`==4 ∧ exact 4-part owner match ∧ life>0 ∧ not-in-water (`flags +0x98 & 4` clear) ∧ **Pet Taming rank ≥10** (sheet words 0x152/0x153 riding, cap 15) ∧ mount-predicate `0x2002D0` TRUE (49-model set, table `0x5151E0`, window model−17 ≤177) ∧ 3-D distance ≤4 (dist² float 16.0 @ `0x4FE7C4`) | sets riding flag `+0x76` + target bytes | target record naming mount | client EXECUTES the gate; no captured positive mount packet — wire-level proof OPEN; server presumably validates (UNCONFIRMED) |
| 5 | **Dismount** | same shared target mechanism, inverted | `0x18CC68..0x18CC9A` | already riding (`+0x76` set) | clears skill + 12 target bytes | target cleared | as above |
| 6 | **Feed / bait** | requires equipped BAIT kind 95 (bag row `(kind,seed,…)`; equipment slot **9 of 10**, test `(kind & ~1)==0x5E` @ `0x21D74E..0x21D75B`; select-command kind **1** below makes it active); then eligible-idle-actor → **skill `0x56`** | action-update readers `0x37E6B0..0x37E6DD` (runtime slot 9 `+0x7F4`), cleared on unequip `0x37E74B`, `0x37EC03..0x37EC16`; food-name path `0x2C1E37` (`cmp eax,0x5F`=95) → `0x2C1E56` (`mov edx,[r14+4]` = bait seed/subtype word) → call → dispatcher **0x2B9770** | bait equipped ∧ actor eligible-idle (per-species criteria NOT decomposed — creature-types open item) | skill 0x56 enters/leaves actor state; displayed food name = f(bait subtype) | skill travels via record 0x1F like any skill | **server** for outcome: no positive tame transaction in archive (49 BAIT-95 writes, 0 kind-94, 0 remote type-4); third-party mod label `(95,37)`="TAMES MOLE" is not proof |
| 7 | **Equip/select (PET 94 & BAIT 95 share slot 9)** | C2S `0x10E`=1 (verb), `0x10F`=original bag index, `0x110`=input-modality byte, `0x13C`=serial++; action kind **1** | `0x2E20D9` (checks `0xC7`), `0x2E22AF..0x2E22C5` (writes verb/index/mode, bumps serial — kind-1 store verified in census); UI re-send path `0x2F4580..0x2F4605`; label choice M1 UNEQUIP (`0x54009F`) vs M1 EQUIP (`0x5400AA`) at `0x188DD5..0x188DE9`/`0x188FF2..0x189032` | row status−2 decode (1=stored, 11=equipped); selecting equipped row removes | slot reference moves | sparse command records + serial | server ACK implied, none captured for pets specifically |
| 8 | **Interact (generic use-on-target: NPCs, vendors, chests, objects)** | action kind **0x0D** (+ 0x1D pre-post, siblings 0x1C/0x1F in same cluster) | poster `0x1DEE05`; cluster `0x18BC47`(0x1D), `0x1DEE8B`(0x1F), `0x1DEF00`(0x1C) | input-driven (Use/Interact) | none local beyond posting | {kind, params} → server resolves target/outcome | server (quest/vendor logic external; 38 `quest` strings exist; NPC-quest surface documented in OMEGA-025-NPC-QUEST-CODE.md — cited, not re-derived) |
| 9 | **Follow / summon / flee / release-pet / unmount** | — | — | — | — | — | **NOT IMPLEMENTED as distinct verbs**: fresh string census of `.rdata`: `flee` 0, `summon` 0, `recall` 0, `follow` 0, `unmount` 0, `dismount` 0 hits; `release`(8)/`trade`(1)/`mount`(8) hits are substring noise (verified contexts: "…REGENERATES MP.", "%u tile_y=…", "htener-eyes.cub", "[A] SELECT [B] CANCEL", "…RES SAILING", sprite fragments). Following emerges from designated-target modes 3/4 (no named concept); recall ≡ verb #2/#3 whistle paths. Negative result bounded by: string sweep + kind census (no unmapped creature-verb kind found among the 41). |

Trade with vendors: type-3 staff classes 14–17 labelled innkeeper/weapon/armor/item vendor (lookup `0x2AC40B–0x2AC426`, table `0x517B50` — 025-npc-behavior-survey); the transaction itself would ride kind 0x0D/interact + inventory records; pricing/restock rules NOT established (carried forward as open).

## 3. Creature→player responses (tied to decoded mode handlers)
Channels, all server-initiated except where noted:
1. **Mode + designated-target push:** companion block (wire word `0x44C1 + 9*i`, 36-byte copy `0x1A64DD..0x1A64FA` → `+0x11ACC..+0x11AEF`; byte0 = desired mode; `+0x11AD0..DA` = (u32,u32,u16,u16) target) + ownership/control bit from row byte 0x2D → `+0x11B60` (`0x1A64CA..CF`). Local dispatcher `0x37B76B`, table `0x528074`, modes 0–12 (names UNCONFIRMED; behaviors per cwo-behavior-modes §1: water-fish 0x7F..0x88 handler `0x38F810`, anchor-roam, chase primitives `0x391E10`/`0x392530`, pose-only mode 6 = skill `0xA4`, freeze+scan modes 9/12, furniture-dwell mode 10, Dark Cultist mode 11).
2. **Aggro/pursuit:** server assigns mode+target after hits (no client threat list exists — 025-native-mob-ai-policy: "No aggro-on-hit target assignment … follow from these snippets"). Client-side nearest-candidate scan `0x38F270` (types 2–5/9 ordinary radius 8, special radius 20, `+0x738` bitmask gate) sets facing skill `0xA7` + target−self vector `+0xB4/B8/BC` — a local aim assist, not hostility.
3. **Model-specific combat skills (client-executed once mode/target valid):** Necromancer `0xB8` → skill `0xB4` via `0x13F250` (cancel path clears when target invalid/mode differs/**actor timer `+0xB0` positive**); Dark Cultists `0xB5/B6` mode 11 → skill `0xB3` at dist²≤100 with LOS (`0x1DE8A0`); vampire-model branch loads `0x8B` in modes 0/2; per-model default-skill map `FUN_18013F960` (`add ecx,-0x10; cmp ecx,0xb5`). Damage outcomes still server-side.
4. **NEW — type-3 forced-emote executor (`0x1A0DFF..0x1A0EAF`, inside frame fn `0x195A80..0x1A1E41`):** for each present actor with life>0 and `+0x20 == 3` (NPC class) and companion timer `[rsi+0x11B5C] > 0`: clamps by session frame-dt (`vminss` with session `+0xB0` = seconds, see §4), accumulates consumed into `+0x11B58`, decrements `+0x11B5C`, **forces skill u16 `0xB2`** (`1a0e6d: mov word ptr [rsi + 0xa8], 0xb2`) with elapsed `+0xC0` = accumulated, faces the stored target vector copied from `+0x11B4C`, zeroes movement, clears flag bit 0x20. ⇒ server pushes emote/pose timing for townspeople; client runs the playback clock. Skill `0xB2` name/effect UNKNOWN; also force-set remotely at `0x1A0E6D`-neighborhood per behavior-modes §7 ("remote/forced skill trigger").
5. **Mount response:** ridden pair bound via rider-target = mount ID (§2 row 4); movement coupling of mounted pair NOT decoded (open).
6. **Pet reactions to feed:** client shows skill `0x56` state only; taming/rank outcome arrives as wire row changes (receiver recognizes rank increases of present type-4 owned actors `0x1A7C80..0x1A7D2E` → toast `PET REACHED LV` `0x22B58E..0x22B5CA`). Wild→owned transition never captured positively.

## 4. ENTITY-STATE GAP #1 CLOSED — stun/CC timer `+0xB0` (and sibling `+0xAC`): SERVER-SYNCED, writers located
Exhaustive disp-0xB0 census leaves exactly TWO float-store appliers, both converting **wire-row int16 fields with sign-dependent scaling**:

**Writer 1 — remote-row applier `FUN_1801A4280`, site `0x1A71E6`** (r14 = actor slot PROVEN by `1a7205: lea rcx,[r14+0x960]; call 0x3631F0` matching the mode-10 timer-reset idiom; r13 = source row):
```
1a719a: 41 0f bf 85 ae 00 00 00   movsx eax, word ptr [r13 + 0xae]        ; wire i16 @ row+0xAE
1a71a4: 78 32                     js  0x1a71d8                            ; sign split
1a71ab: c5 fa 5e 05 0d cc 35 00   vdivss xmm0, xmm0, [rip+0x35cc0d]      ; POS: / 3.2767   (@0x503DC0)
1a71d8: f7 d8                      neg eax
1a71de: c5 fa 5e 05 32 be 36 00   vdivss xmm0, xmm0, [rip+0x36be32]      ; NEG: / -3.2768  (@0x513018)
1a71e6: c4 c1 7a 11 86 b0 00 00 00 vmovss dword ptr [r14 + 0xb0], xmm0   ; STORE actor +0xB0
```
Immediately preceding, same shape for the sibling: `1a7191: vmovss dword ptr [r14 + 0xac], xmm0` (POS `/3.2767`; NEG path `neg; vcvtsi2ss; vmulss *[rip+0x35423d]` with constant **−0.0** @0x4FB400 ⇒ negative encodes collapse-to-zero for `+0xAC`).

**Writer 2 — second row applier `0x226760..0x226F1D`, site `0x226B41`** (same fn as the u48-position expansion `0x226788..0x2267EB`):
```
226af9: 0f bf 87 ae 00 00 00      movsx eax, word ptr [rdi + 0xae]       ; SAME wire offset
226b08: vdivss xmm0, xmm0, [rip+0x2dd2b0]                                 ; /3.2767 (@0x503DC0)
226b18: vmulss xmm0, xmm0, [rip+0x2d48e0]                                 ; neg-mul ±0.0 (@0x4FB3FE) -> [rsi+0xac]
226b41: c5 fa 11 86 b0 00 00 00   vmovss dword ptr [rsi + 0xb0], xmm0    ; STORE +0xB0
226b49: lea rcx,[rdi+0xb0]; call 0x22AE50 -> ymm copies into [rsi+0x138/0x158/0x178] (+ further from [rdi+0xEA])
```
Identical row offsets (0xAC/0xAE → 0xB0/0xAC) and identical constant family ⇒ one wire contract on two apply paths (spawn-vs-update split UNCONFIRMED; dest roles rsi/r14 swapped between paths).

**Negative results (load-bearing):** no other writer exists — of 485 non-stack disp-0xB0 hits, every other store belongs to an unrelated struct (exemplars: qword pointer stores 0x2663B/0x60FB4/0x1C4DE8, byte stores 0x26B8EB/0x2A536D, dword flags 0x152152/0x1BD6ED, and `vmovss [rcx+0xb0]` pairs in fn 0x128900 whose struct is unlinked — UNCONFIRMED). No float-SUB touches +0xB0/+0xAC anywhere (139-hit sub census, §0). Reader side previously verified: travel reject "stunned" (`FUN_1801BBB30`), state gates in `FUN_18018C0E0` (vucomiss @ 0x18CFE5/0x18D2A0/0x18D48A), necromancer cancel.
**Homonym traps documented (three distinct `+0xB0` fields):** (a) SESSION object `+0xB0` = frame delta-time in seconds — writer `19e676: vmovss [rbx+0xb0], xmm0` fed by `sub rax,[rbx+0xd8]; vcvtsi2ss; vdivss` clock math, consumed `19e6b4 → call 0x1897E0` (frame-code entry) and clamped in the emote loop; (b) SNAPSHOT-builder struct `+0xB0` (fn 0x13AF40 ramp, §5); (c) the ACTOR-slot stun/CC float (this section). Only (c) is the entity-states "+0xB0".
**Verdict:** the stun/CC countdown VALUE is pushed by the server (pre-scaled float from signed wire ints); the client neither originates nor decrements it locally. Sign appears to encode something beyond magnitude (neg → alternative scale / zero-collapse) — semantic label of the two wire fields ("stun remaining ms"? "state duration"?) UNCONFIRMED; divisor 3.2767 suggests a fixed-point/time-base conversion (exact unit UNCONFIRMED).

## 5. ENTITY-STATE GAP #2 CLOSED (as far as static analysis allows) — aura container `+0x920`: mirror built per-frame from a source list; NO client-side countdown exists
**Mirror builder — fn `0x13AF40..0x13C86E`** (destination register rdx; appearance keys written just before at +0x900..+0x91C, matching dec_12d090's published/applied key block):
```
13c008: 48 8b 83 50 17 00 00      mov rax, qword ptr [rbx + 0x1750]     ; SOURCE count
13c018: 0f b6 8b 90 16 00 00      movzx ecx, byte ptr [rbx + 0x1690]    ; entry k type byte
13c024: c4 41 28 57 d2            vcvtsi2ss xmm0, xmm10, ecx
13c028: c5 fa 11 82 20 09 00 00   vmovss dword ptr [rdx + 0x920], xmm0  ; aura[k].type  (f32)
13c030: c5 fb 10 83 94 16 00 00   vmovsd xmm0, qword ptr [rbx + 0x1694] ; entry k {lo f32, hi f32}
13c038: c5 f8 c6 c0 e1            vshufps xmm0, xmm0, xmm0, 0xe1        ; swap low lanes
13c03d: c5 f8 13 82 24 09 00 00   vmovlps qword ptr [rdx + 0x924], xmm0 ; hi-lane -> +0x924 (remaining position), lo-lane -> +0x928 (value position)
13c045: 48 83 f8 01               cmp rax, 1 ; je end                   ; count-gated, stride continues 0x16a8/0x16ac, 0x16c0/0x16c4, ... (+0x18 per entry)
```
⇒ source list = `{byte type, qword(pair)}` × N at **struct +0x1690, stride 0x18, count @ +0x1750**; destination = the 0x980-family record's **8×12-B `{type, remaining_ms, value}` tail at +0x920..+0x97F** exactly as dec_12d090 printed it. Field-label assignment (which lane is remaining vs value) follows the print order (type, remaining_ms, value); the shuffle swaps the qword halves on the way — literal transformation quoted above is ground truth. The SAME fn also builds a second snapshot object (register rsi): full ramp `+0x40..+0xD4` including `13bf37: vmovss [rsi+0xb0], xmm5` and life `13be92/13bf7f` (`movsx esi, word[rdx_row+0x64]`, negated+scaled, stored `+0xd4`), then gear copy `13bf87: lea rcx,[rsi+0x6a8]; add rdx,0x450; call 0x13C870` (matches pet-slots' "0x13BF8E adds 0x450 for remote equipment" AND dec_12d090's gear-at-+0x6A8). Exact identities of the rsi/rdx/rbx structs (simulation vs received vs render) remain UNCONFIRMED — roles proven, names not.

**Source-list writers/clearers found:**
- Candidate APPLY/writer: fn `0x1F8850..0x1FA478` stores blocks at exactly the consumed offsets — `1f9bff: mov dword ptr [rsi + r13 + 0x1684], 1` then `1f9c0b: vmovups xmmword ptr [rsi + r13 + 0x1694], xmm9`, `1f9c15: mov qword ptr [rsi + r13 + 0x16a1], 0`, repeating at +0x18 strides (0x16ac, 0x16c4, 0x16dc, 0x16f4, 0x170c, 0x1724 — the builder's qword offsets). Fn head (0x1F8850) is a heavy-constant prologue (`lea rdi,[rcx+0x1758]` right past the count field); full semantics OPEN (7 KB fn).
- Clear/init: fn `0x1C05F0..0x1C1CAA` bulk-ymm zeros across `+0x1688..+0x1748+` (7 stores covering the whole list region).
- Row-apply sentinel: applier `FUN_1801A4280` `0x1A5CE2..0x1A6029` initializes `word[r+0x928]=0, dword[r+0x92c]=0xbf800000 (−1.0f), byte[r+0x938]=0, xmm7 runs` — twice, per row shape ⇒ **−1.0 = "no aura/expired" sentinel** pushed with rows (offsets here are consecutive-quadform, a different sub-layout than the triple walk; kept separate honestly).

**TICK verdict (negative, exhaustive):** NO code decrements any remaining_ms field. Mirror window 0x920..0x97C: 283 non-stack hits — builder (above), diagnostics formatter fn `0xAA950..0xAB8FC` (its "stores" are formatted-int dumps: each preceded by calls to formatter `0xA4660` + vtable printers — reclassified away from gameplay), reader twin `0xABD70..0xAD2E6`, attack-fn reads `0xAD9D0..0xD5002` (`be344/be34a: mov edx,[rcx+0x920]; mov r8d,[rcx+0x924]` etc. — bases unproven, aura-consumer claim DOWNGRADED to LEAD), SIMD kernels fn `0x6BFC0..0x71E39` (scale parallel arrays incl. +0x900/+0x920 twins by broadcast scalars — transform-style kernel, aura link unsupported; the `0x71C40` loop's 0x18-stride scalar source multiplying `[rdx]`/`[rdx+0x900]` blocks is a flagged LEAD only), misc other structs. Source window 0x1680..0x1760: 128 hits, no float decrement. Global float-SUB-on-memory census: 139 hits / 38 fns, top fn 0x128900 (25 subs, unrelated layout), NONE in either window. ⇒ **status durations are maintained server-side; the client receives current values (sentinels included) and only mirrors them.** The only client-side "status-ish" clocks are the type-3 emote timer (§3.4) and skill-elapsed accumulators — neither expires an aura.
This closes the entity-states §7 items 1–2 in their strongest form available offline: writers located (both gaps), tick proven absent client-side.

## 6. Feed specifically — food-table `0x519610` consumption (task item 4)
- **Indexing CONFIRMED mechanically this session** (closes creature-types next-step #1). Dispatcher real head is **`0x2B9770`** (the historically cited `0x2B976F` is int3 padding — Ghidra DecompCreate FAILED to create a function there; capstone decisive):
```
2b9770: 83 c2 ef                add edx, -0x11                 ; slot = model - 17
2b9773: 81 fa b1 00 00 00       cmp edx, 0xb1                  ; slot > 177 ?
2b9779: 0f 87 6e 03 00 00       ja  0x2b9aed                   ; default -> PINEAPPLE case
2b977f: 48 8d 05 8a fe 25 00    lea rax, [rip + 0x25fe8a]      ; base = 0x2B9786+0x25FE8A = 0x519610 EXACTLY
2b9786: 48 63 14 90             movsxd rdx, dword ptr [rax + rdx*4]
2b978a: 48 01 c2                add rdx, rax
2b978d: ff e2                   jmp rdx                        ; rel-dword case dispatch
```
Structurally identical to mount predicate `0x2002D0` (`add ecx,-17; cmp ecx,0xB1; table 0x5151E0`) — the −17 window and 177-cap are now binary fact for BOTH tables. Content table unchanged from creature-types §Food table (slimes 17..20→colored JELLIES, mole 37→CHOCOLATE DONUT, bunny 56→CARROT, …, fallback ANANAS/PINEAPPLE case `0x2B9AED` = the `ja` target ✓).
- **What feeds DO (mechanical chain, verified pieces):** equip BAIT (kind 95) in slot 9 → action update sees runtime slot 9 (`+0x7F4`) → eligible idle actor enters skill `0x56` (cleared on unequip) → skill goes out like any skill (record `0x1F`). The food table's ONLY proven consumer role is **naming/display**: bait subtype word selects the preferred-food name string (`0x2C1E56 → 0x2B9770 → 0x519610 cases → German/English pairs`). Tame progress surfaces as rank/XP words `0x150/0x151` (cap 21) arriving on wire rows with a receiver-side rank-increase detector + `PET REACHED LV` toast — i.e., **feed→tame causal decision is server-side; client contributes gating (equipment, eligibility→skill 0x56) and presentation only**. Healing/breeding effects: no evidence either way (no strings, no tables, no captures). Positive wild→owned tame transaction: still absent from all captures.

## 7. Consolidated authority verdict per verb
| Verb | Client computes | Server owns |
|---|---|---|
| Attack | target binding, skill selection/UI, animation state, CC gates on own actions | hit validation, damage, deaths, drops, aggro transitions |
| Call Pet | sound+skill 0x9B playback, serial discipline | whether/how pet responds (recall/summon/despawn policy) |
| Whistle-idx/Drop pair | posting + mutex guard | effect of indexed command; drop resolution |
| Mount/dismount | FULL local gate (7 conditions) + flag/target writes | validation absent from captures; presumed authoritative |
| Feed/bait | equipment gating, skill 0x56 eligibility, food-name display | consumption, tame rolls, rank/XP awards |
| Equip/select | row selection UI, serial bump | ACK/state application |
| Interact | posting only | target resolution, quests, vendor transactions |
| Stun/CC + auras (state, not verb) | nothing — apply pushed floats, mirror auras | ALL duration/countdown logic |

## 8. Open items (ranked, honest)
1. Per-kind PARAM mapping beyond the cited four (0x01/0x0F/0x0A/0x0D): 241 record-window accesses inventoried (`%TEMP%\opencode\kindscan_out.txt`) but not semantically mapped kind-by-kind.
2. Fn `0x1F8850` identity (aura-list apply candidate) — needs decompile (`re\ghidra025-safe.ps1 ... -Addrs 0x1F8850`).
3. Builder fn `0x13AF40` struct identities (rsi snapshot vs rdx record vs rbx state) — one Ghidra run would name the ramps.
4. Attack-fn aura reads (`0xAD9D0` family, offsets 0x920..0x970) — base-register provenance unresolved; aura-consumer-in-damage remains a LEAD.
5. Wire-field labels for row+0xAC/0xAE (the CC pair) and the meaning of 3.2767's unit.
6. Register-computed kind sites (0x193DB6 et al.) — what entity types produce them.
7. Mounted-pair movement coupling; vendor transaction internals; quest-verb path (external docs cited).
8. Capture-side: no positive tame/mount/equip-pet transactions exist in the archived cut — all server-outcome claims above rest on code paths, not traffic.

**Artifacts:** decompile attempt `re\decomp\FUN_1802B976F.condensed.c` (contains the Ghidra log + FAILURE notice for 0x2B976F — real head 0x2B9770 supplied by capstone in §6; repo otherwise untouched). Scratch: `%TEMP%\opencode\{verbscan,pass2,pass3,scan4,kindscan,dumpfns,trace_1a0,dumpctx,dumpctx2}.py` + `*_out.txt`.