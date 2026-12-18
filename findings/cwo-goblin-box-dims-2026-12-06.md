# Goblin head-box dims — S4 BLOCKER DISSOLVED (primary-session closure, 2026-12-06)

Resolves the top stub blocker in `cwo-goblin-port-status-2026-12-06.md` S4 ("dim fields
[vol+4]/[vol+0xc] NEVER written inside the condensed decompile"). They ARE written — by a
single wide store, the same blind spot class as G1a's word store. Lead-verified verbatim.

## The volume header write (FUN_1803da010 prologue, asm verbatim)

```
0x1803da096  vmovaps  xmm0, xmmword ptr [rip + 0x154d92]   ; -> 0x18052ee30 (16-byte template)
0x1803da09e  vmovups  xmmword ptr [rcx], xmm0              ; [vol+0..+0xF] <- template in ONE store
0x1803da0a2  lea      rbx, [rcx + 0x60010]                  ; bitmap base (same convention as painters)
0x1803da0a9  add      rcx, 0x10
0x1803da0ad  mov      r8d, 0x5388
0x1803da0ba  call     0x1804f34e0                           ; memset voxel region (vol+0x10, 0x5388 bytes)
0x1803da0bf  mov      r8d, 0x4000
0x1803da0ca  call     0x1804f34e0                           ; memset bitmap (vol+0x60010, 0x4000 bytes)
```

## The template (pefile byte-read at RVA 0x52EE30, 16 bytes)

| offset | bytes | value |
|---|---|---|
| vol+0x0 | `00 00 00 00` | tag/type field = 0 |
| vol+0x4 | `12 00 00 00` | **dimX = 18** |
| vol+0x8 | `16 00 00 00` | **dimY = 22** |
| vol+0xc | `12 00 00 00` | **dimZ = 18** |

⇒ **the goblin head volume is a FIXED 18 × 22 × 18** — seed-independent, NOT the "hash-derived
dims" the stub had posited. Per the corrected dim labels (cwo-orc-placement-and-recounts
§1.1: dimX=[vol+4], dimY=[vol+8], dimZ=[vol+0xc]), the layout is the same
((dimY·z + y)·dimX + x)·3 convention as the eye/brow painters.

## Stride reconciliation (all previously measured values now close exactly)

- voxel region size = 18·22·18·3 = **0x5388** = the first memset length ✓ (and it starts at
  vol+0x10, the same voxel-array offset as the other painters).
- plane stride **0x4a4 = 1188** = 18·22·3 ✓ (voxel bytes per z-plane).
- voxel-row stride **0x36 = 54** = 18·3 ✓.
- "0x18c / bitmap-col" = **396** = 18·22 = voxels per z-plane ✓.
- bitmap base vol+0x60010 and the 0x4000-byte clear match the painters' occupancy idiom.
- hash values at decompile :229-248 (h(seed+1)%3+9; h(seed)%3+8, +9 when param_5==0) are
  therefore FEATURE/SUB-REGION dims (speckle block, gradient ramp extents), not the box —
  re-examine them when porting those layers, do not reuse them as box dims.

## Corrected stub claim (loud)

`cwo-goblin-port-status-2026-12-06.md` S4 blocker 1 said the dim fields are "NEVER written
inside the condensed decompile (caller-supplied or dropped by condensing)". That was a
measurement artifact: the write is a 16-byte `vmovups` from a fixed .rdata template, so no
per-field store line ever appears in the corpus. The closure FUN_180146860 likewise does NOT
touch the volume (it only computes the colour triple and calls the painter) — which is
consistent with the painter owning its header.

## What is now unblocked (next port pass)

1. Head-box silhouette S4: volume is 18×22×18 with voxels at vol+0x10, bitmap vol+0x60010,
   index `((dimY·z+y)·dimX+x)·3` — directly portable into VoxelGrid(18,22,18) + the port's
   frame conventions (binary y-axis direction per the brow painter's documented flip).
2. The S4 stub layers (gradient variants A-E, speckle body, uVar60 gates, twin-switch extents)
   remain as before, but their cell placement can now be derived against KNOWN box dims.
3. Port-side target: extend `painters\goblin_head.*` with the box/structure phase behind the
   same decompile-derived oracle discipline (re\check_goblin_port025.py extension).

## Evidence grade

[L] the four instructions above + the 16-byte template + the memset lengths (lead
disasm/pefile this session); stride arithmetic reconciliation is exact; the corrected-stub
verdict follows from the qword-form store directly contradicting the stub's premise.