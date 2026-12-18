# Front D — open items resolved + flag bits verified (0.2.5, 2026-12-04)

**Build:** `cubeworld-avx2.dll` 0.2.5, SHA256 `574fe21b…` (project `re\ghidra-proj\cwo025`, base `0x180000000`).
Quote paths: `FUN_xxx.condensed.c:N` = `re\decomp\`; `tgen\FUN_1804d3ab0.condensed.c:N` = `re\tgen-decompile\fn\`;
`sdec2\FUN_180254500.condensed.c:N` = `re\struct-decomp2\fn\`. Asm quotes are capstone on the DLL.

---

## 0. The verification link — how the writers reach the readers (EXACT)

The front-D emitters read a stack plane of 0x18-stride records (`tgen\FUN_1804d3ab0.condensed.c:2493`:
`puVar40 = (ushort *)(local_74c + lVar25 * 0x18);`). That plane is **filled by `FUN_18022f120`** (the per-tile
cell-plane dispatcher) and then copied 1:1 from the area cache:

- `tgen\FUN_1804d3ab0.condensed.c:3735`: `FUN_18022f120(local_1a0 & 0xffffffff,local_180,puVar47 + 4);`
  (call sites `0x1804d426d`, `0x1804d96e6` — capstone), then the copy at decompiled 3759-3764.
- The copy is a **straight 24-byte copy, same offsets** (capstone `0x1804d44b4-0x1804d44cf`):
  ```
  lea   r11,[r11+r11*2]                      ; dest idx = 3*((col-min) + 6*(row-min))
  mov   rsi, qword ptr [r12 + r10*8 + 0x10]  ; src cell record +0x10..+0x17
  mov   qword ptr [rbp + r11*8 + 0x120c], rsi
  vmovdqu xmm0, xmmword ptr [r12 + r10*8]    ; src +0..+0xf
  vmovdqu xmmword ptr [rbp + r11*8 + 0x11fc], xmm0
  ```
  (src stride 24 via `lea r10,[r10+r10*2]` = 3×(row·64+col)). The old file's "+7/+0xb/+0xf windows" were
  Ghidra stack-aliasing of this one 16B+8B copy. **Writer byte offset = reader byte offset.**

**Correction to the old file's §2 caution:** `tgen\FUN_1804d3ab0.condensed.c:65` declares
`ushort *puVar40;`, so `puVar40[10]` = **byte +0x14**, the *same* byte the callees test as
`cell[0x14]`. There is one flag byte at +0x14; the dispatcher gate is exactly the callee's flag, not a
coarse pre-filter. The "different bytes (0x14 vs 0x0a)" claim was a pointer-arithmetic misread. The
truncated §4b stubs at the file end are duplicates of that wrong caution — superseded.

---

## Part 1 — the open items

### 1.1 `0x52e73c1` (old file §4 "Open") — RESOLVED (as a salt; no deeper meaning)
It is an **additive salt stepped into the variant hash seed once per lattice iteration**, nothing more:
`FUN_1800ed010.condensed.c:89-90`: `uVar8 = uVar8 + 1;   iVar9 += -0x52e73c1;` (inside the k=1..7 lattice
loop, feeding the `mix(...)` variant hash at :108-110). No derived arithmetic meaning exists; every
lattice site gets `seed0 + k·(−0x52e73c1)`.

### 1.2 Identity of fixture type `0x5b` — STILL OPEN
Object-record type bytes index a fixture table that is not referenced anywhere in this front (the
emitters only write the byte; `FUN_1800e46d0` appends the record). No `.cub` name resolvable from the
binary here. Stays open.

### 1.3 `cell[0xd]` "water tile" (old §2b, INFERRED) — RESOLVED, inference **refuted**
Writers show `{2,3}` is **not** water — it is the **structure-claimed / lot-border cell** tag:
- `FUN_1801b3e10.condensed.c:3107-3108` (structure-placer walk):
  ```
  if (uVar19 == 0) {
    *(undefined1 *)(lVar115 + 0xd) = 2;
  ```
  `uVar19 == 0` = the walk's origin cell — the structure's anchor.
- `FUN_180376ab0.condensed.c:568-570` (building anchor): `*(undefined1 *)(lVar2 + 8) = 0;`
  `*(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0;` `*(undefined2 *)(lVar2 + 0xd) = 2;`
- Lawn interiors get 1: `FUN_18023cac0.condensed.c:304`: `*(undefined1 *)((longlong)puVar2 + 0xd) = 1;`
  and lot borders (no hedge bits, on the rectangle edge) get `bVar8` (`:311-313`).
Readers hard-block `{2,3}` from roads/props/scatter (`FUN_180376ab0.condensed.c:587`:
`(*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2` gate before stamping a road cell;
`FUN_1800ed010.condensed.c:46` rejects scatter). Value 3 was never observed written; the "water" reading
is withdrawn.

### 1.4 Density filters (old §7, INFERRED) — RESOLVED (mechanism exact)
`FUN_180111db0` (and `FUN_18011a360`/`FUN_18011a750`) walk the tiles around a probe and accumulate a
**squared-distance-weighted density sum into an array indexed by the cell's class bytes**:
`FUN_180111db0.condensed.c:293-302`:
```
bVar2 = *(byte *)((longlong)puVar1 + 0xd);
if ((((bVar2 & 0xfe) == 2) ||
    (bVar3 = *(byte *)((longlong)puVar1 + 0xf), bVar3 - 3 < 0x16)) ||
   ((fVar27 = fVar33, bVar3 < 0x21 &&
    ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
  fVar27 = auVar40._0_4_ * fVar33;      // feature classes get an extra weight
}
auVar48 = ZEXT464((uint)(auVar48._0_4_ + fVar27));
uVar4 = *puVar1;
local_118[bVar2] = fVar33 + local_118[bVar2];
```
Water/claimed (`{2,3}`), classes 3..0x18 and the `0x110000002` set ({1,29,32}) are weighted up
(`auVar40` = `DAT_1804fe5f0`); the point survives when the sums stay ≤ `DAT_1804fb6e8` = 0.5. So
"keep the road edge away from water/claimed/feature cells" is the exact mechanism.

### 1.5 Hedge/wall name (old §8, INFERRED) — RESOLVED (mechanism verified, name stays a label)
The two `+0x14` bits ARE stamped on town-lawn cells from two independent hash nibble pairs
(§2 below), and `FUN_1800ee410` builds a slab per bit. "Hedge/wall lot" is consistent; no string
name exists in the binary.

### 1.6 Old §10/§11/§12 self-correction residue — superseded by the summary table below; no open facts left there.

---

## Part 2 — flag bits: writer → condition → meaning

| bit | writer (file:line) | condition (verbatim) | meaning | status |
|---|---|---|---|---|
| `+0x14 & 4` (single prop) | `FUN_180376ab0.condensed.c:717` `*(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 \| 4;` (also :728, `sdec2\FUN_180254500.condensed.c:342` `… & 0xf8 \| 4`, `FUN_1803791a0.condensed.c:346`) | neighbour cell empty: `*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0'` + `+0xe == 0` + `+0x12 == 0` + `9 < cell[0xd] \|\| (0x3ecU >> cell[0xd] & 1) == 0` (i.e. ∉ {2,3,5,6,7,8,9}) | empty cell reserved for one small prop → `FUN_1800ed3d0` places the type-0 record | **VERIFIED** |
| `+0x14 & 1` / `& 2` (road axes) | `FUN_180376ab0.condensed.c:739` `*(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) \| bVar65;` with `:730` `bVar65 = (local_54 == 0) + 1;` (also :747-811 ×9; `:825-897` `\|= bVar58`, `:813` `bVar58 = (local_50 == 0) + 1;`) | same empty-cell gate plus `(*(byte *)(lVar2 + 0x14) & 4) == 0` (not already prop-reserved); value 1 or 2 picked by the placer's direction term (`local_54`/`local_50`); `:973-1015` `\|= 3` = both axes (crossroads) | road/path axis flags: bit 1 = one axis, bit 2 = the other, 3 = crossroads; z-vs-x mapping from the reader (`FUN_1800ed5e0:81` `& 1` z-row, `:216` `& 2` x-row) | **VERIFIED** (axis select) |
| `+0x14 & 0x10` / `& 8` (hedge) | `FUN_18023cac0.condensed.c:305-309` `if ((bVar28 & 3) != 0) { *(byte *)(puVar2 + 10) = (byte)puVar2[10] \| 8; } if ((bVar28 & 0xc) != 0) { … \| 0x10; }` (cousin `FUN_180361770.condensed.c:307-311`, hash = `FUN_18024c690` / `FUN_180371340`) | lawn cells only: inside `if (bVar29) {` after `+0x15 = 0x20` (lot-interior test); bit 8 ← hash bits 0-1, bit 0x10 ← hash bits 2-3, independently | two independent hedge-row orientation bits on lawn cells; reader `FUN_1800ee410:122` needs `& 0x10` (first, E–W run), `:129` `& 8` (mirrored N–S run) | **VERIFIED** |
| `cell[0x15] == 0x20` (lawn) | `FUN_18023cac0.condensed.c:301-302` `if (bVar29) { *(undefined1 *)((longlong)puVar2 + 0x15) = 0x20;` (cousin `FUN_180361770.condensed.c:303-304`) | `bVar29` = lot-interior test (`FUN_18023cac0.condensed.c:256-274`: `(int)uVar16 < 4`, `uVar19 < 4`, `uVar16 - 2 < 3` edge ring); same stamp also writes `+0xb = local_78` (the `+0x16` salt byte, `:303`) and `+0xd = 1` (`:304`) | **lawn/yard cell of a town lot** (empty interior; carries the salt byte the scatter pass uses). Other +0x15 values = other town content: `FUN_180376ab0.condensed.c:408` `+0x15 = uVar74` (3/6/1 building cells), `:315` u16 `0x30a` → +0x15 = 0x0a, `FUN_180237280.condensed.c:887` `+0x15 = '\x0f'`, `sdec2…\FUN_1802507a0.condensed.c:543` `+0x15 = 0x18` | **VERIFIED** |
| `+0x14 & 3` (dispatcher pre-gate) | same writers as the road rows | = road bits (see row 2) | "has a road"; identical byte to `cell[0x14] & 3` (§0 correction) | **VERIFIED** |
| `+0x14 & 0x18` (dispatcher pre-gate) | same writers as the hedge row | = hedge bits (see row 3) | "has a hedge lot"; identical byte to `cell[0x14] & 0x18` | **VERIFIED** |
| `cell[0x17] & 3` (wet-sand bench) | writers found: `FUN_180376ab0.condensed.c:319` `*(undefined1 *)(lVar2 + 0x17) = 1;` (biome-type-8 content stamp); `:414-415` `if ((bVar56) && (1 < bVar64)) { *(byte *)(lVar2 + 0x17) = ~(byte)(-1 << (bVar64 - 1 & 0x1f)); }` (storey-progress mask 0x01/0x03/… on building cells); `FUN_180251e10.condensed.c:317/:413` same pair; `FUN_1801b3e10.condensed.c:3083` clears `+0x17` u16 = 0 | no writer found that sets bits 1/2 **in the wet-sand-shore semantics** `FUN_1800ebc50` reads (`& 1` = orient E–W, `& 2` = mirror) | multi-purpose flag byte; on building cells = storey-progress mask; bench bits remain reader-only | still **INFERRED** (bench bits) |
| `cell[0x17] & 4` (prop edge) | none found (same mask family as above; bit 4 never observed set by a writer) | — | tile-edge carries small props; neighbour `& 4` opens a side (`FUN_1800ec6f0:74-121`) | still **INFERRED** |
| `cell[0xd] ∈ {2,3}` | `FUN_1801b3e10.condensed.c:3108` `= 2` at walk origin; `FUN_180376ab0.condensed.c:570` `= 2` on building anchor; `FUN_18023cac0.condensed.c:304` `= 1` lawn interior, `:313` `= bVar8` lot border | structure-claimed/anchor and lot-border cells; roads/props/scatter all require `!= 2-or-3` | claimed/blocked cell (init value 1 per `tgen\FUN_1804d3ab0.condensed.c:305` `+6..+0xd = 0x10000f600007f7f` → +0xd = 1) | **VERIFIED** (value 2; "water" withdrawn; value 3 unobserved) |

Chain of custody for every writer: `FUN_1804d3ab0` → `FUN_18022f120` (`tgen…:3735`) → {`FUN_180236130` →
`FUN_18023cac0`/`FUN_18023dc10`/`FUN_18024d3b0`; `FUN_180237280` → `FUN_1801b3e10`/`FUN_180251e10`/`FUN_180254500`}
(xref025: `FUN_18023cac0` ← `FUN_180236130+0xfa1`, `FUN_18023f690+0x52`; `FUN_180251e10` ←
`FUN_180237280+0x1ce5`; `FUN_180254500` ← `FUN_180237280+0x1df0`; `FUN_1801b3e10` ← `FUN_180237280+0x111`)
→ area cache → 1:1 24-byte copy (§0) → front-D emitters.

Not checked: the exact z-vs-x assignment of road bits 1/2 beyond the reader quotes, and any writer of
`cell[0x17]` bits 2/4 outside the building/storey context.