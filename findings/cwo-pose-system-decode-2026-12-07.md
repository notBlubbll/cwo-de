# Pose / animation system — 0.2.5 decode (2026-12-07)

Binary pin: `game-lib/releases/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. `.text` FO = RVA−0xC00, `.rdata` FO = RVA−0x1400, `.pdata` bare RVAs. No `rea.*`. Scanners: `re/poses_scan1.py` … `re/poses_scan49.py`.

## 0. Executive summary

The premise this task was handed — "record byte `+0xd` is the creature AnimationId, mask `0x3ec` selects the pose" — is **wrong, and the prior findings that say it are wrong**. That byte belongs to the **0x18-stride terrain tile record**, and the mask is a *tile-occupancy rejection* test, not a pose selector. There is **no creature-record AnimationId byte and no per-AnimationId jump table anywhere in the 0.2.5 image**.

What 0.2.5 actually does for a pose:

1. The only pose-selecting field on the actor is the **skill id, `u16` at actor `+0xA8`**, with the elapsed timer at `+0xC0` and a phase/seed float at `+0x94`.
2. The pose is **not** a voxel change. The limb painters (`limbs.cpp` → `FUN_1803b2860`, `FUN_1803c41c0`, …) paint static geometry and never read a pose. The pose is six **4×4 part matrices** (head, body, left weapon, right weapon, left foot, right foot) computed per frame and stored in the render object.
3. The numeric per-pose deltas (how many degrees the arm turns for a given skill) are computed inside `FUN_180174520` (61,999 bytes, 11,436 instructions). **They are NOT extracted here** — that function is the remaining gap, and it is a single-function job, not an image-wide one. The 2019 `Animation.cpp` (found on disk, §5) is the reference for what those deltas *were*, but its numbers are **not byte-proven for 0.2.5**.

## 1. RETRACTION — the `+0xd` / `0x3ec` "AnimationId" is a tile field

`re/decomp/FUN_18036e020.condensed.c:45,63-65` already shows the record is `param_3 + 6 + index*0x18`. Re-proven this session:

- The idiom `movzx r, byte ptr [r+0xd] / cmp r, 9 / ja / mov r, 0x3ec / bt r, r` occurs in a **cluster of tile-window walkers**, not creature code: `FUN_180240020` (0x1802401c1), `FUN_180241470` (0x180241595), `FUN_1802446c0` (0x1802448a7), `FUN_180249370` (0x1802494ea), `FUN_180243270`, `FUN_180247680`, `FUN_180248100` (`re/poses_scan3.py`). Each also carries the tile-index idiom `and reg, 0x3f` / `and reg, 0xfc0` / `shl , 6` (`re/poses_scan5.py`).
- A second idiom on the same byte, `add byte, -2 / cmp byte, 8 / bt`, uses mask **`0xFB`** = bits {0,1,3,4,5,6,7} in `FUN_180245be0`, `FUN_180246890`, `FUN_18024a530`, `FUN_18023cac0`, `FUN_18023dc10`. That is a *different* subset of the same byte, which is incompatible with it being one animation enum.
- The field-read histogram inside those functions is flat across `+0x0C..+0x16` (`re/poses_scan4.py`), i.e. a whole small record, and the established tile record is exactly that: stride 0x18, row stride 6, index `(col & 0xfc0) | (row & 0x3f)` (`.opencode-findings/cwo-terrain-gen-decompile-2026-12-04.md:450`).
- Prior terrain work already read this byte: `.opencode-findings/cwo-tgen-emitters-D-2026-12-04.md:173-178` — "`FUN_1800ed010:46` rejects a tile when `(cell[0xd] & 0xfe) == 2` … **INFERRED: `cell[0xd]` is a water-class byte**." Confirmed again here: `FUN_1800ed010` (0x1800ed0b9), `FUN_180118900` (0x180118e1f), `FUN_18011a000`, `FUN_180236130`, `FUN_18023b2b0` all test `(byte+0xd & 0xfe) == 2`.
- **Writers** of the byte (`re/poses_scan5.py`) are terrain/feature emitters — `FUN_1801b3e10`, `FUN_18039ef00`, `FUN_1804c3a70`, `FUN_1804ddc90`, `FUN_18023b500`, `FUN_18024afd0`, `FUN_180309740` — none of them creature AI or skill code.

So `anim-buff-round12d.md:6-18` and `cwo-animation-mask-poses-2026-12-05.md:7-31` matched the 2019 enum values {2,3,4,5,6,7,9,10} against a bitmask by coincidence: `0x3ec` is simply "bits 2..7 and 9..10 set", and the test is "reject the tile unless this byte is one of those." **No pose should be ported from that mask.**

## 2. The real pose pipeline (byte-proven)

### 2.1 Six part slots, one 0xAC-byte record each

The creature diagnostics printer `FUN_18012d090` walks six slots (`re/poses_scan23.py`, 0x18012ea26..0x18012ea6d):

```
0x18012ea26  add rdi, 0x2a0          ; slot array base = actor + 0x2A0
0x18012ea40  lea rax, [rip+..]       ; -> 0x1805038b0 name table
0x18012ea47  mov rdx, [rax+rbx*8]
0x18012ea66  imul r14, rbx, 0xac     ; slot stride 0xAC
0x18012ea6d  add r14, rdi
```

Name table `0x1805038b0` (`re/poses_scan21.py`): **[0] head, [1] body, [2] left_weapon, [3] right_weapon, [4] left_foot, [5] right_foot.**

Per-slot layout, from the same printer (`re/decomp-equip.txt:994-1043`, UTF-16):

| offset | field | source |
|---|---|---|
| +0x00 | sprite id | `operator<<(pbVar15, *puVar29)` |
| +0x04 | source_mesh | `puVar29[1]` |
| +0x08 | source_emissive | `puVar29[2]` |
| +0x0C | instance | `puVar29[3]` |
| +0x10 | queued_mesh | `puVar29[4]` |
| +0x14 | queued_emissive | `puVar29[5]` |
| +0x18 | handle_valid (byte) | `SUB41(puVar29[6],0)` |
| **+0x1C** | **animation_matrix, 16 floats** | `FUN_180130a70(out, puVar29+7)` at `re/decomp-equip.txt:1026-1027` |
| +0x5C | queued_matrix, 16 floats | `puVar29+0x17` (`:1028-1029`) |
| +0x9C | queued_shift, 3 floats | `puVar29[0x27..0x29]` (`:1030-1041`) |
| +0xA8 | alpha float | `(float)puVar29[0x2a]` (`:1022-1024`) |

`puVar29 = piVar23 + uVar28*0x2b + 0xa8` (`re/decomp-equip.txt:994`) is the same `+0x2A0` base plus `0xAC*slot` (0x2b dwords = 0xAC). Only two functions in the whole image scale by `0xAC`: this printer and `FUN_18013af40` (`re/poses_scan24.py`).

### 2.2 Where the matrices are filled — `FUN_18013af40`

`FUN_18013af40` (6,446 bytes; sole caller `FUN_180174520` at `0x1801759fd`, `re/poses_scan32.py`) copies each slot's matrices from the render object. The source addresses are built by adding a constant vector to a broadcast base (`re/poses_scan38.py`, `re/poses_scan43.py`):

```
0x18013c1b0  vmovq xmm0, rbx
0x18013c1ba  vpaddq ymm1, ymm0, [rip+0x3c7c1e]   ; -> 0x180503DE0  (matrix offsets)
0x18013c1c2  vmovdqu [rsp+0xf0], ymm1
0x18013c277  vpaddq ymm0, ymm0, [rip+0x3c7b81]   ; -> 0x180503E00  (sprite offsets)
0x18013c27f  vmovdqu [rsp+0xc0], ymm0
0x18013c288  lea rax, [rbx+0x202c]               ; slot 4
0x18013c297  add rbx, 0x206c                      ; slot 5
```

Vector `0x180503DE0` = `{0x33D8, 0x3468, 0x3510, 0x3528}`; vector `0x180503E00` = `{0x1CAC, 0x1C6C, 0x1E6C, 0x1E2C}`. Combined with the two explicit slots:

| slot | sprite id read from | **4×4 matrix read from** |
|---|---|---|
| 0 head | render+0x33D8 | **render+0x1CAC** |
| 1 body | render+0x3468 | **render+0x1C6C** |
| 2 left_weapon | render+0x3510 | **render+0x1E6C** |
| 3 right_weapon | render+0x3528 | **render+0x1E2C** |
| 4 left_foot | render+0x3498 | **render+0x202C** |
| 5 right_foot | render+0x34B0 | **render+0x206C** |

The copy itself (`re/poses_scan29.py`, 0x18013c4b6..0x18013c609) moves 16 floats from `[rcx]` into `slot+0x1C` and 16 from `[rax]` into `slot+0x5C`:

```
0x18013c4b6  mov rcx, [rsp+r12*8+0xc0]     ; matrix source for this slot
0x18013c4c2  vmovss [rsi+0x1c], xmm0       ; <- [rcx]
...
0x18013c5fa  vmovss xmm0, [rcx+0x3c]
0x18013c5ff  vmovss [rsi+0x58], xmm0       ; 16th float
```

### 2.3 Who computes the matrices — `FUN_180174520` calls `FUN_180194b50` per part

Image-wide, the only function that *addresses* all six matrix slots as outputs is `FUN_180174520` (`re/poses_scan44.py`). Each part is one call to `FUN_180194b50` (2,138 bytes), e.g. the body (`re/poses_scan45.py`):

```
0x1801786bb  mov rcx, rbx
0x1801786be  mov rdx, [rbp+0x7f0]
0x1801786c5  call 0x180194b50
0x1801786ca  lea r9, [r14+0x1c6c]     ; OUTPUT matrix (body)
0x1801786d1  lea r8, [r14+0x3468]     ; sprite for this part
```

`FUN_180194b50` transforms the sprite's bounds by that matrix: it subtracts three timeline values and multiplies by the matrix rows (`re/poses_scan48.py`):

```
0x180194f1b  vcvtsi2ss xmm0, xmm3, dword ptr [rbx]        ; timeline sample 0
0x180194f1f  vcvtsi2ss xmm1, xmm3, esi                    ; timeline sample 1
0x180194f23  vsubss xmm2, xmm9, xmm0
0x180194f33  vmulss xmm1, xmm3, dword ptr [r13+0x18]      ; matrix row
0x180194f39  vmulss xmm4, xmm2, dword ptr [r13+8]
0x180194f3f  vmulss xmm5, xmm0, dword ptr [r13+0x28]
```

So a pose **is** the set of six matrices at render `+0x1CAC/+0x1C6C/+0x1E6C/+0x1E2C/+0x202C/+0x206C`, and `FUN_180194b50` only *consumes* them. The function that **builds** them is `FUN_180174520`.

### 2.4 What selects the pose

`FUN_180174520` contains **one** jump table (`0x180181b7c`, bound 10, table `0x18050C614`) and only **three** real references to a `+0xA8` displacement, all of them `dword ptr` float reads (`vucomiss xmm7, dword ptr [rax+0xa8]`, `re/poses_scan34.py`) — **not** the actor skill word. Its 180 call targets are render/math helpers (`0x180194b50` ×16, `0x18033f410` ×14, `0x1803a9670` ×12), not the skill system.

The skill word is read by the **simulation** functions instead, and they do not index any per-id pose table:

- `FUN_1803805a0` (29,168 bytes) reads `[r13+0xA8]` 92 times. Its one jump table (`0x18038175c`, `cmp edx, 0x57`, table `0x1805285F4`, index = skill−8) collapses to **two targets**: `0x180380ef3` (78 skill ids) and `0x1803817db` (10 ids). Not a pose dispatch (`re/poses_scan18.py`).
- `FUN_180387880` (31,009 bytes), the AI twin, has two skill switches that collapse to 3 and 2 targets (`re/poses_scan19.py`).

The documented skill-presentation surface (`.opencode-findings/cwo-skill-presentation-full-2026-12-05.md:180`) already proved the two skill consumers emit VFX and motion only. **The pose-matrix builder does not switch on the skill id by a table; if it uses the skill at all, it uses it arithmetically, and that arithmetic is inside the un-decompiled body of `FUN_180174520`.** UNCONFIRMED which actor fields it reads.

## 3. Pose catalogue — what is byte-proven vs referenced

There is no 0.2.5 enum to dump. Two sources exist and they must not be conflated.

### 3.1 Byte-proven in 0.2.5 (the poses the game can actually be in)

These are the skill ids the **mode handlers and skill writers** store at `+0xA8`, from `.opencode-findings/cwo-skill-presentation-full-2026-12-05.md:94` and `cwo-skill-system-detail-2026-12-05.md:75-93`. The visual each produces is the matrix set `FUN_180174520` builds for it — **not yet decoded**, so the "look" column below is only what the simulation itself changes, never a limb angle.

| skill | set by | what the bytes show it does | pose visual |
|---|---|---|---|
| 0x00 | cleared by modes 9/12, walk-cancel | idle/none | rest pose (the rig025 baseline) |
| 0x57 | mode 10 inline `0x391500`; `FUN_18038F1B0` at `0x38F1B9` | placement: zeroes velocity, `or byte [+0x99], 0x40`, copies a furniture position into `+0x40..+0x58`, `[+0x94] = model*0x5A+0xB4` | **the sit/placement pose — UNCONFIRMED shape** |
| 0xA4 | mode 6 at `0x37BA8B` (`66 c7 83 a8 00 00 00 a4 00`) | pose-only: no VFX, velocity frozen | **UNCONFIRMED shape** |
| 0xB2 | `FUN_18038F270` at `0x38F379`; forced remote `0x1A0E6D` | target-latch | UNCONFIRMED |
| 0xA7 | `FUN_18038F270` at `0x38F6A7` | target-latch, rel-vector stored at `+0xB4/+0xB8/+0xBC` | UNCONFIRMED |
| 0xB3 | mode 11 (Dark Cultist) `0x392E59` | ritual cast | UNCONFIRMED |
| 0x7A | climb start `0x13EE30` | climbing while `+0xC8 > 0` | orientation, not a limb pose |
| 0x78 | gliding | speed ×2 | motion only |
| 0x79 | sailing | `sin/cos` of phase `[+0x94]` × π, ×3 steering (`0x386318`) | motion only |
| 0x82 | mole/burrow models via `FUN_18013F960` | zeroes `+0x58..+0x7C`, hit-event ring | UNCONFIRMED |
| 0x50 | swim-class | speed term doubled (`0x16E813`) | motion only |

### 3.2 The 2019 reference catalogue (NOT byte-proven for 0.2.5)

`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\alpha\src\cube\Animation.cpp` **is on disk** (the earlier "source absent" claim in `cwo-pose-taxonomy-2026-12-05.md:11` is stale). It switches on `m_animation` (`Animation.cpp:470`) and the enum is `alpha/include/cube/CreatureIds.h:157-262`. Its 60 cases and the deltas they apply:

| id | name | line | the delta (2019 only) |
|---|---|---|---|
| 57 | Sit | 471 | creatureOffset.z=−0.14, bodyRotation.x=10, hands.y=+4, headOffset=(0,2,−2) |
| 55 | Sleep | 514 | creatureRotation=(−90,0,0), headRotation.x=20, hands.z=+3 |
| 52 | Eat | 523 | same seated base as Sit, then falls through to Drink |
| 51 | Drink | 530 | headRotation.x = cos(time·0.02)·5+45, hands=(±1,7,8), handRotation.x=100 |
| 54 | Sneak | 547 | while moving: creatureRotation.x=20, bodyRotation.x=−10, feetTurn=−40 |
| 58 | Ride | 486 | bodyRotation.x=20, hands=(±4,6,−3), handRotation=(60,±90,±60) |
| 59 | SailBoat | 503 | + creatureOffset.z+=1.25, creatureRotation.z=−50, headRotation.z=30 |
| 4 | Crush | 837 | two-handed overhead blow |
| 2 | TwoHandedSweep | 884 | two-handed sweep |
| 3 | TwoHandedThrust | 1034 | two-handed thrust |
| 5 | MonsterCharge | 1532 | both hands forward, bobbing |
| 6 | Swirl | 1542 | as charge, specialization guard |
| 7 | TwoHandedRest | 1156 | hands turned from initial to final aim |
| 9 | Block | 1747 | block stance |
| 10 | BlockJab | 1776 | block then jab |
| 8 | Parry | 1564 | weapon swung across |
| 1 | Smash | 1082 | leap and overhead blow |
| 15/16 | Left/RightSlash | 2150/2204 | slash, hands turned by aim |
| 19/20 | Left/RightStab | 1842/1817 | stab |
| 21 | DrawBow | 1286 | bow drawn, arrow sprite 840 nocked |
| 22 | Shoot | 1180 | bow shot |
| 41 | Shell | 753 | parts move into the chest |
| 45/46/47 | Dash fwd/left/right | 722/704/686 | somersault / dash |

Full case list with line numbers: `Animation.cpp:471,478,486,503,514,523,530,541,547,563,569,580,597,615,665,686,704,722,740,753,805,837,884,933,989,1034,1082,1156,1180,1223,1257,1266,1286,1365,1385,1404,1428,1445,1484,1528,1532,1542,1564,1612,1620,1631,1648,1670,1689,1708,1715,1738,1747,1761,1776,1817,1842,1867,1914,1959,1996,2024,2068,2107,2150,2204,2262` plus the edition-2-only emotes at 2274..2558 (Wave, Dance, LieDown, instrument poses, FlightToPoint, CallPet).

**Why this cannot be cited as 0.2.5:** the 2019 file computes those offsets in `addSprites` from `m_animation`. The 0.2.5 binary has no `m_animation` field and its matrix builder (`FUN_180174520`) was not matched against these constants. A float scan for the most distinctive ones (`−0.14`, `−70`, `−90`, `120`, `−50`) found them, but every hit lands in `FUN_1800ad9d0` and `FUN_180174520` as one of dozens of shared immediates (`re/poses_scan15.py`); the unique `−0.14` at `0x1804FE800` is read at `0x1800b3bda` inside the 161 KB `FUN_1800ad9d0`, which is the attack resolver, not the matrix builder (`re/poses_scan17.py`). So the constants exist and the reference is real, but **no constant is tied to a specific 0.2.5 pose yet.**

## 4. Mode → pose trigger map

Mode dispatcher `0x37B76B`, table `0x528074`, 13 modes (`.opencode-findings/cwo-behavior-modes-and-viewer-states-2026-12-05.md:11-25`). Skill writes re-verified against `cwo-skill-presentation-full-2026-12-05.md:94-109`.

| mode | handler | skill it writes | pose consequence |
|---|---|---|---|
| 0 | `0x37B79D` | none directly; tail reaches `FUN_18038F270` | inherits 0xB2/0xA7 latch |
| 1 | `0x37B99A` | none | water path for models 0x7F..0x88, else roam |
| 2 | `0x37B882` | none; same tail as 0 | as mode 0, plus a model-0x62 branch |
| 3 | `0x37B903` | clears 0xB2/0xA7 when in reach | face + approach |
| 4 | `0x37B7BD` | none found | UNCONFIRMED |
| 5 | `0x37B9B9` | none | range test then roam |
| **6** | `0x37BA7C` | **`0xA4` at `0x37BA8B`** | the pose-only mode |
| 7 | `0x37B950` | none directly | stop-and-face or skill interrupt |
| 8 | `0x37BA99` | none | hash wander |
| 9 | `0x37B786` | clears skill, freezes velocity, scans | idle |
| **10** | `0x37B7AD` → `0x390490` | **`0x57` at `0x391500`** and via `FUN_18038F1B0` | the furniture placement / sit |
| **11** | `0x37B86F` → `0x392AE0` | **`0xB3` at `0x392E59`** | cultist cast |
| 12 | `0x37B786` | identical to mode 9 | idle |

Modes 0, 1, 2, 4, 5, 7, 8 write **no** skill and therefore no pose of their own; they move, face, or wander. Only modes 6, 10 and 11 force a specific stance, and all three do it by storing a skill id — never by writing a matrix.

## 5. What remains (one function)

`FUN_180174520` (RVA `0x174520`, 61,999 bytes) is the entire unfinished piece. It is the only writer of the six part matrices and it is large enough that a hand disassembly is not realistic; it needs a Ghidra decompile (`re/ghidra025-safe.ps1 -Addrs 0x174520`, then `-Script DecompCreate.java` if the function has no Function object). From that decompile the per-skill matrix formula — the 0.2.5 equivalent of `Animation.cpp:470`'s switch — can be read off directly, and each 2019 delta in §3.2 can be confirmed or retired one at a time.

Until that exists: **no per-pose limb angle, body rotation or hand offset in this report is verified for 0.2.5**, and none should be ported as if it were.
