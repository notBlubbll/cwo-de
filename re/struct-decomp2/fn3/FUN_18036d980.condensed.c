 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined8
FUN_18036d980(longlong param_1,uint param_2,uint param_3,float *param_4,char param_5,char param_6)
{
  longlong lVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  fVar26 = *param_4;
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804fb5f0) <= (double)param_2)) {
    if ((fVar26 <= 0.0) || ((double)param_2 + (double)fVar26 <= DAT_180501d20)) {
      uVar18 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_2 << 0x20);
      fVar26 = param_4[1];
    }
    else {
      uVar18 = 0xffffffff00000000;
      fVar26 = param_4[1];
    }
  }
  else {
    uVar18 = 0;
    fVar26 = param_4[1];
  }
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar26 <= 0.0) || ((double)param_3 + (double)fVar26 <= DAT_180501d20)) {
      uVar9 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar9 = 0xffffffff00000000;
    }
  }
  else {
    uVar9 = 0;
  }
  uVar21 = uVar18 - 0x1000000000;
  if (uVar18 < 0x1000000000) {
    uVar21 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x360);
  uVar12 = (uint)(uVar21 >> 0x20);
  uVar5 = uVar12 >> 4;
  if (uVar12 >> 4 < uVar2) {
    uVar5 = uVar2;
  }
  uVar12 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar18) {
    uVar18 = 0xffffffef00000000;
  }
  uVar18 = uVar18 + 0x1000000000;
  uVar16 = (uint)(uVar18 >> 0x24);
  if (uVar16 <= uVar12) {
    uVar12 = uVar16;
  }
  uVar11 = uVar9 - 0x1000000000;
  if (uVar9 < 0x1000000000) {
    uVar11 = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x364);
  uVar14 = (uint)(uVar11 >> 0x20);
  uVar17 = uVar14 >> 4;
  if (uVar14 >> 4 < uVar16) {
    uVar17 = uVar16;
  }
  uVar23 = *(int *)(param_1 + 0x36c) - 1;
  uVar15 = 0xffffffef00000000;
  if (uVar9 < 0xffffffef00000000) {
    uVar15 = uVar9;
  }
  uVar15 = uVar15 + 0x1000000000;
  uVar8 = (uint)(uVar15 >> 0x24);
  if (uVar8 <= uVar23) {
    uVar23 = uVar8;
  }
  uVar24 = 0;
  auVar27 = ZEXT816(0);
  auVar28 = ZEXT1664(auVar27);
  fVar26 = 0.0;
  if ((uVar5 <= uVar12) && (uVar17 <= uVar23)) {
    uVar8 = uVar16;
    if ((ulonglong)uVar16 < uVar11 >> 0x24) {
      uVar8 = uVar14 >> 4;
    }
    uVar9 = uVar21 >> 0x24;
    if (uVar21 >> 0x24 <= (ulonglong)uVar2) {
      uVar9 = (ulonglong)uVar2;
    }
    iVar20 = (int)uVar9;
    fVar26 = 0.0;
    do {
      uVar6 = uVar9 << 0x24;
      if (uVar9 << 0x24 <= uVar21) {
        uVar6 = uVar21;
      }
      uVar19 = (ulonglong)((int)uVar9 * 0x10 + 0x10) << 0x20;
      if (uVar18 < uVar19) {
        uVar19 = uVar18;
      }
      if (uVar6 <= uVar19 && uVar19 - uVar6 != 0) {
        iVar13 = ~uVar23 + uVar17;
        uVar14 = uVar8 << 4;
        uVar22 = uVar8 - uVar16;
        do {
          lVar1 = (ulonglong)((int)uVar9 - uVar2) + (ulonglong)uVar22 * 6;
          if (*(char *)(param_1 + 0x12 + lVar1 * 0x18) == param_5) {
            uVar10 = (ulonglong)uVar14 << 0x20;
            if ((ulonglong)uVar14 << 0x20 <= uVar11) {
              uVar10 = uVar11;
            }
            uVar7 = (ulonglong)(uVar14 + 0x10) << 0x20;
            if (uVar15 < uVar7) {
              uVar7 = uVar15;
            }
            if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
              auVar27._8_8_ = 0;
              auVar27._0_8_ = uVar7 - uVar10;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = uVar19 - uVar6;
              fVar4 = (float)(SUB168(auVar27 * auVar3,8) << 0x20 |
                             SUB168(auVar27 * auVar3,0) >> 0x20) * DAT_1804fe4e4 * DAT_180501d28;
              fVar4 = fVar4 * fVar4;
              if (*(char *)(param_1 + lVar1 * 0x18 + 0x13) == param_6) {
                auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar4));
              }
              fVar26 = fVar26 + fVar4;
            }
          }
          uVar14 = uVar14 + 0x10;
          uVar22 = uVar22 + 1;
          iVar13 = iVar13 + 1;
        } while (iVar13 != 0);
      }
      auVar27 = auVar28._0_16_;
      uVar9 = uVar9 + 1;
    } while (((uVar12 + iVar20) - uVar5) + 1 != (int)uVar9);
  }
  if (0.0 < fVar26) {
    auVar25._0_4_ = auVar27._0_4_ / fVar26;
    auVar25._4_12_ = auVar27._4_12_;
    uVar24 = auVar25._0_8_;
  }
  return uVar24;
}
 (GhidraScript)  
INFO  DecompTargets.java> 