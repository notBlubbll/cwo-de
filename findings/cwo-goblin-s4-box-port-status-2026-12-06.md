# Goblin head STRUCTURE phase port -- STATUS (FINAL, 2026-12-06)

Task: port the goblin head STRUCTURE (box) phase into
`cwo-cgen\creaturegen\painters\goblin_head.{h,cpp}` + NEW `re\goblin2_*` scripts.
Target: FUN_1803da010 (RVA 0x3DA010), decompile
`re\decomp\cgen-painters\FUN_1803da010.condensed.c` (9277 lines), binary pin
SHA256 574fe21baa2b..., base 0x180000000. S1-S3 behaviour byte-identical (oracle
338/338 cells unchanged, PASS). Head.cpp/head.h, web\, tools\, species_dispatch
NOT touched. No git commit/push (lead commits after verification).

## Phases implemented (with citation sets)

The volume is the FIXED 18x22x18 (dims finding). GRID MAPPING (byte-exact,
proven by the strides): grid x = binary x (stride 3), grid y = binary row
(stride 0x36 = 18*3), grid z = binary plane (stride 0x4a4 = 18*22*3) ->
VoxelGrid(18,22,18). NOTE: the run layer keeps its documented row->z
convention (oracle-locked, untouched); the structure layer is byte-exact.
The two conventions coexist until the axis semantics are proven.

1. goblinStructure025 (seed chain :229-:250):
   a3 = drawHash(seed+1)%3 (:236), b3 = drawHash(seed)%3 (:229-231),
   VZ = b3 + (param5==0 ? 9 : 8) (:238-241), UY = (a3+9)>>1 (:243),
   VZ0 = (param5^9) - (VZ>>1) (:246), VZ1 = VZ0+VZ-2 (:250).
2. fill loop A -- the head core box (:272-:308): x 5..12 (lVar54 5..!=0xd),
   y (13-UY)..(17-UY+a3) (:248 uVar23, :303 do-while after-increment),
   z VZ0..VZ1-1 (:247 local_250, :299 != uVar58).
3. fill loop B -- the outer shell (:315-:356): x 4..13 (lVar54 4..!=0xe),
   y (13-UY)..(16-UY+a3) (:351), z (VZ0+1)..VZ1 (:312 +0x4c0 base = plane+1
   x=4; :347 VZ-2 steps).
4. the seven FUN_1804825a0 box/ring calls (:364, :367, :370, :372, :564,
   :570, :574), args verbatim (x0, y0, z0, dx, dy, dz); the helper's own
   decompile (:32-:95) is the semantics: RING at z0 (all dx*dy cells except
   the 4 corners, :49), SOLID slab z0+1..z0+dz-2 (the :68-:91 shadow loop;
   every k<dz-2 passes the :71 gate because local_74 = dz-2 is never
   reached), nothing at z0+dz-1, dz==1 ring-only.
5. goblinStructureColour025: c0 = (p0*0.5+127.5, p1*0.5+127.5, p2*0.5+25.0)
   (:251-255 + :226), c1 = param_4 (:259-262), t = z/13 for z<13 else flat c1
   (:281/:339-342), stored byte = (int)(c*0.5) (:290-292). Constants read
   from the pinned binary by re\goblin2_floats.py: DAT_1804fb6e8=0.5,
   DAT_1804fb4e4=127.5, DAT_1804feb90=25.0, DAT_1804feea4=13.0 (plus the
   %999 trio 0.95/0.001/0.1 for the record).
6. goblinSkinColour025 (closure FUN_180146860 :17-33): s =
   ((hash(seed+2)%999)/1000)*0.7+0.5, colour = (s*(hash(seed)%200+10),
   s*255, 0); blob _DAT_18050b9e0 = (0,255,0,0) read by
   re\goblin2_closure.py (DAT_1804fb784=1000.0, DAT_1804fbfd0=0.7). The
   goblin skin is green (0,255,0) scaled.

## Descriptor / dead-branch facts (byte-proven, NEW)

