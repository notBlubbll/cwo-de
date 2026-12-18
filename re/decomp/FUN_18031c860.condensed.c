// FUN_18031c860 @ 18031c860 size 784
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("elevation-offset gather")
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18031c860(longlong param_1,uint param_2,uint param_3,float *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];

  fVar25 = *param_4;
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804e15f0) <= (double)param_2)) {
    if ((fVar25 <= 0.0) || ((double)param_2 + (double)fVar25 <= DAT_1804e7bd0)) {
      uVar17 = (longlong)(fVar25 * DAT_1804e4dc4) + ((ulonglong)param_2 << 0x20);
      fVar25 = param_4[1];
    }
    else {
      uVar17 = 0xffffffff00000000;
      fVar25 = param_4[1];
    }
  }
  else {
    uVar17 = 0;
    fVar25 = param_4[1];
  }
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar25 <= 0.0) || ((double)param_3 + (double)fVar25 <= DAT_1804e7bd0)) {
      uVar8 = (longlong)(fVar25 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar8 = 0xffffffff00000000;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar15 = uVar17 - 0x1000000000;
  if (uVar17 < 0x1000000000) {
    uVar15 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x360);
  uVar13 = (uint)(uVar15 >> 0x20);
  uVar5 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar1) {
    uVar5 = uVar1;
  }
  uVar13 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar17) {
    uVar17 = 0xffffffef00000000;
  }
  uVar17 = uVar17 + 0x1000000000;
  uVar2 = (uint)(uVar17 >> 0x20);
  if (uVar2 >> 4 <= uVar13) {
    uVar13 = uVar2 >> 4;
  }
  uVar10 = uVar8 - 0x1000000000;
  if (uVar8 < 0x1000000000) {
    uVar10 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x364);
  uVar22 = (uint)(uVar10 >> 0x20);
  uVar11 = uVar22 >> 4;
  if (uVar22 >> 4 < uVar2) {
    uVar11 = uVar2;
  }
  uVar18 = *(int *)(param_1 + 0x36c) - 1;
  uVar14 = 0xffffffef00000000;
  if (uVar8 < 0xffffffef00000000) {
    uVar14 = uVar8;
  }
  uVar14 = uVar14 + 0x1000000000;
  uVar21 = (uint)(uVar14 >> 0x20);
  if (uVar21 >> 4 <= uVar18) {
    uVar18 = uVar21 >> 4;
  }
  uVar23 = 0;
  auVar26 = ZEXT816(0) << 0x40;
  auVar27 = ZEXT864(0) << 0x40;
  fVar25 = 0.0;
  if ((uVar5 <= uVar13) && (uVar11 <= uVar18)) {
    uVar21 = uVar2;
    if ((ulonglong)uVar2 < uVar10 >> 0x24) {
      uVar21 = uVar22 >> 4;
    }
    uVar8 = uVar15 >> 0x24;
    if (uVar15 >> 0x24 <= (ulonglong)uVar1) {
      uVar8 = (ulonglong)uVar1;
    }
    iVar16 = (int)uVar8;
    fVar25 = 0.0;
    do {
      uVar6 = uVar8 << 0x24;
      if (uVar8 << 0x24 <= uVar15) {
        uVar6 = uVar15;
      }
      uVar19 = (ulonglong)((int)uVar8 * 0x10 + 0x10) << 0x20;
      if (uVar17 < uVar19) {
        uVar19 = uVar17;
      }
      if (uVar6 <= uVar19 && uVar19 - uVar6 != 0) {
        iVar12 = ~uVar18 + uVar11;
        uVar22 = uVar21 - uVar2;
        uVar20 = uVar21 << 4;
        do {
          uVar9 = (ulonglong)uVar20 << 0x20;
          if ((ulonglong)uVar20 << 0x20 <= uVar10) {
            uVar9 = uVar10;
          }
          uVar20 = uVar20 + 0x10;
          uVar7 = (ulonglong)uVar20 << 0x20;
          if (uVar14 < (ulonglong)uVar20 << 0x20) {
            uVar7 = uVar14;
          }
          if (uVar9 <= uVar7 && uVar7 - uVar9 != 0) {
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar7 - uVar9;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar19 - uVar6;
            fVar4 = (float)(SUB168(auVar26 * auVar3,8) << 0x20 | SUB168(auVar26 * auVar3,0) >> 0x20)
                    * DAT_1804e44c0 * DAT_1804e7bd8;
            fVar4 = fVar4 * fVar4;
            fVar25 = fVar25 + fVar4;
            auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc +
                                                             ((ulonglong)uVar22 * 6 +
                                                             (ulonglong)((int)uVar8 - uVar1)) * 0x18
                                                             ) + auVar27._0_4_));
          }
          uVar22 = uVar22 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0);
      }
      auVar26 = auVar27._0_16_;
      uVar8 = uVar8 + 1;
    } while (((uVar13 + iVar16) - uVar5) + 1 != (int)uVar8);
  }
  if (0.0 < fVar25) {
    auVar24._0_4_ = auVar26._0_4_ / fVar25;
    auVar24._4_12_ = auVar26._4_12_;
    uVar23 = auVar24._0_8_;
  }
  return uVar23;
}

 (GhidraScript)
INFO  DecompTargets.java>

// NOTE: reads the per-cell byte at tile-record offset +0xc (`*(byte*)(param_1+0xc+idx*0x18)`),
// weighted by squared overlap area (`fVar4=fVar4*fVar4`) and divided by total weight -- a VERBATIM,
// independently-reproduced match of cubeworld3's own OmegaTerrain.h doc comment on Column::elevationOffset:
// "float elevationOffset; // weighted byte at donor tile record +0x0c". Shares its saturating-coordinate
// preamble and overlap-area-squared windowed-scan skeleton with FUN_18010f140 and FUN_18031c470 (same
// family of "final gather" consumers reading the 0x18-byte tile/POI record array written by
// FUN_180114f70/FUN_18022f2d0). See cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md.
