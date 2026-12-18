# cwo-cgen painters: evidence table, baldness resolution, oracle cross-validation (2026-12-03/04)

**Scope:** `cwo-cgen/creaturegen/painters/{head,limbs,body_base,accessories}.{cpp,h}`
**Binary:** `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…` (real 0.2.5), image base `0x180000000`
**Decompiler:** ONLY the real 0.2.5 Ghidra project `re\ghidra-proj\cwo025`. Raw disassembly via capstone on the real file.
**Oracle:** the real DLL loaded via ctypes, driven through its own closure factory `FUN_180145690(race, part, body, detail, variant)` → closure vtable invoke slot (`*(void**)(vt+16)`), output buffer `+0x04: u32 w,d,h` / `+0x10: rgb` (X-major `x + w*(y + d*z)`). This is the same mechanism `tools\extract_omega025_all.py` uses.

## 0. Headline results

| # | Finding | Status |
|---|---|---|
| 1 | **34 of the 39 function addresses cited in the painter sources are NOT function entries in the real 0.2.5 binary.** They are 0.2.1 addresses that land inside larger, unrelated 0.2.5 functions. | VERIFIED (`.pdata` bounds, `cgen_cited_addrs.py`) |
| 2 | **The baldness gate exists in 0.2.5 and uses the DETAIL seed with salt 7**: elf/human males are bald iff `appearance_hash(detail+7) % 10 == 0` (10.5 %), females never bald. | VERIFIED (raw disasm `0x1803ca7ca..0x1803ca813` + oracle, exact set match over 400 seeds) |
| 3 | The dwarf gate exists (around the single hair call at `0x180402809`, hashing `detail+9` and `detail+10`) but its **exact predicate is UNVERIFIED**. | PARTIAL — honest gap |
| 4 | `head.cpp` painted hair **unconditionally** and, worse, the hair was **never visible**: the composite anchor placed all 879 hair voxels out of bounds (0 landed). | BUG → FIXED (gate + anchor) |
| 5 | `accessories.cpp` **did not compile** (`float % int`). | BUG → FIXED |
| 6 | The limb painters **crash** (access violation) when given the `0x60010`-byte buffers their own header/array type declares, because they write the mask at `+0x60010` with `0x4000` bytes. | BUG — documented, not fixed (API/ABI decision for the lead) |
| 7 | Per-voxel noise constants were wrong (`1.0 + …` / `0.9 + n*0.001*0.14285 + 0.08`); the real 0.2.5 value is `0.95 + (h%999)*0.001*0.1`. | WRONG → FIXED (constants only) |
| 8 | **Voxel-exact / colour-exact match rate of the C++ painters vs the real DLL is 0 % for every painter** — grid dimensions differ on 100 % of tested seeds. The painters are re-imaginings, not ports. | VERIFIED by oracle sweep |

---

## 1. Evidence table — every painter function

Legend: **EXACT** = every cited constant matches the binary; **PARTIAL** = named divergence; **UNVERIFIABLE** = no 0.2.5 address cited and none found in the real dispatch; **WRONG** = contradicts the binary.

### 1.1 What the real 0.2.5 dispatch actually contains (oracle ground truth)

Calling `FUN_180145690` for races 0–39 × 13 part slots yields **72 distinct invoke RVAs**; *none* lies in the `0x1803b…–0x18044…` range the painter sources cite. The real playable-race chain is:

| part | invoke RVA (elf/human) | real target |
|---|---|---|
| head (slot 0) | `0x146220` | colour calc inline → `FUN_1803c86b0(out, body, detail, variant, femaleFlag, variantByte)` (size 11,383) |
| hand (2/3) | `0x146450` | colour calc inline → `FUN_180451a40` (size 261) |
| body (6) | `0x146660` | trampoline → `FUN_180466240(colors, body+0xea)` → `FUN_180466260` |
| foot (8/9) | `0x1466f0` | trampoline → `FUN_180451b50(colors, body+0xc823)` |
| wings (10/11) | `0x14a810`(hornet 22), `0x149ed0`(bat 24) | thin 1-voxel membranes |

Other race groups use sibling closures (dwarf head `0x1471e0`→…→`FUN_180400400`; goblin `0x146860`; orc `0x146d20`; undead `0x147740`; frogman `0x147ca0`; lizardman `0x1481e0`). **There is no tail, spike, shell, marking, scale, spot, gradient, stripe or circular painter anywhere in the real dispatch** (oracle: slots 4/5/1/12 have no closure for the races that could use them; part 12 "tail" has no closure for any of races 0–39).

### 1.2 `head.cpp` / `head.h`

