# Goblin / Orc / body `%240+10` feature colours — live re-disassembly (2026-12-05)

Build pin verified live this pass: SHA256 of the target DLL printed `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (matches the pinned 0.2.5 canonical build). Image base `0x180000000`, `.text` FO = rva−0xC00. All disassembly below is capstone over the raw file bytes of that DLL (windows anchored by brute-force scan so the shown stream provably contains the cited address); nothing here rests on a corpus snippet alone — corpus decompiles are cited only as secondary attribution and labelled as such.

Method: whole-`.text` byte scan for the division magic load `mov r32, 0x88888889` (54 sites; the compiler materialises the magic in a register, it does NOT use `imul r, imm32` — an imm-form scan finds zero, which is why earlier greps for the single-instruction idiom missed). Each site classified by its following instructions. Sites whose tail contains `shr ..,0x27` + `imul ..,0xf0` + `add ..,0xa` = the `%240+10` family: **11 FULL sites** in 9 functions. The `shr ..,0x24` cluster (~40 sites, tails `add 0x96/0x78/0xdc/0x82/0xc8/0x32...`) is a different divisor family matching the documented closure skin rows (`%30+X` etc.) and is out of scope.

The hash feeding every roll (verified instance, torso painter):

```
0x1804662f9  lea eax, [rbx + 2]        ; seed + salt
0x1804662fc..0x180466303  shr/xor/xor 0x3d chain
0x180466306  lea eax, [rcx + rcx*8]    ; *9
0x180466310  imul eax, ecx, 0x27d4eb2d
0x18046631b  xor ecx, eax              ; folded hash h(n)
```

then the roll itself (canonical form, goblin site):

```
0x1803df43f  mov eax, 0x88888889
0x1803df447  imul rdx, rax
0x1803df44b  shr rdx, 0x27
0x1803df44f  imul edx, edx, 0xf0
0x1803df455  neg edx
0x1803df457  add ecx, edx
0x1803df459  add ecx, 0xa              ; h(n) % 240 + 10
0x1803df45c  vcvtsi2ss xmm0, xmm7, ecx
```

So "roll" below means `h(seed+salt) % 240 + 10` with `h` = the fold above (same mixer as the dwarf/undead findings of 2026-12-04).

---

## 1. GOBLIN head painter `FUN_1803da010` — sites `0x1803df43f`, `0x1803eacdb`

**Race/part gate — VERIFIED.** `re\xref025.py 0x1803da010` (live byte scan): `in_FUN_180146860+0x169 x1` — the single direct caller is the goblin head closure `FUN_180146860` (documented at `.opencode-findings/cwo-cgen-all-races-verified-and-warrior-gap-2026-12-01.md:24`: goblin races 6–7 closures start `0x146860`). No race test inside the painter; species selection happens in the closure factory.

**Seed parameter — VERIFIED.** Prologue saves `edx` (the painter-family seed arg, = closure `ctx+0x10` body seed per `cwo-cgen-feature-colours-2026-12-04.md:69`) into `r14d`, then parks it:

```
0x1803da088  mov r14d, edx
0x1803da10d  mov qword ptr [rsp + 0x1f8], r14
```

and mirrors the low half later: `0x1803da3ba mov rcx,[rsp+0x1f8]` / `0x1803da3c5 mov dword ptr [rsp+0x22c], ecx` (full-sweep refs; those two slots have no other writes in the function). Variant byte also saved early: `0x1803da08e movzx ebp, byte ptr [rsp+0x380]`.

**Site G1 `0x1803df43f` — triple {h(seed+4), h(seed+3), h(seed)} — VERIFIED (arithmetic + seeds).** Seed reload and first roll:

```
0x1803df412  mov r8, qword ptr [rsp + 0x1f8]
0x1803df41a  lea eax, [r8 + 4]         ; ... hash chain ... %240+10 -> xmm0
0x1803df460  lea ecx, [r8 + 3]         ; second roll -> xmm1 (0x1803df485..49d)
0x1803df4a1  mov edx, dword ptr [rsp + 0x22c]   ; third roll on bare seed -> xmm2 (0x1803df4c9..4de)
```

Note the salt order is **+4, +3, +0** (not the dwarf's +0,+1,+2). Right after the triple, a variant gate and a 5-way dispatch:

```
0x1803df4e2  cmp byte ptr [rsp + 0x380], 0      ; param_6 variant copy slot
0x1803df4ea  je 0x1803df844
0x1803df50c  dec eax / cmp eax, 4 / ja ...      ; jump table on [rsp+0x1e8]-1
```

**What G1 feeds — UNCONFIRMED.** xmm0/1/2 are not stored inside the disassembled window; their spill/store sites lie past the jump-table region and were not traced. Do not call them "eyes" (see below — goblin eyes are NOT these).

**Site G2 `0x1803eacdb` — bare-%240 remainders + one `%240+10` + brightness — arithmetic VERIFIED, seed cursor UNCONFIRMED.** This site computes plain remainders (no `+10` on the first two channels) plus a `%1000` brightness:

```
0x1803eac98  imul rax, rcx, 0x10624dd3 / shr rax, 0x26 / imul eax, eax, 0x3e8 / sub ecx, eax  ; h%1000
0x1803eacab  vcvtsi2ss xmm0, xmm3, ecx
0x1803eacaf  vdivss xmm0, xmm0, dword ptr [rip + 0x1201d9]     ; /1000.0 brightness
0x1803eacf1  mov r8d, eax / 0x1803eacf4 sub r8d, ecx           ; h(+2) % 240 (remainder, no +10)
0x1803ead95  neg ecx / add eax, ecx / add eax, 0xa             ; h(+2) % 240 + 10
0x1803eadb3  vmovss dword ptr [rsp + 0x244], xmm5
```

plus a lerp-shaped combine `0x1803ead50 vmulss xmm1,xmm0,xmm1 / 0x1803ead54 vaddss xmm1,xmm1,xmm2` (brightness × remainder + channel). The cursor register here is `rdi/edi` (reloaded `mov edi, ebp` at `0x1803eac0d`); which painter parameter it derives from was not reduced to a closed form. **UNCONFIRMED.**

**Use of the G2 products — buffer link VERIFIED, identity corpus-backed.** The floats accumulate into the `rsp+0x238..0x258` colour buffer (stores at `0x1803eadb3`, `0x1803eaeb1 vmovlps [rsp+0x24c]`, `0x1803eaeba vmovss [rsp+0x254]`, `0x1803eaec3 mov dword [rsp+0x258], 0`), and that exact buffer is passed to the shared box-style painter:

```
0x1803eaf02  lea rdx, [rsp + 0x238]
0x1803eaf23  call 0x1803d91a0            ; mouth/hair-style painter (port head.h:117 calls FUN_1803d91a0 the "goblin haircut" hair painter)
```

**Goblin eyes are NOT `%240` — VERIFIED.** The two eye-wedge calls `FUN_1803ebd10` (x=3 and x=0xe, mirror flag 0/1 in `[rsp+0x40]`) at `0x1803eb612` / `0x1803eb66b` receive skin-derived colours built immediately before the call, not the rolls:

```
0x1803eb596  vmulss xmm0, xmm7, dword ptr [r15 + 8]   ; r15 = [rsp+0x198] (early-saved pointer; orc analogue proven skin)
0x1803eb5c6  vmovss dword ptr [rsp + 0x240], xmm0
0x1803eb5dc  mov qword ptr [rsp + 0x30], r15          ; wedge colour A arg
```

(`[rsp+0x198]`'s own write site was not dumped for goblin; the orc painter proves the same slot template holds a skin-pointer copy — attribution skin-derived, goblin-specific store UNCONFIRMED.)

**Verdict:** idiom, salts (+4/+3/+0 at G1; +2 among others at G2), and destination buffer→`FUN_1803d91a0` **VERIFIED**; G1 register lifetime and the G2 cursor's parameter origin **UNCONFIRMED**; "goblin `%240` = eye colour" is **FALSE as stated** — eyes take skin-derived colours.

## 2. ORC head painter `FUN_1803ec1b0` — sites `0x1803f1f92`, `0x1803feb10`

**Race/part gate — VERIFIED.** xref: `in_FUN_180146d20+0x169 x1` — single caller is the orc head closure (orc races 14–15, `cwo-cgen-all-races-verified...:28`).

**Seed parameter — VERIFIED.**

```
0x1803ec228  mov ebx, edx                      ; param_2 = seed
0x1803ec2c8  mov qword ptr [rsp + 0x290], rbx  ; only write to that slot (sweep)
0x1803ec2a3  mov qword ptr [rsp + 0x228], rsi  ; rsi = r9 = param_4 skin pointer
```

**Site O1 `0x1803f1f92` — orc EYE colour A (elf-style painter) — VERIFIED end-to-end.** Two gates precede the roll; when either trips, the block is skipped:

```
0x1803f1f1b  movzx ecx, byte ptr [rsp + 0x488] / cmp cl, 1 / je 0x1803f20e9   ; saved variant byte
0x1803f1f5d  and ecx, 1 / jne 0x1803f20e9                                      ; h(eax) bit gate
0x1803f1f66  mov rdx, qword ptr [rsp + 0x290]
0x1803f1f6e  lea eax, [rdx + 4]          ; h(seed+4) ... 
0x1803f1fa9  add eax, 0xa                ; %240+10 -> xmm0
0x1803f2077  vmovlps qword ptr [rsp + 0x360], xmm2   ; vector-hashed lane pair (lanes: local [rsp+0x1b0] + seed+3)
0x1803f2080  vmovss dword ptr [rsp + 0x368], xmm0    ; B channel = h(seed+4)%240+10
```

Colour-B buffer is a constant triple with a hard 255.0:

```
0x1803f2097  vbroadcastss xmm0, dword ptr [rip + 0x10ced4]
0x1803f20a0  vmovlps qword ptr [rsp + 0x2e0], xmm0
0x1803f20a9  mov dword ptr [rsp + 0x2e8], 0x437f0000   ; 255.0f
```

Consumer — the elf/human-style eye painter, twice (x=6 and x=0xb, same positions as dwarf/elf), arg5 = the `%240` buffer, arg6 = the constant buffer:

```
0x1803f2a94  lea r14, [rsp + 0x2e0] / mov qword ptr [rsp + 0x28], r14
0x1803f2aa1  lea r15, [rsp + 0x360] / mov qword ptr [rsp + 0x20], r15
0x1803f2ac9  call 0x1803cb370        ; edx=6 ... and second call 0x1803f2aef with edx=0xb
```

So **orc eye colour A contains a `%240+10` roll on `hash(param_2+4)`** (plus two AVX-hashed lanes whose inputs include `[rsp+0x1b0]`, untraced → lane content UNCONFIRMED). A third gate exists after: `0x1803f20b4 movzx eax, byte ptr [rsp+0x488] / cmp al, 2 / je 0x1803f26cb` — the orc analogue of the undead/dwarf `param_6==2` force; the forced values at `0x1803f26cb` were **not** dumped → **UNCONFIRMED** (do not assume 200 or 30).

Corpus cross-note: `re/decomp/cgen-painters/FUN_1803ec1b0.condensed.c:4845` assigns the same roll to `local_f0`, consumed once at `:5368` as a multiplier — consistent, secondary only.

**Site O2 `0x1803feb10` — mouth/hair buffer refill AFTER the wedge eyes — arithmetic VERIFIED, cursor origin PARTIAL.** Sequence in the live stream: first the two eye wedges run with skin-pointer colours (`0x1803fea49 mov r12,[rsp+0x228]` → `[rsp+0x30]`; calls `0x1803fea82` x=3 and `0x1803feab2` x=0xe, mirror 0/1), then:

```
0x1803feaeb  lea eax, [r13 + 9]  ... 0x1803feb32 add edx, 0xa   ; h(cursor+9)%240+10
0x1803fec1d  vmovss dword ptr [rsp + 0x2ec], xmm0
0x1803febed  ... %1000 (imul 0x10624dd3/shr 0x26/imul 0x3e8/sub) -> vdivss 0x1803febfa  ; t = h%1000/1000
0x1803fec06  vcvtsi2ss xmm2, xmm7, eax / vmulss xmm2, xmm3, xmm2 / vaddss xmm2, xmm2, xmm4  ; lerp
0x1803fed09  vmovlps qword ptr [rsp + 0x2e4], xmm0 / 0x1803fed12 vmovlps [rsp+0x2f4] / 0x1803fed1b vmovss [rsp+0x2fc]
0x1803fed60  lea rdx, [rsp + 0x2e0]
0x1803fed79  call 0x1803d91a0        ; mouth/hair painter, colour buffer = rsp+0x2e0 region
```

The buffer `&[rsp+0x2e0]` written here is the same slot family previously used as the eye colour-B buffer (sequential reuse). Cursor `r13` = incoming `r15` (`0x1803fea66 mov r13, r15`); which painter parameter `r15` held was not traced → salt numbers VERIFIED, seed-parameter identity **UNCONFIRMED**.

**Verdict:** O1 = orc eyes, `%240+10` on `hash(param_2+4)` + hashed lane pair, gates = saved variant byte ≠ 1 and a hash-bit test — **VERIFIED**. O2 = `%240` domain rolls (bare remainders + one `+10`, lerp by `h%1000/1000`) filling the `FUN_1803d91a0` mouth/hair buffer — **arithmetic VERIFIED**, cursor seed **UNCONFIRMED**.

## 3. Body/torso painter `FUN_180466260` — sites `0x18046631d`, `0x1804695ef`

**Gate — VERIFIED (wrapper) + corpus (thunk).** xref: callers are `FUN_180466240+0x8` and `FUN_180469b20+0x48`. The wrapper is visible live and is a pure pass-through to the finalize convention:

```
0x180466240  push rsi / sub rsp, 0x20
0x180466248  call 0x180466260
0x180466250  mov dl, 1 / ... / jmp 0x1803a62b0
```

The chain thunk `0x146660 → jmp 0x180466232 → FUN_180466240` and "torso part slot shared by all races" is from `cwo-cgen-part-painters-decompile-2026-12-04.md:13` (corpus). No race test inside the painter around either site.

**Seed parameter — VERIFIED.** `0x1804662cd mov ebx, edx` (param_2 = body seed; signature `(ctx, seed)` matches `FUN_180466260.condensed.c:5`). Raw seed also parked: `0x180466358 mov qword ptr [rsp + 0xd8], rbx`.

**Site T1 `0x18046631d` — VERIFIED.** Roll = `h(param_2+2)%240+10` (the `lea eax,[rbx+2]` + magic block quoted in the header). It becomes the third channel of a colour triple whose first two lanes come from an AVX-vectorised hash of the packed pair `(param_2, param_2+1)` — pairing backed by corpus `FUN_180466260.condensed.c:139-142` (`auVar59 = vpinsrd_avx(local_108, param_2+1>>0x10, 1)` etc.); the lane-level math itself was skimmed, not fully reduced → **lane semantics UNCONFIRMED, scalar channel VERIFIED**:

```
0x180466439  vmovlps qword ptr [rsp + 0xf0], xmm0
0x180466442  vmovss dword ptr [rsp + 0xf8], xmm6      ; h(seed+2)%240+10
0x18046644b  mov dword ptr [rsp + 0xfc], 0            ; (duplicate triple at rsp+0x100..0x10c)
0x1804664b2  call 0x1804825a0                         ; box writer, colour ptr r15 = &[rsp+0xec], dims args 0xb/6/8/-1
```

**Site T2 `0x1804695ef` — VERIFIED.** Roll = `h(param_2+5)%240+10`:

```
0x1804695c3  mov rcx, qword ptr [rsp + 0xd8] / 0x1804695cb add ecx, 5
0x180469606  add eax, 0xa                             ; %240+10 -> xmm1
0x18046968b  vmovlps qword ptr [rsp + 0x140], xmm0
0x180469694  vmovss dword ptr [rsp + 0x148], xmm1     ; duplicate at rsp+0x150..0x15c
0x1804696fc  call 0x180482ba0                         ; box writer, colour &[rsp+0x13c], dims args 6/4/6/5
```

**Use:** torso voxel boxes (two colour triples → two box writers). Not eyes, not hair. Port note: `prng.h:128-129` describes `FUN_180466260` as "elf/human body, called with bodySeed + 0xea" — that is a claim about the caller's seed value; this pass only pins the painter internals (whatever seed arrives in `edx`).

## 4. Further `%240+10` sites found by the whole-.text scan (not in the 12-04 list)

All four below carry the identical `mov r,0x88888889 / shr 0x27 / imul 0xf0 / neg / add 0xa` tail — idiom **VERIFIED** at the cited addresses; deeper identity mostly **UNCONFIRMED** (reasons given).

| Site | Function (.pdata range) | Direct caller (xref025, live) | What the live window shows |
|---|---|---|---|
| `0x18042f6b8` | `0x18042c720..0x180437b23` (46 KB) | `no_pdata_1801496f2` (a function with no .pdata record) | Triple `h(cur+2), h(cur+1), h(cur)` %240+10 → `vmulss` by a scale `xmm6` → truncate → **optional force-to-zero**: `0x18042f77d cmp byte ptr [rsp+0x110],0 / cmovne eax,ecx` (ecx=0) → RGB bytes written straight into the voxel grid: `0x18042f7c6 mov byte ptr [rdx+r13],al / +1 r8b / +2 bl`. Feature identity + race gate **UNCONFIRMED** (caller band 0x18014xxxx = closures, not traced further). |
| `0x18044bf4d` | `0x180448700..0x18044fdf3` | `FUN_180148e90+0x10c` (closure-band function; that caller also contains its own magic sites) | Four separate rolls on one cursor `r9=[rsp+0x210]`: salts **+0x37, +0x38, +0x39, +0x3c** → stored to four distinct slots `[rsp+0x258]`, `[rsp+0x274]`, `[rsp+0x248]`, `[rsp+0x270]` (`0x18044bf6e`, `0x18044bfc9`, `0x18044c00f`, `0x18044c056`). Nearby marker-voxel writes `mov word [...],0x7878 / mov byte [...+2],0x6e` (`0x18044beef`). Downstream reads of the four slots not traced → **use UNCONFIRMED**. |
| `0x1804540d4` | `0x180453ef0..0x180454220` (small) | `FUN_18014ac50+0xb1` | Full flow captured by entry sweep: two indirect calls through `r14 = [rip+0xf8c0f]` (`0x180453f3a..0x180453f46`, imported fn — pattern of `rand()`, i.e. **non-deterministic** shape choice), `%3` shape rolls via magic `0xaaaaaaab / shr 0x21` (`0x180453f73..0x180453f8b`), then the colour roll `h(edx+2)%240+10` → triple at `rsp+0x40/0x48` (`0x1804541a7 vmovlps [rsp+0x40] / 0x1804541ad vmovss [rsp+0x48], xmm0`) → **two mirrored calls** `FUN_180454220` with x = `2−r8d` and `7` (`0x1804541b3 mov edx,2 / sub edx,r8d ... call`, then `0x1804541fb mov edx,7 ... call`), colour pointer `&[rsp+0x40]` in `[rsp+0x38]`. Mirrored pair ⇒ ear/fin-like feature; name **UNCONFIRMED**. |
| `0x18047f580` | `0x18047c1f0..0x18047fa8a` | none direct (indirect/vtable or beyond-scan thunk) | Structural clone of the torso T2 tail: `h([rsp+0xd8]+2)%240+10` → duplicate triples at `rsp+0x140`/`rsp+0x150` (`0x18047f617..0x18047f646`) → `call 0x180482ba0` with the same dim args 6/4/6/5 and colour `&[rsp+0x13c]` (`0x18047f651..0x18047f688`) → `call 0x1803a62b0` finalize → epilogue/ret. Likely a sibling body-part painter; caller + part identity **UNCONFIRMED**. |

Re-confirms (already verified 2026-12-04, unchanged): elf/human `0x1803c874d` in `FUN_1803c86b0`, dwarf `0x180400588` in `FUN_180400400` — both still present as FULL `%240+10`.

Enumeration totals: 54 magic-load sites in `.text`; 12 regions are `%240`-family (the 11 FULL `+10` sites listed across §1–§4 — goblin has 2, orc 2, torso 2, plus 1+1+1+1 new, plus the 2 already-known); everything else is the `shr 0x24`/`shr 0x25` divisor families tied to the closure skin rows.

## 5. Port cross-check (`cwo-cgen/creaturegen`, read-only, not edited)

- `painters/head.cpp:209-231` `getEyeColor`: implements `%240+10` **only** for races 0–3 (body seed) and dwarves (detail seed) — `:215-219`; goblin/orc fall into the port-original formula which the code itself labels `(UNVERIFIED for 0.2.5)` (`:214`, `:221-230`). Against this pass: **orc** eyes do use a `%240`-flavoured colour A via `FUN_1803cb370` (salt +4 + hashed lanes) and **goblin** eyes do not use `%240` at all (skin-derived wedge). Neither rule is ported. **GAP.**
- No creaturegen file implements the goblin `FUN_1803d91a0` colour-buffer rolls or the orc mouth-buffer lerp (grep `240|0xf0` over `creaturegen` hits only: `accessories.cpp:591` scale intensity, `limbs.cpp:257` length, `head.cpp` comments + the eye rows above). **GAP.**
- Torso: `prng.h:128-161` covers only the `%999` noise-brightness path of `FUN_180466260`; `body_base.cpp:574+` `paint_torso_core` has no `%240+10` colour-triple logic. The two torso triples (`h(seed+2)` / `h(seed+5)` as third channel + vectorised `(seed, seed+1)` lanes → `FUN_1804825a0` / `FUN_180482ba0` boxes) are **not implemented**. **GAP.**
- `painters/head.h:233` ("the painters' %240+10 sites exist in the corpus but were not re-disassembled") is now stale — this pass re-disassembled them.
- `hairCtx025` (`head.cpp:707-725`) remains the elf/human detail-seed gradient; untouched by these findings.

## 6. Verdict table

| Site | Claim under test | Verdict |
|---|---|---|
| Goblin `0x1803df43f` | `{h(seed+4),h(seed+3),h(seed)}%240+10`, seed = param_2 | **VERIFIED** (arithmetic + slot provenance); downstream register lifetime UNCONFIRMED |
| Goblin `0x1803eacdb` | `%240` remainders + `%240+10` + `%1000` brightness into `FUN_1803d91a0` buffer | Arithmetic **VERIFIED**; cursor seed origin **UNCONFIRMED** |
| Goblin "eyes = %240" | — | **REFUTED**: eye wedges `0x1803eb612/66b` take skin-derived colours |
| Orc `0x1803f1f92` | eye colour A channel `h(param_2+4)%240+10` → `FUN_1803cb370` ×2 (x=6/0xb), gates: variant≠1 + hash-bit | **VERIFIED**; vector-lane contents UNCONFIRMED; `param_6==2` force target `0x1803f26cb` UNCONFIRMED |
| Orc `0x1803feb10` | `%240`-domain lerp rolls (salts +9/+0xc/+0xd, t=h%1000/1000) → `FUN_1803d91a0` buffer | Arithmetic **VERIFIED**; cursor `r13` seed identity **UNCONFIRMED** |
| Torso `0x18046631d` | `h(param_2+2)%240+10` third channel of box triple 1 | **VERIFIED** (lane pairing corpus-backed only) |
| Torso `0x1804695ef` | `h(param_2+5)%240+10` third channel of box triple 2 | **VERIFIED** |
| New `0x18042f6b8` / `0x18044bf4d` / `0x1804540d4` / `0x18047f580` | idiom present | **VERIFIED**; feature identity/race gates **UNCONFIRMED** (reasons in §4) |
| Port implements any of the above | — | **NO** for goblin/orc head + torso rules (§5); dwarf/elf rows already ported |

Gaps left open (explicit): goblin G1 xmm lifetime; goblin G2 + orc O2 cursor→parameter reduction; orc variant-force branch at `0x1803f26cb`; identities/gates of the four new-site functions (callers sit in the unparsed closure band `0x18014xxxx`, one in a no-.pdata region); UNK-D's indirect caller.