# CWO 0.2.5 — type-byte → fixture name (FUN_1803a9cd0 and the real switch)

Build: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
SHA256 `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (verified, starts `574fe21b`). Image base `0x180000000`.

**Result:** `FUN_1803a9cd0` has **no jump table**. It is a straight-line registrar of 327 sprite slots. The type-byte switch the campaign was looking for is a different function, at `0x180377570` (no `.pdata` entry). It returns a sprite subscript; that subscript is the slot `FUN_1803a9cd0` just filled. Joined table: **88 fixed type-byte → `.cub` rows**, **27 dynamic** (sprite id lives in the object record), **0 of the listed object type bytes left unmapped**.

## 1. `FUN_1803a9cd0` is a registrar, not a switch

`.pdata` bounds (0.2.5 exception directory): `0x1803a9cd0 .. 0x1803b8882`, size **60338**. Linear capstone disassembly covers the range with **9061** instructions and **0** indirect `jmp`/`call` (no `jmp [reg*8+table]`, no `jmp reg`). **0** `cmov`. **0** `cmp` immediates in `0x00..0x200`, so none of the emitter type bytes (`'q'`,`'d'`,`'c'`,`'o'`,`'r'`,`0x5f`,`0x20`,`0x1b`,`0x1e`, …) are tested here.

Ghidra (`re\ghidra025-safe.ps1 -Script DecompCreate.java -Timeout 600 -Addrs 0x1803a9cd0`, project `cwo025`, `-readOnly`) agrees: the function already existed, decompile header `=== FUN_1803a9cd0 @ 1803a9cd0  (size 60338) ===`, and the C has **no `switch` and no `case`**. Output: `C:\Users\User\AppData\Local\Temp\opencode\FUN_1803a9cd0-ghidra.txt`.

What it does, once per fixture (327 times, `uVar1 = param_1[K]` in the decompile; 332 `imul …, 0x640c0` of which 4 at the epilogue call `0x180482220` and 1 at `0x1803ab0e4` is a record init, not a name):

```
0x1803a9ce9: mov rsi, rcx                         ; arg1 = app object
0x1803b1df9: mov r15d, dword ptr [rsi + 0xc4]    ; slot id = app[0x31]
0x1803b1e06: mov rbx, qword ptr [rsi + 0x443838] ; sprite-record base  (this is the street-light site's reload; same field at every site)
0x1803b1e3e: imul rcx, r15, 0x640c0
0x1803b1e45: add rbx, rcx
0x1803b1e48: vmovups xmm0, xmmword ptr [rip + 0x188e9c]   ; -> 0x18053acec "street-light.cub"
0x1803b1e50: vmovups xmmword ptr [rsp + rax + 0xa2e8], xmm0
0x1803b1ea6: call 0x1803a8880                     ; write the name into slot app[0x31]
```

Ghidra on the same site: `uVar1 = param_1[0x31];` then `s_street_light_cub_18053acec` then `FUN_1803a8880(lVar2 + uVar1 * 0x640c0, …)`. `param_1 + 0x110e0e` in that decompile is byte offset `0x443838` (`0x110e0e * 4`), matching the `mov rbx, [rsi+0x443838]`.

The dword at `app[K]` (byte offset `K*4`) is the **slot index**, not a type byte. The filename written into that slot is hardcoded at subscript `K`. Sole direct caller:

```
0x180153cd7: mov qword ptr [rbp + 0x110], rax   ; rax = 0x73657469727073 "sprites"
0x180153cf0: mov rcx, rsi                       ; app object (saved entry rcx of FUN_18014da20)
0x180153cf3: call 0x1803a9cd0
```

`FUN_18014da20` (`0x18014da20..0x1801549a8`) is the 0.2.5 re-anchor of 0.2.1 `FUN_180147080`. The second argument is the path prefix `"sprites"`, not the id table.

`icon-outpost.cub` (`0x18053a145`) and `sprites/light-chest.cub` (`0x18053a1cd`) are real `.rdata` strings but are **not** loaded by any RIP-relative operand in this function. The prior note that this function selects them is wrong.

## 2. The type-byte switch (this is the missing table)

Object records are turned into a sprite subscript by the code at `0x180377570` (no `.pdata` function; three direct callers: `0x180370411`, `0x180492410`, `0x18049c60d`).

```
0x180377570: movzx eax, byte ptr [rcx]          ; object record +0x00 type byte
0x180377573: dec eax                            ; index = type - 1
0x180377575: cmp eax, 0x72
0x180377578: ja 0x180377806                     ; type==0 or type>0x73
0x18037757e: lea rdx, [rip + 0x1b08f7]          ; table = 0x180527e7c
0x180377585: movsxd rax, dword ptr [rdx + rax*4]
0x180377589: add rax, rdx
0x18037758c: jmp rax
```

- Table VA `0x180527e7c`, **115 entries**, entry size **4** (rel32 from the table base). Bound `cmp eax, 0x72` / `ja`, so indices `0..0x72` = type bytes `1..0x73`.
- 88 targets are `mov ax, imm16; ret` — a **fixed** sprite subscript.
- 27 targets (`type 0x41..0x5b`) read the subscript from the object itself: `movzx eax, word ptr [rcx + 0x30]` or `mov eax, dword ptr [rcx + 0x30]`. No fixed `.cub`.
- Default (`0x180377806: mov ax, 0x31` / `0x18037780a: ret`) returns subscript `0x31` = `street-light.cub`.

Worked example, type `0x1e` (the corner-object byte). Table slot index `0x1d`, entry VA `0x180527ef0`, raw `b7 f9 e4 ff` = rel32 `-0x1b0649`, target `0x180377833`:

```
0x180377833: mov ax, 0x109
0x180377837: ret
```

Subscript `0x109` is the slot filled here:

```
0x1803ab2a3: mov r12d, dword ptr [rsi + 0x424]   ; 0x424/4 = 0x109
0x1803ab2e8: imul rcx, r12, 0x640c0
0x1803ab2f2: vmovups xmm0, xmmword ptr [rip + 0x18fe9e]  ; -> 0x18053b198 "big-iron-door.cub"
```

The consumer (`FUN_18036de30`, `.pdata` `0x18036de30..0x1803747f6`) applies that subscript to the same array the registrar indexed:

```
0x180370411: call 0x180377570
0x180370416: movzx eax, ax
0x180370419: mov rcx, qword ptr [rbp + 0x2970]   ; app object
0x180370420: mov eax, dword ptr [rcx + rax*4]    ; slot = app[subscript]
0x180370423: cmp eax, -1
0x180370426: cmove eax, dword ptr [rcx + 0xc0]   ; if slot id is -1, use app[0x30]
0x18037042d: mov rbx, qword ptr [rcx + 0x443838]
0x180370434: imul rsi, rax, 0x640c0
```

Because registrar subscript `K` writes its name into slot `app[K]`, and this consumer reads slot `app[K]`, the numeric value of `app[K]` cancels. Type byte `T` shows the filename registered at subscript = the `ax` the switch returns. Second-level fallback if that slot id is `-1`: the name registered at subscript `0x30`, which is `gray-cube.cub` (`0x1803ab01a: mov r14d, dword ptr [rsi + 0xc0]` / `0x1803ab05f: imul rcx, r14, 0x640c0`, immediate `"gray-cube.cub"`, cursor add `9` matches length).

## 3. Complete object type-byte → fixture name

Switch range type `0x01..0x73`. Sprite subscript is the `mov ax` immediate. Filename is the string `FUN_1803a9cd0` writes at that subscript. Names whose registration was a single RIP `vmovups` or a length-checked immediate are exact. Six names marked `*` were rebuilt from an overlapping second store (bytes shown in §5); the cursor-add matches the rebuilt length and no register was rewritten in between.

| type | sprite | fixture | stub |
|---|---|---|---|
| 0x01 | 0x13 | door.cub | `0x18037773a: mov ax, 0x13` |
| 0x02 | 0x14 | big-door.cub | `0x18037773f: mov ax, 0x14` |
| 0x03 | 0x15 | window.cub | `0x18037771c: mov ax, 0x15` |
| 0x04 | 0x16 | castle-window.cub | `0x180377730: mov ax, 0x16` |
| 0x05 | 0x3d | fence01.cub | `0x1803776d6: mov ax, 0x3d` |
| 0x06 | 0x3e | fence02.cub | `0x180377758: mov ax, 0x3e` |
| 0x07 | 0x3f | fence03.cub | `0x180377767: mov ax, 0x3f` |
| 0x08 | 0x40 | fence04.cub | `0x180377735: mov ax, 0x40` |
| 0x09 | 0x20 | bench.cub | `0x180377791: mov ax, 0x20` |
| 0x0a | 0x41 | fence-iron1.cub | `0x1803776f2: mov ax, 0x41` |
| 0x0b | 0x42 | fence-iron2.cub | `0x18037778c: mov ax, 0x42` |
| 0x0c | 0x43 | fence-iron3.cub | `0x1803776bf: mov ax, 0x43` |
| 0x0d | 0x21 | bench-black.cub | `0x1803776e8: mov ax, 0x21` |
| 0x0e | 0x17 | flower-box01.cub | `0x18037775d: mov ax, 0x17` |
| 0x0f | 0x18 | flower-box02.cub | `0x1803776ab: mov ax, 0x18` |
| 0x10 | 0x19 | flower-box03.cub | `0x18037772b: mov ax, 0x19` |
| 0x11 | 0x25 | crate.cub | `0x18037758e: mov ax, 0x25` |
| 0x12 | 0x25 | crate.cub | `0x18037758e: mov ax, 0x25` |
| 0x13 | 0x26 | barrel.cub | `0x1803777c5: mov ax, 0x26` |
| 0x14 | 0x27 | sack.cub | `0x180377815: mov ax, 0x27` |
| 0x15 | 0x28 | furnace.cub | `0x180377796: mov ax, 0x28` |
| 0x16 | 0x29 | anvil.cub | `0x1803777c0: mov ax, 0x29` |
| 0x17 | 0x2a | saw.cub * | `0x1803777f4: mov ax, 0x2a` |
| 0x18 | 0x2b | workbench.cub | `0x180377829: mov ax, 0x2b` |
| 0x19 | 0x2c | spinning-wheel.cub | `0x180377726: mov ax, 0x2c` |
| 0x1a | 0x2d | loom.cub | `0x180377721: mov ax, 0x2d` |
| 0x1b | 0x32 | campfire.cub | `0x18037783d: mov ax, 0x32` |
| 0x1c | 0x108 | gate.cub | `0x180377694: mov ax, 0x108` |
| 0x1d | 0x12 | big-pumpkin.cub | `0x18037782e: mov ax, 0x12` |
| 0x1e | 0x109 | big-iron-door.cub | `0x180377833: mov ax, 0x109` |
| 0x1f | 0x10a | chest-base02.cub | `0x1803777ca: mov ax, 0x10a` |
| 0x20 | 0x22 | stool1.cub | `0x180377753: mov ax, 0x22` |
| 0x21 | 0x23 | stool2.cub | `0x1803777cf: mov ax, 0x23` |
| 0x22 | 0x24 | stool3.cub | `0x1803776b5: mov ax, 0x24` |
| 0x23 | 0x113 | pedestal.cub | `0x180377699: mov ax, 0x113` |
| 0x24 | 0x114 | altar.cub | `0x18037767d: mov ax, 0x114` |
| 0x25 | 0x115 | magically-locked-book.cub | `0x180377682: mov ax, 0x115` |
| 0x26 | 0x116 | brazier.cub | `0x180377657: mov ax, 0x116` |
| 0x27 | 0x117 | demon-portal.cub | `0x180377838: mov ax, 0x117` |
| 0x28 | 0x118 | building-stone-well.cub | `0x180377810: mov ax, 0x118` |
| 0x29 | 0x119 | bell.cub | `0x1803776f7: mov ax, 0x119` |
| 0x2a | 0x11a | cage-base.cub * | `0x18037776c: mov ax, 0x11a` |
| 0x2b | 0x122 | sarcophagus.cub | `0x18037781f: mov ax, 0x122` |
| 0x2c | 0x123 | market-stand1.cub | `0x180377617: mov ax, 0x123` |
| 0x2d | 0x124 | market-stand2.cub | `0x1803776b0: mov ax, 0x124` |
| 0x2e | 0x125 | market-stand3.cub | `0x1803777d4: mov ax, 0x125` |
| 0x2f | 0x126 | gold-key.cub | `0x180377863: mov ax, 0x126` |
| 0x30 | 0x127 | left-relic.cub | `0x180377666: mov ax, 0x127` |
| 0x31 | 0x128 | right-relic.cub | `0x1803776ba: mov ax, 0x128` |
| 0x32 | 0x129 | artifact.cub | `0x1803776ed: mov ax, 0x129` |
| 0x33 | 0x12a | pouch.cub | `0x180377605: mov ax, 0x12a` |
| 0x34 | 0x10c | ancient-chest-base.cub | `0x180377894: mov ax, 0x10c` |
| 0x35 | 0x12b | hourglass.cub * | `0x18037785e: mov ax, 0x12b` |
| 0x36 | 0x12c | watch.cub | `0x18037765c: mov ax, 0x12c` |
| 0x37 | 0x12d | diary.cub | `0x180377842: mov ax, 0x12d` |
| 0x38 | 0x12e | fork.cub | `0x180377859: mov ax, 0x12e` |
| 0x39 | 0x12f | spoon.cub | `0x18037766b: mov ax, 0x12f` |
| 0x3a | 0x130 | comb.cub | `0x18037781a: mov ax, 0x130` |
| 0x3b | 0x131 | vase5.cub | `0x1803776c4: mov ax, 0x131` |
| 0x3c | 0x11c | torture-rack.cub | `0x180377824: mov ax, 0x11c` |
| 0x3d | 0x11d | leg-irons.cub | `0x1803776fc: mov ax, 0x11d` |
| 0x3e | 0x11e | pole.cub | `0x18037779b: mov ax, 0x11e` |
| 0x3f | 0x11f | ceiling-chain.cub | `0x1803777bb: mov ax, 0x11f` |
| 0x40 | 0x120 | lever-base.cub * | `0x180377744: mov ax, 0x120` |
| 0x41..0x5b | — | **dynamic** `object+0x30` | see §4 |
| 0x5c | 0x1a8 | sitting-eagle.cub | `0x1803775c5: mov ax, 0x1a8` |
| 0x5d | 0x1b0 | beach-umbrella.cub | `0x180377749: mov ax, 0x1b0` |
| 0x5e | 0x1b1 | beach-towel.cub | `0x180377600: mov ax, 0x1b1` |
| 0x5f | 0x1b5 | table.cub | `0x180377762: mov ax, 0x1b5` |
| 0x60 | 0x1b6 | castle-shelf1.cub | `0x1803778bd: mov ax, 0x1b6` |
| 0x61 | 0x1b7 | castle-shelf2.cub | `0x1803775dc: mov ax, 0x1b7` |
| 0x62 | 0x1b8 | castle-shelf3.cub | `0x1803778ef: mov ax, 0x1b8` |
| 0x63 `'c'` | 0x1ba | bed.cub | `0x18037774e: mov ax, 0x1ba` |
| 0x64 `'d'` | 0x1bb | counter.cub | `0x1803778f4: mov ax, 0x1bb` |
| 0x65 | 0x1bc | shelf1.cub | `0x1803778c2: mov ax, 0x1bc` |
| 0x66 | 0x1bd | shelf2.cub | `0x1803778ab: mov ax, 0x1bd` |
| 0x67 | 0x1be | shelf3.cub | `0x18037761c: mov ax, 0x1be` |
| 0x68 | 0x1bf | flower-vase1.cub | `0x180377899: mov ax, 0x1bf` |
| 0x69 | 0x1c0 | flower-vase2.cub | `0x18037788f: mov ax, 0x1c0` |
| 0x6a | 0x1c1 | flower-vase3.cub | `0x1803775e1: mov ax, 0x1c1` |
| 0x6b | 0x1c2 | vase.cub | `0x1803775ca: mov ax, 0x1c2` |
| 0x6c | 0x1c3 | vase2.cub | `0x180377661: mov ax, 0x1c3` |
| 0x6d | 0x1c4 | vase3.cub | `0x180377626: mov ax, 0x1c4` |
| 0x6e | 0x1c5 | vase4.cub | `0x1803775b3: mov ax, 0x1c5` |
| 0x6f `'o'` | 0x1c6 | bedtable.cub | `0x180377593: mov ax, 0x1c6` |
| 0x70 `'p'` | 0x1c7 | customization-bench.cub | `0x180377847: mov ax, 0x1c7` |
| 0x71 `'q'` | 0x1ca | wood-mat.cub | `0x18037780b: mov ax, 0x1ca` |
| 0x72 `'r'` | 0x1ef | book-shelf.cub | `0x18037762b: mov ax, 0x1ef` |
| 0x73 `'s'` | 0x1f0 | zomos-statue.cub | `0x180377621: mov ax, 0x1f0` |

Table size: **115** entries (`0x01..0x73`), **88** fixed names, **27** dynamic.

## 4. Cross-check against the emitter type bytes

### Object / prop bytes — all mapped (none unmapped)

These are object-record type bytes. The switch above is the mapping. Geometry-based names from the prior pass (lamp→street-light, lantern→wall-lantern, …) are **refuted** for these bytes; those names belong to the light-record path (§5) or to other subscripts.

| type | prior role | fixture | status |
|---|---|---|---|
| `'q'` 0x71 | lamp-cluster object | wood-mat.cub | exact |
| `'d'` 0x64 | object | counter.cub | exact |
| `'c'` 0x63 | roof object | bed.cub | exact (immediate is the whole string) |
| `'o'` 0x6f | object | bedtable.cub | exact |
| `'r'` 0x72 | upgraded roof object | book-shelf.cub | exact |
| 0x5f | object | table.cub | exact |
| 0x20 | object | stool1.cub | exact |
| 0x1b | object | campfire.cub | exact |
| 0x1e | corner object | big-iron-door.cub | exact |
| 0x15 | prop set | furnace.cub | exact |
| 0x16 | prop set | anvil.cub | exact |
| 0x70 | prop set | customization-bench.cub | exact |
| 0x17 | prop set | saw.cub | * overlap-reconstructed |
| 0x18 | prop set | workbench.cub | exact |
| 0x19 | prop set | spinning-wheel.cub | exact |
| 0x1a | prop set | loom.cub | exact |
| 0x5c | water-side object | sitting-eagle.cub | exact |

**None of these 17 are unmapped.**

### Light-record bytes — different lookup, also mapped

Light records are **not** sent through `0x180377570`. `FUN_18036de30` walks `zone+0x48`, stride `0x40`, count at `zone+0x80048`, and uses the u16 type **directly** as the registrar subscript:

```
0x180371318: mov rcx, qword ptr [r13 + 0x80048]
0x180371322: je 0x180370e09
0x180371328: shl rcx, 6                         ; count * 0x40
0x180371330: add rax, 0x48                      ; end = zone + count*0x40 + 0x48
0x18037133b: lea r14, [r13 + 0x48]              ; start = zone+0x48
0x180371370: add r14, 0x40
0x180371388: movzx eax, word ptr [r14]          ; u16 type
0x18037138c: mov rcx, qword ptr [rbp + 0x2970]
0x180371393: mov eax, dword ptr [rcx + rax*4]   ; slot = app[type]
0x180371396: cmp eax, -1
0x180371399: cmove eax, dword ptr [rcx + 0xc0]
0x1803713a0: mov rdi, qword ptr [rcx + 0x443838]
0x1803713a7: imul rsi, rax, 0x640c0
```

Same cancel-out as §2: light type `T` shows the filename registered at subscript `T`.

| light type | fixture | registration |
|---|---|---|
| `'Q'` 0x51 | lantern.cub | `[rsi+0x144]` at `0x1803b3d42`, immediate, cursor add matches |
| `'R'` 0x52 | wall-lantern.cub | `0x1803b3ea2: mov r13d, dword ptr [rsi + 0x148]` / `0x1803b3ef1: vmovups` → `0x18053b5f6` |
| `'S'` 0x53 | wall-torch.cub | `[rsi+0x14c]` |
| `'T'` 0x54 | inn-sign.cub | `[rsi+0x150]` |
| `'U'` 0x55 | item-shop-sign.cub | `0x1803b40ce: mov ebp, dword ptr [rsi + 0x154]` / `0x1803b411c: vmovups` → `0x18053b725` |
| `'V'` 0x56 | armor-shop-sign.cub | `[rsi+0x158]` → `0x18053b6fc` |
| `'W'` 0x57 | weapon-shop-sign.cub | `[rsi+0x15c]` → `0x18053b710` |
| 0x1c | wall-ivy1.cub | `[rsi+0x70]` |
| 0x1d | wall-ivy2.cub * | `[rsi+0x74]` at `0x1803afd9a` |
| 0x1e | wall-ivy3.cub * | `[rsi+0x78]` at `0x1803afe4a` |
| 0x1f | wall-ivy4.cub * | `[rsi+0x7c]` at `0x1803afefa` |

If those same bytes appear as **object** types, the switch wins instead: object `0x1c` is `gate.cub`, object `0x1e` is `big-iron-door.cub`, and object `'Q'..'W'` (`0x51..0x57`) are in the dynamic range (§4 below) and have **no fixed name**.

### Dynamic object types — unmapped to a fixed asset

`0x41..0x5b` (27 values, including `'A'..'Z'` and `'['`) all land on a stub of one of these two shapes:

```
0x18037763d: movzx eax, word ptr [rcx + 0x30]    ; type 'Q' 0x51, representative
0x180377598: mov eax, dword ptr [rcx + 0x30]     ; type 'U' 0x55, representative
```

The sprite subscript is a per-record field, not a constant. **No fixed `.cub`.** Not in the emitter list except if someone treats light types `'Q'..'W'` as object types — on the object path they are unmapped; on the light path they are the table in the previous section.

Type `0` and type `> 0x73` take the default `mov ax, 0x31` → `street-light.cub`.

## 5. Overlap reconstructions (the `*` rows)

Shared tail registers, verified no write between the `movabs` and the use:

```
0x1803afd2c: movabs r15, 0x7976692d6c6c6177     ; "wall-ivy"
0x1803afdee: movabs rcx, 0x6275632e327976       ; "vy2.cub\0"   (ivy3 = 0x33, ivy4 = 0x34)
0x1803afde6: mov qword ptr [rsp + rax + 0xce38], r15
0x1803afdf8: mov qword ptr [rsp + rax + 0xce3e], rcx   ; +6
0x1803afe00: add qword ptr [rsp + 0xcf38], 0xd         ; 13 = len("wall-ivy2.cub")
```

```
0x1803b02b9: movabs r15, 0x6275632e646562       ; "bed.cub\0"  — this IS subscript 0x1ba's whole name
0x1803b0274: mov r12d, dword ptr [rsi + 0x6e8]  ; 0x6e8/4 = 0x1ba
0x1803b02d5: add qword ptr [rsp + 0x15758], 7
0x1803b1a14: add r15, 0x12fc11                  ; 0x6275632e646562+0x12fc11 = "saw.cub\0"
0x1803b19c5: mov r12d, dword ptr [rsi + 0xa8]   ; 0xa8/4 = 0x2a
0x1803b1a23: add qword ptr [rsp + 0x15548], 7
```

No `r15` write between `0x1803b02b9` and `0x1803b1a14`.

```
0x1803ab513: movabs r12, 0x6275632e657361       ; "ase.cub\0"
0x1803abb7e: movabs rcx, 0x7361622d65676163     ; "cage-bas"
0x1803abb90: mov qword ptr [rsp + rax + 0x125e6], r12  ; +6 → "cage-base.cub", add 0xd
0x1803abfba: movabs rcx, 0x61622d726576656c     ; "lever-ba"
0x1803abfcc: mov qword ptr [rsp + rax + 0x11fb7], r12  ; +7 → "lever-base.cub", add 0xe
0x1803a9fd8: movabs r15, 0x6275632e737361       ; "ass.cub\0"
0x1803ac77e: movabs rcx, 0x73616c6772756f68     ; "hourglas"
0x1803ac790: mov qword ptr [rsp + rax + 0x1166e], r15  ; +6 → "hourglass.cub", add 0xd
```

`right-relic.cub` is not an overlap: `0x1803ac562: vmovups xmm0, xmmword ptr [rip + 0x19104a]` resolves to `0x18053d5b4`, cstring `right-relic.cub`, cursor add `0xf`.

## 6. What was not a jump table, and what is still open

- `FUN_1803a9cd0` jump-table count: **0**. The `[rsi+0xc4]` dword from the prior pass is `app[0x31]`, the slot id for `street-light.cub`, not a type selector.
- `icon-outpost.cub` / `sprites/light-chest.cub`: not referenced from this function. Still unmapped to a type byte.
- Object types `0x41..0x5b`: sprite id is `object+0x30`. Fixed name not in the binary's switch. **Unmapped.**
- Ten other registrar names are truncated in the bulk dump (`cornflow…`, `cage-doo…`, `yellow-p…`, `house-pi…`, `icon-fir…`, and the three `*` rows before reconstruction). Only the `*` rows are returned by the switch; those are reconstructed above. The others are not switch targets.
- Light renderer is `FUN_18036de30` (the walk in §4). Not taken further. Other `+0x80048` readers exist (`0x1804d3xxx` count writers, emitter-range reads); not classified.

Scanners: `C:\Users\User\AppData\Local\Temp\opencode\scan_fun_1803a9cd0.py`, `rebuild_fixture_names.py`, `extract_type_switch.py`. Tables: `fixture_table_exact.txt`, `type_byte_table.txt`.
