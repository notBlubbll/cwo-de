// FUN_1804b6390 @ 1804b6390 size 590
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("coverage weight")
// Also directly cited in cubeworld3's OmegaTerrain.h own doc comment on CoverageMask: "1804b6390: bit
// indices wrap on absolute 256-unit cell coordinates, and the origin restricts valid data to one 64x64 window."
 === (GhidraScript)
INFO  DecompTargets.java>

undefined8 FUN_1804b6390(uint param_1,uint param_2,uint param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  uint local_80;
  ulonglong uVar15;
  undefined1 auVar21 [64];

  uVar5 = (ulonglong)(param_1 - param_3);
  if (param_1 < param_3) {
    uVar5 = 0;
  }
  uVar17 = (ulonglong)param_3;
  uVar12 = param_1 + uVar17;
  uVar7 = (ulonglong)(param_2 - param_3);
  if (param_2 < param_3) {
    uVar7 = 0;
  }
  uVar16 = param_2 + uVar17;
  uVar11 = uVar5 / param_3;
  uVar13 = uVar12;
  if (uVar12 >> 0x20 == 0) {
    uVar13 = uVar12 & 0xffffffff;
  }
  uVar2 = (uint)(uVar7 / param_3);
  if (uVar16 >> 0x20 == 0) {
    uVar3 = (uint)((uVar16 & 0xffffffff) / uVar17);
  }
  else {
    uVar3 = (uint)(uVar16 / uVar17);
  }
  uVar18 = 0;
  auVar20 = ZEXT816(0) << 0x40;
  auVar21 = ZEXT1664(auVar20);
  fVar22 = 0.0;
  local_80 = (uint)(uVar13 / uVar17);
  if (((uint)uVar11 <= local_80) && (uVar2 <= uVar3)) {
    lVar1 = *param_4;
    fVar22 = 0.0;
    do {
      uVar10 = (uint)uVar11;
      uVar6 = uVar11 * uVar17;
      uVar13 = uVar6;
      if (uVar6 < uVar5 || uVar6 - uVar5 == 0) {
        uVar13 = uVar5;
      }
      uVar15 = uVar6 + uVar17;
      if (uVar12 < uVar6 + uVar17) {
        uVar15 = uVar12;
      }
      lVar14 = uVar15 - uVar13;
      if (uVar10 < *(uint *)(lVar1 + 0x200)) {
        uVar4 = uVar2;
        if (uVar13 <= uVar15 && lVar14 != 0) {
          do {
            uVar13 = uVar4 * uVar17;
            uVar11 = uVar13;
            if (uVar13 < uVar7 || uVar13 - uVar7 == 0) {
              uVar11 = uVar7;
            }
            uVar6 = uVar13 + uVar17;
            if (uVar16 < uVar13 + uVar17) {
              uVar6 = uVar16;
            }
            if (uVar11 <= uVar6 && uVar6 - uVar11 != 0) {
              fVar23 = (float)((uVar6 - uVar11) * lVar14) / (float)(param_3 * param_3);
              fVar23 = fVar23 * fVar23;
              fVar22 = fVar22 + fVar23;
              auVar21 = ZEXT464((uint)(fVar23 * 0.0 + auVar21._0_4_));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 <= uVar3);
        }
      }
      else {
        uVar4 = uVar2;
        do {
          fVar23 = 0.0;
          if (((*(uint *)(lVar1 + 0x204) <= uVar4) &&
              ((uVar4 - *(uint *)(lVar1 + 0x204) | uVar10 - *(uint *)(lVar1 + 0x200)) < 0x40)) &&
             ((1L << ((byte)uVar11 & 0x3f) & *(ulonglong *)(lVar1 + (ulonglong)(uVar4 & 0x3f) * 8))
              != 0)) {
            fVar23 = DAT_1804e1290;
          }
          uVar8 = uVar4 * uVar17;
          uVar6 = uVar8;
          if (uVar8 < uVar7 || uVar8 - uVar7 == 0) {
            uVar6 = uVar7;
          }
          uVar9 = uVar8 + uVar17;
          if (uVar16 < uVar8 + uVar17) {
            uVar9 = uVar16;
          }
          if ((uVar6 <= uVar9 && uVar9 - uVar6 != 0) && (uVar13 <= uVar15 && lVar14 != 0)) {
            fVar24 = (float)((uVar9 - uVar6) * lVar14) / (float)(param_3 * param_3);
            fVar24 = fVar24 * fVar24;
            fVar22 = fVar22 + fVar24;
            auVar21 = ZEXT464((uint)(fVar24 * fVar23 + auVar21._0_4_));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 <= uVar3);
      }
      auVar20 = auVar21._0_16_;
      uVar11 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 <= local_80);
  }
  if (0.0 < fVar22) {
    auVar19._0_4_ = auVar20._0_4_ / fVar22;
    auVar19._4_12_ = auVar20._4_12_;
    uVar18 = auVar19._0_8_;
  }
  return uVar18;
}

 (GhidraScript)
INFO  DecompTargets.java>

// NOTE: param_4 points at a struct that is EXACTLY cubeworld3's CoverageMask: rows[64] (u64 bitmask
// array, 0x200 bytes) at +0, originX at +0x200 (*(uint*)(lVar1+0x200)), originY at +0x204
// (*(uint*)(lVar1+0x204)); bit test is `1L << (coord & 0x3f)` indexed by `(coord & 0x3f)` into the
// rows array -- i.e. absolute 256-unit cell coordinates (4 tiles x 64 bits/row = 256 cells wide) wrap
// via &0x3f, and validity is gated to the 64x64 window anchored at (originX,originY). Confirms
// cubeworld3's own OmegaTerrain.h doc comment on CoverageMask verbatim. The function computes a
// squared-overlap-area weighted average over the requested (param_1,param_2,param_3) window,
// counting any covered cell as weight 1.0 via the bitmask test. See
// cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md for the full writeup.