| C++ function | address it claims | 0.2.5 reality at that address | Real 0.2.5 counterpart | Classification |
|---|---|---|---|---|
| `HeadStructurePainter::paint` | `FUN_18042ac30` "HeadStructurePainter" | inside `sub_180420870` (0x180420870–0x18042c699, 48,681 B) — not an entry | `FUN_1803c86b0` (elf/human head) | **WRONG** — address is 0.2.1; real head grid is fixed `18x20x16` (elf/human) / `18x18x24` (dwarf), C++ emits variable `16–18 × 15–16 × 14–24` |
| `HeadStructurePainter::paintBox` | "FUN_18046c9d0 equivalent" | inside `sub_18046afb0` — not an entry | filled-ellipsoid primitive is `FUN_1804828e0`/`FUN_180482ba0` (0.2.5) | **WRONG** (address + shape model) |
| `HeadStructurePainter::paintBeveledBox` | "FUN_18046cc90 equivalent" | inside `sub_18046afb0` — not an entry | `FUN_180482ba0` (size 891; the doc's "890 B" matches this with a `+0x1BF10` address shift) | **WRONG** |
| `HeadStructurePainter::carveCorners` | "pattern from decompilation" | no address cited | none — the real head is a fixed unrolled voxel write, no corner carving | **UNVERIFIABLE / invented** |
| `FaceFeaturesPainter::paint` | `FUN_1804309d0` | inside `sub_18042c720` (46,083 B) — not an entry | face features are drawn inside `FUN_1803c86b0` itself | **WRONG** |
| `EyesMouthPainter::paint` | `FUN_1804327f0` | inside `sub_18042c720` — not an entry | `FUN_1803cb370` (eyes, called twice at x=6/0xb), `FUN_1803cc960` (eyebrows), `FUN_1803cce30`, `FUN_1803cd080`/`FUN_1803cd6e0` (mouth) — all called from `FUN_1803c86b0` | **WRONG** |
| `EarsHornsPainter::paint` | `FUN_180421c20` | inside `sub_180420870` — not an entry | not found in the real head chain | **UNVERIFIABLE** |
| `HairPainter::paint` | `FUN_180439ef0` "Hair/mane" | inside `sub_180438a80` (29,443 B) — not an entry | **`FUN_1803c4670`** (0x1803c4670–0x1803c86b0, size 5,446) | **WRONG** — see §2 |
| `HairPainter::calculateStyle` | salts 3, 7, 8, `0x2b` | — | real: style index `hash(seed) % (female ? 2 : 5)`; table `DAT_18052e6b0[5]` = `{0,1,2,3,4}`, female `{1,2}`; male style jump table `DAT_18052e520` (styles 1–5) | **WRONG** (salts 3/7/8/0x2b do not appear in the real hair painter) |
| `getHairColor` | `body + 0xea`, salts 4/5/6, `%0x28 + 0xa0/0x64/0x1e` | — | real hair colour is built in `FUN_1803c86b0` from `param_5` (skin) + `DAT_18052ee10/18` (=120/110) etc.; the `%0x28` formula is not present | **WRONG / UNVERIFIED** |
| `SnoutPainter::paint` | `FUN_18043ad80`, grid `7x7x6` | inside `sub_180438a80` — not an entry | no snout painter in the playable-race head chain | **UNVERIFIABLE** |
| `getSkinColor` | "FUN_18013a5a0", salts 0/1/2/3, race/2 switch | not checked (not cited in a painter header as a painter) | real elf/human formula (verified earlier in `cwo-cgen-all-races-verified…`): `bright=hash(seed+3)%999/1000*0.7+0.5; R=bright*(hash(seed)%50+200); G=bright*(…+150); B=bright*(hash(seed+2)%30+150)` — the C++ uses `%50/%50/%30` with base offsets 200/150/150 and a different intensity formula `0.5 + (h%999)/1000*0.7` (close but `G` uses `%50` not `%50`… and Goblin/Orc rows are wrong: real goblin/orc `G` is fixed `bright*255`, C++ writes `green=255` unscaled and `blue=10+gh%200` — matches; orc falls into the `default` human row in C++ but the binary uses the goblin formula for orc) | **PARTIAL** — orc row wrong; verified only against the earlier disassembly note, not re-derived here |
| `brightnessVar` | `0.9 + (h%999)*0.001*0.14285 + 0.08` | — | real `FUN_180483da0`: `0.95 + (h%999)*0.001*0.1` (VAs `0x180502304`=0.95, `0x1804fb6e0`=0.001, `0x1804fe518`=0.1, all read from the file) | **WRONG → FIXED** |
| `drawHash` / `lane` | `appearance_hash` | — | identical to binary hash | **EXACT** (300,000/300,000 values, and matches oracle-derived values) |
| colour constants `COLOR_SCALE 0.5 "DAT_1804e16e8"`, `NOISE_RANGE 0.14285 "DAT_1804e44f8"`, `BRIGHTNESS_BASE 0.9 "DAT_1804e81a4"`, `NOISE_AMP 0.001 "DAT_1804e16e0"`, `HAIR_DISTANCE_SQ 16 "DAT_1804e45bc"` | — | those VAs in 0.2.5 hold unrelated data (`0x1804e16e8` = `-3.06e25`, `0x1804e44f8` = `-12.08`, `0x1804e81a4` = `8.7e-31`, `0x1804e45bc` = `1596.28`) | the real constants live at `0x1804fb6e8` (=0.5), `0x1804fb6e0` (=0.001), `0x180502304` (=0.95), `0x1804fe518` (=0.1) | **WRONG** (address citations) — constants left as-is except where noted; unused in `head.cpp` (see gaps) |

### 1.3 `limbs.cpp` / `limbs.h`

| C++ function | address it claims | 0.2.5 reality | Real counterpart | Classification |
|---|---|---|---|---|
| `paintArm` | `FUN_1803b2860` (11,382 B) | inside `sub_1803a9cd0` (60,338 B) — not an entry | **no arm/forearm/upper-leg/lower-leg painter exists in the 0.2.5 dispatch**; humanoids have only `hand` (`FUN_180451a40`, fixed `5x6x4`, 76 voxels) and `foot` (`FUN_180451b50`, fixed `5x8x4`, 98 voxels) | **WRONG** — C++ emits `18x18x12` arm with a hand-rolled cylinder |
| `paintJointConnector` | `FUN_18043bb30` (261 B) | inside `sub_180438a80` — not an entry | `FUN_180451a40` is 261 B and IS the real hand painter (size coincidence); no joint-connector painter in dispatch | **WRONG** — and **crashes** on its own declared buffer size (see §4) |
| `paintUpperLeg` | `FUN_1803c41c0` (54,503 B) | inside `sub_1803c3e60` (1,293 B) — not an entry | none | **WRONG** |
| `paintLowerLeg` | `FUN_1803d6360` (81,567 B) | inside `sub_1803cdcb0` (45,345 B) — not an entry | none | **WRONG** |
| `paintFoot` | `FUN_1803ea5b0` (47,163 B) | inside `sub_1803da010` (72,953 B) — not an entry | `FUN_180451b50(colors, body+0xc823)` (via trampoline `0x1466f0`) — the *foot colours* formula `((hash(footSeed+s)%80)+80)*0.5, s=0..5` was verified in the earlier findings and is **not** what `paintFoot` does | **WRONG** |
| `paintForearm` | `FUN_1803f6560` (59,402 B) | inside `sub_1803ec1b0` (82,505 B) — not an entry | none | **WRONG** |
| `paintHand` | `FUN_1803b7e60` (44,727 B) | inside `sub_1803a9cd0` — not an entry | `FUN_180451a40(colors)` (via `0x146450`): hand skin colour = race head formula; geometry fixed | **WRONG** — C++ emits `16x8x8`, 82–112 voxels |
| `paintTail` | `FUN_18040aa20` (47,881 B) | inside `sub_180400400` (the dwarf head painter!) — not an entry | none in dispatch | **WRONG** |
| `get*Attachment`, `get*Proportions` (8 functions) | "estimated formulas" (own doc) | — | none | **UNVERIFIABLE / invented** |
| `fillLimbBox` | "FUN_18046c690" | inside `sub_18046afb0` — not an entry | `FUN_1804825a0` (size 804 = doc's "804 B" generic shape painter, address shifted) | **WRONG** (address) |
| `finalizeLimbBuffer` | `FUN_1803908d0` | inside `sub_180390490` (4,647 B) — not an entry | `FUN_1803a62b0` (size 8,935 = doc's "8,934 B" finalize, address shifted) | **WRONG** (address); the C++ is a no-op anyway |
| header constants `ARM_HEADER_1/2`, `JOINT_HEADER…`, `UPPER_LEG…`, `TAIL…` | `DAT_180513930…` | not re-read | the real hand/foot headers are `5x6x4` / `5x8x4` | **WRONG** |
| `brightnessVariation` | `0.08 + (h%999)*0.001*0.14285` | — | real `0.95 + (h%999)*0.001*0.1` | **WRONG → FIXED** |
| `POS_HASH_X 0x165667b1`, `POS_HASH_Y 0x27d4eb2f`, `HASH_MUL3 0x4bf19f61`, `>>13`, `>>16` | — | — | identical to `FUN_180483da0` | **EXACT** (constants); the coordinate→hash plumbing is not (binary hashes `z*0x26254a26 + y*0x27d4eb2f + x*0x165667b1`, C++ adds a running seed) |
| `appearanceHash` | — | — | identical | **EXACT** |

### 1.4 `body_base.cpp` / `body_base.h`

| C++ function | address it claims | 0.2.5 reality | Real counterpart | Classification |
|---|---|---|---|---|
| `paint_body_base` | `FUN_18044ab80` (2,335 B) | inside `sub_180448700` (30,451 B) — not an entry | torso = `FUN_180466240` → `FUN_180466260` (fixed `10x8x10`, 560–582 voxels) | **WRONG** — C++ emits `10–12 × 11–12 × 11–12`, 240–320 voxels |
| `paint_body_complex` | `FUN_180443f90` (24,772 B) | inside `sub_180440b40` (23,956 B) — not an entry | none | **WRONG** |
| `paint_body_full` | `FUN_180448700` (entry point) | **IS a function entry** (0x180448700–0x18044fdf3, 30,451 B) | exists but it is not the torso painter reached by the playable-race dispatch (`0x146660`→`0x180466240`); its role in 0.2.5 was not traced | **UNVERIFIABLE** (function exists; claimed role unconfirmed) |
| `paint_shoulders` | "FUN_1804828e0" | **IS a function entry** (0x1804828e0–0x180482b98, 696 B) | it is a generic *shape primitive* (box painter), not a shoulder painter; decompiled this session | **WRONG** (role) |
| `paint_torso_core` | "FUN_180482ba0" | **IS a function entry** (0x180482ba0–0x180482f36, 918 B) | generic shape primitive (the "beveled box" of the docs) | **WRONG** (role) |
| `clear_region` | `FUN_18013ae60` crash assert cited in helpers | **IS a function entry** (0x18013ae60–0x18013ae71, 17 B) = `invalidGrid` (`_Xout_of_range`), the abort path | — | address **EXACT** |
| `seed_hash`, `voxel_hash`, `coord_hash` | — | — | constants exact | **EXACT** (constants) |
| `compute_noise` | `DAT_180502304 = 1.0`, `DAT_1804fb6e0 = 0.001`, `DAT_1804fe518 = 0.1` | VAs exist and hold 0.95 / 0.001 / 0.1 | base was wrong | **PARTIAL → FIXED** (base → 0.95) |
| `DAT_1804fb6e8 = 255.0` | VA holds **0.5** | — | real store is half-range (×0.5; the game unpacks ×2). Left at 255.0 deliberately: this port normalises inputs by /255, so ×255 is self-consistent; changing it alone would blacken every voxel | **PARTIAL** — documented, not changed |
| `calc_body_dims_full` (`(h0*2)&2 + 10`, etc.) | "uVar99 = uVar15*2 & 2" | that idiom does occur in `FUN_1803c86b0` for the *head* width | the torso grid in 0.2.5 is fixed-size, so these dims do not apply to the torso | **UNVERIFIABLE / misattributed** |
| `write_voxel` bitmap expression | `(~(1ULL<<bit)) | (0xFFFF…FE >> (64-bit))` | — | the binary's expression is `(-2L << bit) | 0xfffffffffffffffeU >> (0x40 - bit)` — algebraically the same mask | **EXACT** |

### 1.5 `accessories.cpp` / `accessories.h`

| C++ function | address it claims | 0.2.5 reality | Real counterpart | Classification |
|---|---|---|---|---|
| `paintWings` | `FUN_180416850` (45,269 B) | inside `sub_18040c3b0` (83,122 B) — not an entry | wings exist in dispatch: hornet `0x14a810`, bat `0x149ed0` → real wings are **1-voxel-thick membranes**, `7–13 × 10–17 × 1`, 22–122 voxels | **WRONG** — C++ emits `16x16x16..23`, 664–790 voxels |
| `paintSpikes` | `FUN_180422b70` (28,902 B) | inside `sub_180420870` — not an entry | none in dispatch | **UNVERIFIABLE** |
| `paintShell` | `FUN_180429e80` (3,489 B) | inside `sub_180420870` — not an entry | none in dispatch | **UNVERIFIABLE** |
| `paintMarkings` | `FUN_180422ab0` (189 B) | inside `sub_180420870` — not an entry | none | **UNVERIFIABLE** |
| `paintTail` | `FUN_18044a230` (2,358 B) | inside `sub_180448700` — not an entry | none (part 12 has no closure for any race) | **UNVERIFIABLE** |
| `paintBodyScales` | `FUN_18043dfe0` (816 B), `rand()` | inside `sub_180438a80` — not an entry | none in dispatch (the `rand()`-using painters in 0.2.5 are the slimes `0x14b3c0/0x14b640/0x14b750/0x14b500` and crab `0x14ad90`, per earlier findings) | **UNVERIFIABLE** |
| `paintSpots` | `FUN_18043f4a0` (4,400 B) | inside `sub_180438a80` — not an entry | none | **UNVERIFIABLE** |
| `paintGradientOverlay` | `FUN_18043de10` (461 B) | inside `sub_180438a80` — not an entry | none | **UNVERIFIABLE** |
| `paintStripes` | `FUN_180440600` (3,345 B) | inside `sub_18043fd90` (3,489 B) — not an entry | none | **UNVERIFIABLE** |
| `paintCircularPattern` | `FUN_18043c7c0` (5,648 B) | inside `sub_180438a80` — not an entry | none | **UNVERIFIABLE** |
| `paintHollowBox` / `paintEllipsoid` / `paintHollowBoxVariant` / `paintScaledEllipsoid` | `FUN_18046c690 / 18046c9d0 / 18046cc90 / 18046d030` | all inside `sub_18046afb0` — not entries | real primitives: `FUN_1804825a0` (804 B), `FUN_1804828e0` (678 B), `FUN_180482ba0` (891 B); ellipsoid threshold in the binary is `<= 1.0` with `2.0/extent` scaling (per `VOXEL_PRIMITIVES.md`, which describes the 0.2.1 shapes) — the C++ uses `TWO_PI/extent` and `HALF` | **WRONG** (addresses; constants unverified against 0.2.5 primitives — not decompiled in full this session) |
| `calculateColorGradient` | `FUN_18046de90` (599 B) | inside `sub_18046afb0` | real gradient/colour-at-position = `FUN_180483da0` (size 599 — same size, address shifted by `+0x1BF10`), decompiled: gradient key = Z, clamped lerp, noise when `ctx[8]==1` | **PARTIAL** — address wrong; C++ lerps on `reserved` field and applies no noise |
| `seedHash` | — | — | identical | **EXACT** |
| `AccessorySet::forSpecies` | "switch in FUN_180145690" | `FUN_180145690` IS the closure factory, but its switch selects painter closures per (race, part), not accessory flags | the "hasWings/hasSpikes…" model does not exist in the binary | **UNVERIFIABLE / invented** |
| `varH % 999` (line 273) | — | — | — | **compile error → FIXED** |

### 1.6 Address-citation summary (39 addresses)

* **5 are genuine 0.2.5 function entries:** `0x180448700`, `0x1804828e0`, `0x180482ba0`, `0x1803a62b0`, `0x18013ae60` (only the last is used for what it actually is).
* **34 are not entries** and fall inside: `sub_180420870` (×5), `sub_18042c720` (×2), `sub_180438a80` (×8), `sub_18046afb0` (×5), `sub_1803a9cd0` (×2), `sub_180448700` (×1), `sub_18040c3b0`, `sub_1803c3e60`, `sub_1803cdcb0`, `sub_1803da010`, `sub_1803ec1b0`, `sub_180400400`, `sub_180440b40`, `sub_18043fd90`, `sub_180392ae0`, `sub_180390490`.
* Pattern: the docs' `FUN_18046c690/c9d0/cc90/de90` primitives are the 0.2.1 addresses of real 0.2.5 functions that live at `+0x1BF10` (`0x1804825a0/828e0/82ba0/83da0`); the sizes match exactly (804/678→"890"/891/599). So the *primitive documentation* is salvageable by re-anchoring, but every species-painter address is stale.

---

## 2. Baldness resolution (the concrete defect)

### 2.1 Elf / human — VERIFIED in the real binary

Head painter `FUN_1803c86b0` (RVA `0x3C86B0`, size 11,383; called by the elf/human closure `FUN_180146220` for races 0–3). Raw disassembly of the gate (capstone on the real file):

```
1803c8e36  mov      rax, qword ptr [rsp + 0x110]     ; [rsp+0x110] = r8 = param_3 = DETAIL seed (saved at 0x1803c8923)
1803c8e3e  lea      eax, [rax + 7]
1803c8e41  mov      dword ptr [rsp + 0xdc], eax     ; roll seed = detail + 7
...
1803ca7ca  test     bpl, bpl                        ; bpl = param_6 = female flag
1803ca7cd  je       0x1803ca7d8                     ; not female -> do the roll
1803ca7cf  mov      eax, dword ptr [rsp + 0xdc]     ; female: hair seed = detail+7, no roll
1803ca7d6  jmp      0x1803ca81e                     ;   -> hair always painted
1803ca7d8  mov      ecx, dword ptr [rsp + 0xdc]     ; male: h = appearance_hash(detail + 7)
1803ca7df  mov      eax, ecx
1803ca7e1  shr      eax, 0x10
1803ca7e4  xor      eax, ecx
1803ca7e6  xor      eax, 0x3d
1803ca7e9  lea      eax, [rax + rax*8]              ; *9
1803ca7ec  mov      ecx, eax
1803ca7ee  shr      ecx, 4
1803ca7f1  xor      ecx, eax
1803ca7f3  imul     eax, ecx, 0x27d4eb2d
1803ca7f9  mov      ecx, eax
1803ca7fb  shr      ecx, 0xf
1803ca7fe  xor      ecx, eax                        ; ecx = h
1803ca800  imul     eax, ecx, 0xcccccccd            ; %10 idiom
1803ca806  ror      eax, 1                          ;   eax = h / 10   (verified numerically: exact on 20,000 values)
1803ca808  cmp      eax, 0x1999999a
1803ca80d  jb       0x1803ca8dd                    ;   taken  <=>  h % 10 != 0
1803ca813  mov      rax, qword ptr [rsp + 0x110]    ; h % 10 == 0 path: seed = detail + 8
1803ca81b  add      eax, 8
1803ca81e  ...                                      ; hair context setup
1803ca895  mov      dword ptr [rsp + 0x48], eax     ; arg 10 of the hair painter = hair seed
1803ca8d8  call     0x1803c4670                    ; HAIR painter FUN_1803c4670
```

and the hair painter's own header (`FUN_1803c4670`, decompiled):

```c
void FUN_1803c4670(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                  int param_6,int param_7,int param_8,int param_9,uint param_10,byte param_11)
  ...
  if (param_11 == 0) { local_f8 = _DAT_18052e6b0; uStack_f0 = _UNK_18052e6b8; local_e8 = 4; local_d0 = 5; }
  else               { local_f8 = 0x200000001; local_d0 = 2; }
  uVar14 = (param_10 >> 0x10 ^ param_10 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  local_160 = *(uint *)((longlong)&local_f8 + ((uVar14 >> 0xf ^ uVar14) % local_d0) * 4);   // style index
```

`param_10` is the hair seed; `param_11` is the female flag; style = `hash(seed) % (female ? 2 : 5)`.

**Branch sense — settled by the oracle, not by reading.** The function is heavily interleaved and my first static read got the sense of the `jb` backwards; the oracle corrected it:

| oracle (body `0x62B3F1E4`, 400 detail seeds, elf `#0` / human `#2`) | result |
|---|---|
| bald set (top-most occupied slab has only skin colour), elf male | **42/400**; after removing 5 classifier false positives (hair colour == dominant colour) the bald set is **exactly** `{ d : appearance_hash(d+7) % 10 == 0 }` — symmetric difference 0 |
| human male | identical set (same painter) |
| elf female `#1`, human female `#3` | never bald (0/400; the 6/400 raw hits are the same classifier artefact) |
| example | `detail=0x7` (`hash%10==0`): occ 776, 12 colours, no green, top slab z=11 → **bald**; `detail=0x0`: occ 1098, 23 colours, green hair `(44,103,13)×109…`, top slab z=12 → **hair** |

This agrees with Wollay's published `if (female || fastRand(seed++) % 10) hair(...)`. **The hashed value is the DETAIL seed + 7**, which the port did not implement (it used the body seed + `0xea` for the hair style and had no gate at all). The docs agent independently reached the same predicate on 2026-12-03 (`WOLLAY_VERIFICATION.md`), so the two results corroborate each other.

Gender: in 0.2.5 gender is the **race id parity** (even = male, odd = female) — the head thunk computes the female flag from `(variant - 1) & 0xfffffff1 == 0`, but the oracle shows race `#1`/`#3` are never bald regardless of the variant byte, while `#0`/`#2` are; the variant byte changes only face pixels (earlier finding).

### 2.2 Dwarf — gate located, predicate UNVERIFIED

Dwarf head painter `FUN_180400400` (RVA `0x400400`, size 47,769; reached from closure `0x1471e0` for races 4–5). It has exactly **one** call to the hair painter:

```
180400880  mov      qword ptr [rsp + 0x1e0], r14     ; r14 = param_3 = DETAIL seed (mov r14d,r8d at 0x180400470)
1804026bd  mov      rdi, qword ptr [rsp + 0x1e0]
1804026c5  lea      ecx, [rdi + 0xa]                 ; seed = detail + 10
1804026c8  test     byte ptr [rsp + 0x1d8], 3        ; [rsp+0x1d8] = hash(detail+9) (set at 0x1804008d3) -> low 2 bits
1804026d0  je       0x180402725                      ; (h9 & 3) == 0 -> hair, seed detail+10
1804026d2  lea      edx, [rdi + 0xb]                 ; else seed2 = detail + 11
   ...      h10 = appearance_hash(detail + 10) ...
1804026f6  test     cl, 1                            ; h10 & 1
1804026f9  jne      0x180402847                      ; odd  -> other branch (painter FUN_1803d91a0, seed detail+12)
1804026ff  ...                                       ; even -> [rsp+0x120] = detail+11 ; falls to 0x180402918
18040273c  ...                                       ; hair args ...
1804027bc  mov      eax, dword ptr [rsp + 0xe4]      ; = detail + 10
1804027c3  mov      dword ptr [rsp + 0x48], eax      ; arg 10 = hair seed
180402809  call     0x1803c4670                      ; HAIR painter (the only call site)
```

What is **verified**: the dwarf gate hashes `detail+9` (test `& 3`) and `detail+10` (test `& 1`), and the hair seed is `detail+10`. What is **not** verified: which combination makes a dwarf bald. I tested the natural predicates against the oracle (race 4, 400 seeds, same top-slab classifier):

| predicate | symmetric difference vs oracle bald set (193/400) |
|---|---|
| `hash(d+10) & 1 == 0` | 91 |
| `hash(d+9)&3 != 0 && hash(d+10)&1 == 0` | 43 (best) |
| `hash(d+7) % 2 == 0` (Wollay's `% 2`) | 199 |

None is exact. The classifier itself is heuristic (it flags 9/400 dwarf *females*), so part of the residual is classifier noise, but 43 is far beyond that. There is additional logic between the two tests and the hair call that I did not trace (the odd path calls `FUN_1803d91a0` — plausibly Wollay's "goblin hair" — and a `% 3` jump table at `0x180402924` follows). **I did not implement a dwarf gate.** This remains an honest gap; settling it needs a full decompile-and-trace of `FUN_180400400` around `0x1804026bd–0x1804029ab` with the oracle as the arbiter.

---

## 3. Oracle cross-validation (C++ painters vs real DLL)

Method: C++ painters compiled with MinGW `g++ -std=c++17 -O2` into small harnesses (`temp\opencode\cgen-build\cgen_{head,limb,body,acc}_harness.cpp`) that dump grids in the oracle's layout; compared with `cgen_compare.py` (voxel-exact = fraction of oracle-occupied voxels with identical RGB at identical index; colour-exact = fraction of co-occupied voxels with equal RGB). Because grid dimensions never matched, both metrics are 0 by construction; occupancy and dims are reported so the mismatch is concrete.

**I used the C++ path** (the painters compile and run after the fixes below). The WASM path was not needed: it is a lift of the very machine code the oracle runs, so it would only re-measure the binary against itself (already shown bit-exact elsewhere).

Seeds: `(0x62B3F1E4,0x111C2121) (0,0) (0x12345678,0x9ABCDEF0) (1,1) (0xCAFEBABE,0xDEADBEEF) (0x20261129,0x7EB) (0x40000000,0) (0x40000000,7) (0x40000000,0xB) (0x62B3F1E4,0/1/2)` for heads; the first, second, third, `0x40000000` and fifth pairs for the others.

| C++ painter | oracle (race, part) | seeds | dims match | voxel-exact | colour-exact | C++ dims / occ | oracle dims / occ |
|---|---|---|---|---|---|---|---|
| `HeadPainter::paint` (elf 0/1, human 2/3, dwarf 4/5) | (race, 0) | 72 | **0/72** | **0 %** | **0 %** | `16–18 × 15–16 × 14–24`, 1450–2631 | elf/human `18x20x16`, 752–1171; dwarf `18x18x24`, 781–1258 |
| `paintHand` | (0, 2) | 5 | 0/5 | 0 % | 0 % | `16x8x8`, 82–112 | `5x6x4`, 76 |
| `paintFoot` | (0, 8) | 5 | 0/5 | 0 % | 0 % | `18x12x8`, 160–232 | `5x8x4`, 98 |
| `paintArm`, `paintUpperLeg`, `paintLowerLeg`, `paintForearm`, `paintTail`, `paintJointConnector` | — | — | n/a | n/a | n/a | produce output | **no such part in the 0.2.5 dispatch** |
| `paint_body_base` | (0, 6) | 5 | 0/5 | 0 % | 0 % | `10–12 × 11–12 × 11–12`, 240–320 | `10x8x10`, 560–582 |
| `paint_body_complex` | (0, 6) | 5 | 0/5 | 0 % | 0 % | same, 252–372 | `10x8x10`, 560–582 |
| `paint_body_full` | (0, 6) | 5 | 0/5 | 0 % | 0 % | same, 60–176 | `10x8x10`, 560–582 |
| `paintWings` | (22, 10) and (24, 10) | 10 | 0/10 | 0 % | 0 % | `16x16x16..23`, 664–790 | hornet `7–9 × 10–14 × 1`, 22–32; bat `11–13 × 13–17 × 1`, 88–122 |
| `paintSpikes`, `paintShell`, `paintMarkings`, `paintTail`, `paintBodyScales`, `paintSpots`, `paintGradientOverlay`, `paintStripes`, `paintCircularPattern` | — | — | n/a | n/a | n/a | produce output | **no such painter in the 0.2.5 dispatch** |

What *does* match the binary in the C++: the `appearance_hash` (`drawHash`/`lane`/`seedHash`/`appearanceHash`) — exact on 300,000 values; the position-hash constants `0x165667b1 / 0x27d4eb2f / 0x26254a26 / 0x4bf19f61` and shifts `13/16`; the bitmap clear-mask expression.

**Baldness gate in the fixed C++** (elf male, 400 detail seeds): hair on 358, bald on 42 = exactly the binary's set; females 400/400 hair. Hairy heads now carry ~880 extra voxels with 22 top-slab colours; bald heads keep the skin-only 1566/6.

---

## 4. Fixes applied (working tree only — nothing committed)

| file | before | after | evidence |
|---|---|---|---|
| `creaturegen/painters/accessories.cpp:272-273` | `float varH = seedHashN(...)` … `(varH % 999)` — **did not compile** (`error: invalid operands of types 'float' and 'int' to binary 'operator%'`) | `uint32_t varH = …` … `static_cast<float>(varH % 999)` | `g++ -std=c++17 -fsyntax-only` — now 0 errors |
| `creaturegen/painters/head.h` (new, after `lane()`) | — (no gate) | `inline bool hasHair_025(unsigned race, uint32_t detail)`: for races ≤ 3 returns `female \|\| lane(detail,7) % 10 != 0` with `female = race % 2`; races 4–5 return `true` (dwarf predicate unverified) | §2.1 |
| `creaturegen/painters/head.cpp:781` | `if (race < 6 \|\| race >= 14) { … hair … }` (unconditional) | `if ((race < 6 \|\| race >= 14) && hasHair_025(race, detail)) { … }` | §2.1 |
| `creaturegen/painters/head.cpp:786-790` | `int hairOffsetZ = result.grid.height - 2;` — hair grid bottom placed 2 slabs above a skull whose top is at z=11 in a 14-tall grid → hair z-range 12..24, **0 of 879 hair voxels in bounds** (probe `cgen_hair_probe.cpp`) | anchor = `(top occupied slab of head) + 1 − (first occupied slab of hair volume)`, centred in x/y; grid grown with new `VoxelGrid::growHeight()` if the cap would be clipped | `cgen_bald_check.cpp`: hairy occ 2445 vs bald 1566 |
| `creaturegen/painters/head.h` (`VoxelGrid`) | — | `void growHeight(uint32_t newHeight);` (declared) + implementation in `head.cpp` (re-bases into a taller grid, z preserved) | needed by the anchor fix |
| `creaturegen/painters/head.h` (`brightnessVar`) | `0.9f + (h%999)*0.001f*0.14285f + 0.08f` | `0.95f + (h%999)*0.001f*0.1f` | `FUN_180483da0` + VAs `0x180502304/0x1804fb6e0/0x1804fe518` |
| `creaturegen/painters/limbs.cpp:25-27` | `BRIGHTNESS_BASE 0.08f // DAT_1804e81a4`, `BRIGHTNESS_RANGE 0.14285f // DAT_1804e44f8` | `0.95f // DAT_180502304`, `0.1f // DAT_1804fe518` (verified VAs) | same |
| `creaturegen/painters/body_base.cpp:40` | `DAT_180502304 = 1.0f` | `0.95f` | same |
| `creaturegen/painters/body_base.h:250` | `NOISE_BASE = 1.0f` | `0.95f` | same |
| `creaturegen/painters/body_base.cpp:37-41` | comments citing `DAT_1804fb6e8 = 255.0` etc. without qualification | comments state the verified VAs/values and that the binary stores ×0.5 while this port outputs full-range bytes (value deliberately unchanged — see gaps) | `cgen_floats.py` |

`git diff --stat -- creaturegen/painters/`: 6 files, +111/−19. No other file touched by me; `web/`, `docs/`, `README.md` and the other agents' changes are untouched; nothing staged, stashed or committed.

### Compile status of the tree

* There is **no build system** in `cwo-cgen` (no CMake/sln/Makefile). I did not add one.
* With MinGW `g++ -std=c++17 -fsyntax-only -Wall -Wextra`: `head.cpp`, `limbs.cpp`, `body_base.cpp`, `accessories.cpp` all compile with **0 errors** (warnings only, mostly unused variables that were already there). The scoop `clang++` cannot compile them (`'array' file not found` — no STL configured), which is an environment issue, not a source one.
* Before my change `accessories.cpp` had 1 hard error; it is the only TU that did not compile.

---

## 5. Honest gaps

1. **The C++ painters are not ports of the 0.2.5 painters.** 0 % voxel/colour match on every painter; 34/39 cited addresses are 0.2.1 addresses. Fixing this means re-deriving the geometry from `FUN_1803c86b0` (head, 11 KB, fixed unrolled voxel writes + 7 sub-painters), `FUN_1803c4670` (hair, 5.4 KB, 5-style jump table), `FUN_180400400` (dwarf head, 47 KB), `FUN_180451a40`/`FUN_180451b50` (hand/foot), `FUN_180466260` (torso) and the wing painters — a multi-session effort, not a patch. The faithful path that already exists is the WASM lift (`web/wasm/omega-025.wasm`, bit-exact wherever the binary is deterministic).
2. **Dwarf baldness predicate: UNVERIFIED** (§2.2). The C++ keeps unconditional dwarf hair and says so.
3. **Hair style/colour seed in the C++ is still `body + 0xea`**, not the binary's `detail+7`/`detail+8`. I fixed only the *gate*; the hair geometry/colour is the port's own and I did not port `FUN_1803c4670`.
4. **Limb buffer overrun (not fixed).** `limbs.h` declares `std::array<uint8_t, 0x60010>` buffers and the headers/docs say "0x60010-byte buffer", but `limbs.cpp` writes the mask at `+0x60010` with `0x4000` bytes (`MASK_OFFSET`/`MASK_SIZE`), i.e. up to `+0x64010`. Running `paintJointConnector`/`paintArm` on a `0x60010` buffer **crashes with access violation `0xC0000005`** (reproduced). The real 0.2.5 output buffer is `0x640C0` bytes (`tools\extract_omega025_all.py` allocates exactly that). Fix = change `LimbSet` arrays and every "0x60010" doc to `0x64010`+; left for the lead because it changes a public type and the docs repeat the wrong size in several places.
5. **Colour scale.** The binary stores half-range (`×0.5`, `DAT_1804fb6e8 = 0.5f`) and the game unpacks ×2; the C++ body painter multiplies by 255 because it normalises inputs by /255. Internally consistent, externally different from raw DLL bytes. Not changed (changing it alone would break the port's own convention).
6. **Noise plumbing.** I fixed the noise *constants*; the *input* is still a running seed in the C++ whereas the binary hashes voxel coordinates (`z*0x26254a26 + y*0x27d4eb2f + x*0x165667b1`). Not fixed — it is part of the geometry re-derivation.
7. `getSkinColor` orc row: the C++ sends orc (14–15) through the human `default` row; the earlier disassembly note says goblin **and orc** share the goblin formula (`G = bright*255`, salt `+2` for brightness). I did not re-derive it this session, so this is **UNVERIFIED here** and not changed.
8. The 0.2.5 shape primitives `FUN_1804825a0 / 1804828e0 / 180482ba0` were decompiled (saved in `temp\opencode\cgen-decomp-prims.log`) but I did not compare their thresholds term-by-term with `paintEllipsoid`/`paintHollowBox*`.
9. `FUN_180448700` exists at the cited address but its 0.2.5 role was not traced.

## 6. Doc corrections needed (for the docs agent — I did not edit docs)

1. `docs/parts/HEAD_PAINTERS.md`, `LIMB_PAINTERS.md`, `BODY_PAINTERS.md`, `ACCESSORY_PAINTERS.md`, `VOXEL_PRIMITIVES.md`, `PRNG_SYSTEM.md`, `README.md` ("Binary region analyzed `0x13A5A0..0x144D93`", "33+ painter functions reversed", "✅ Verified Against Wollay's Code"): every `FUN_18042xxxx/18043xxxx/18046xxxx/1803b…` address is a **0.2.1** address. In 0.2.5 those addresses are inside other functions (list in §1.6). Each doc should carry a "reversed from the 0.2.1 build; 0.2.5 addresses differ" banner, and the real 0.2.5 chain is: head `0x146220`→`FUN_1803c86b0` (+hair `FUN_1803c4670`, eyes `FUN_1803cb370`, brows `FUN_1803cc960`, mouth `FUN_1803cd080/1803cd6e0`), hand `0x146450`→`FUN_180451a40`, torso `0x146660`→`FUN_180466240`→`FUN_180466260`, foot `0x1466f0`→`FUN_180451b50`, dwarf head `0x1471e0`→`FUN_180400400`; primitives `FUN_1804825a0/1804828e0/180482ba0/180483da0`, finalize `FUN_1803a62b0`, invalid-grid `FUN_18013ae60`.
2. `VOXEL_PRIMITIVES.md` / `ACCESSORY_PAINTERS.md` / `LIMB_PAINTERS.md` constant tables: `DAT_1804e16e8 = 255.0`, `DAT_1804e16e0 = 0.001`, `DAT_1804e44f8 = 0.14285`, `DAT_1804e81a4 = 0.9 / 0.08 / 1.0 / 0.6` are **not** what those VAs hold in 0.2.5 (`0x1804e16e8 = -3.06e25`, `0x1804e44f8 = -12.08`, `0x1804e81a4 = 8.7e-31`). The real 0.2.5 constants: `DAT_1804fb6e8 = 0.5`, `DAT_1804fb6e0 = 0.001`, `DAT_1804fe518 = 0.1`, `DAT_180502304 = 0.95`, `DAT_1804fbfd0 = 0.7`, `DAT_1804fb784 = 1000`, `DAT_1805019f0 = 50`, `DAT_18050b9c0 = 200`, `DAT_18050b9c4 = 150`, `DAT_1804fef74 = 255`, `DAT_1804fbfc8 = 3`, `DAT_18052ee10 = 120`, `DAT_18052ee18/18052edf0 = 110`. The noise formula is `0.95 + (h%999)*0.001*0.1` (range 0.95–1.049), not `0.9 + n*0.001*0.14285` or `1.0 + …`.
3. `WOLLAY_VERIFICATION.md`: the human/elf baldness entry can now cite the raw disassembly (`0x1803ca7ca..0x1803ca813`, `imul 0xcccccccd / ror 1` = `% 10`, seed `detail+7`, hair seed `detail+7` female / `detail+8` on the `%10==0` path). The dwarf section should say: gate located in `FUN_180400400` at `0x1804026c5..0x1804026f9` (`hash(detail+9)&3`, `hash(detail+10)&1`, single hair call `0x180402809`, hair seed `detail+10`), **predicate still unverified**; Wollay's `goblinHair()` most likely corresponds to the `FUN_1803d91a0` branch (HYPOTHESIS).
4. Hair painter facts for `HEAD_PAINTERS.md`: style index = `appearance_hash(hairSeed) % (female ? 2 : 5)`; male style table `DAT_18052e6b0 = {0,1,2,3,4}`, female `{1,2}`; male styles 1–5 dispatch through jump table `DAT_18052e520`. The doc's salts 3/7/8/`0x2b`, `%0x28` colour formula and "50 % X-mirror at seed `+0x2b`" do not appear in the real `FUN_1803c4670` (UNVERIFIED / likely 0.2.1).
5. `LIMB_PAINTERS.md` / `limbs.h`: buffer size is `0x64010` bytes for what the painters write (mask at `+0x60010`, `0x4000` bytes), not `0x60010`; and the 8 limb painters have **no 0.2.5 counterpart** — 0.2.5 humanoids have only hand (`5x6x4`, `FUN_180451a40`) and foot (`5x8x4`, `FUN_180451b50`, colours from `body+0xc823`).
6. `ACCESSORY_PAINTERS.md`: only **wings** exist in the 0.2.5 dispatch (hornet `0x14a810`, bat `0x149ed0`; 1-voxel-thick membranes). Spikes/shell/markings/tail/scales/spots/gradient/stripes/circular have no closure for any race 0–39.
7. `README.md` "✅ Verified Against Wollay's Code … Our reversed code: hair is generated for humanoid races with seed-based styling … ✅ Confirmed" should be read as: the *rule* is now implemented in `head.cpp` (`hasHair_025`), but the hair *geometry/colour* is not the binary's, and dwarf is unimplemented.

## 7. Tools written (all under `C:\Users\User\AppData\Local\Temp\opencode\`)

`cgen_oracle.py` (real-DLL painter invoke + hash), `cgen_oracle_dispatch.py` (→ `cgen-dispatch-025.json`, 72 RVAs), `cgen_disasm.py` (capstone raw disasm of the real file), `cgen_mod10.py` (proves `imul 0xcccccccd; ror 1` == `/10`), `cgen_floats.py` (reads the real float constants), `cgen_cited_addrs.py` (`.pdata` check of all cited addresses), `cgen_oracle_{bald→cgen_oracle.py,hist,dwarf,dwarf2,elf,elf2,elf3}.py`, `cgen_compare.py`, `cgen_{head,limb,body,acc}_sweep.py`, harnesses `cgen-build\cgen_{painter,limb,body,acc}_harness.cpp`, `cgen-bald_check.cpp`, `cgen_hair_probe.cpp`, `hashcheck.cpp`; decompiles `cgen-decomp-{elf-closures,head-3c86b0,hair-3c4670,prims}.log`, disassembly `cgen-head-3c86b0.asm`, `cgen-dwarf-head-400400.asm`.

**Ghidra runner note:** `re\ghidra025-safe.ps1` (and the temp `orc-decomp.ps1`) mis-bind the first bare address to the positional `$Script` parameter when called as documented (`-Timeout 300 0x1801…`), producing `Script not found: 0x1801…`. Passing `-Script DecompTargets.java` explicitly (or the `-Addrs 0x..,0x..` form now documented in `AGENTS.md`) works. All decompiles above used `cgen-ghidra025.ps1`, a copy of the canonical runner with that explicit form, on the `cwo025` project only.