re\goblin2_slot_scan.py (16022 instructions of the whole function): the
9-float gradient descriptor passed as &local_210 to FUN_1804825a0 is
rsp+0x148..0x16c and is written ONLY at 0x1803da0e4 (=0), 0x1803da0ef,
0x1803da0f8 (=0xd), 0x1803da246 (c0 rg), 0x1803da252 (c1 rg), 0x1803da265
(c1 b), 0x1803da26c (=0). So local_210=0, local_200=13, local_1f0=0 for the
whole function => EVERY `local_200 == local_210` flat branch and EVERY
`local_1f0 == 1` %999-noise branch in this painter is DEAD CODE (asm
0x1803da228-0x1803da246 verifies c0 = p*0.5+127.5 via vbroadcastss of the
0.5 and 127.5 constants).

## What remains stubbed and why

1. mottled base loop (:415-:562): the always-on flat-index walk reuses
   iVar9 = uVar7*(int)fVar14 as BOTH the float base index and the z step
   (fVar14 is clobbered between the two uses), so the decompile cannot pin
   its z walk. Also its partial single-row placement (y = 12-UY, x 4..13,
   z from VZ0+2) is derivable but the step term is not -> STUB with the
   blocker named (never invented).
2. FUN_1803d91a0 accessory call (:8915): arg semantics unpinned (its own
   decompile is a different painter's helper) -> not painted.
3. The param_6-gated decoration layers are UNCHANGED from S1-S3: speckle
   gate :1047 (queried, body :1048-:1094 stubbed), gradient variants
   A..E (:1504/:1632/:1803/:2394/:2871), uVar60 gates, twin-switch extents.
4. Call-2's dy = a3|4 is encoded as a3+4 (identical for a3 in 0..2, the
   decompile's `| 4` is verbatim) -- flagged UNCONFIRMED as a decompiler
   artifact candidate.

## Oracle / build results

- Syntax: g++ -std=c++17 -fsyntax-only (cwo-cgen) -> OK.
- Harness rebuild (mingw g++, repo flags, head.cpp linked read-only) -> BUILD-OK.
- re\check_goblin_port025.py -> RESULT: PASS, 0 mismatches:
    rules checked       376 (unchanged)
    run facts checked    20 (unchanged)
    paint combos         80 (unchanged)
    cells expected      338 = actual 338 (S1-S3 byte-identical)
    structure grids      12 (6 seeds x p5 0/1)
    struct cells exp   9188 = actual 9188 (NEW coverage)
- Sanity gates (other painters, all green): check_eye_painter025.py 1800
  byte-exact 0 mismatched; check_brow_port.py 216 cases 0 failed;
  check_eye_colour_port.py 144 cases 0 failures; hair_oracle025.py 80
  byte-exact perfect.

## Files changed

- cwo-cgen\creaturegen\painters\goblin_head.h  (S4 API: GoblinStructure025,
  goblinStructure025, goblinStructureColour025, goblinSkinColour025,
  paintGoblinHead025Structure; status/stub docs updated)
- cwo-cgen\creaturegen\painters\goblin_head.cpp (S4 implementation, every
  rule cited; skeleton entry unchanged byte-identically)
- re\goblin_port_harness025.cpp (STRUCT/SCELL dump section, VoxelGrid(18,22,18))
- re\check_goblin_port025.py (independent structure expectations + parser)
NEW (owned):
- re\goblin2_structure_probe025.py (decompile-derived box/extent aid)
- re\goblin2_floats.py (DAT_ float reads from the pinned DLL)
- re\goblin2_closure.py (closure DAT_ + blob reads)
- re\goblin2_slot_scan.py (descriptor slot write census, 16022 insns)

## UNCONFIRMED (stays UNCONFIRMED)

- The mottled loop's z step (iVar9/fVar14 double use) and the
  FUN_1803d91a0 call args.
- Axis semantics: the structure layer's mapping is byte-exact; the run
  layer's row->z convention remains unproven (both documented).
- Call-2 dy a3|4 vs a3+4 (equivalent for a3<3; decompiler artifact risk).
- G1 triple consumer; %999 roll seed provenance (unchanged from S1-S3).