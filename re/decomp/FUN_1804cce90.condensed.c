// FUN_1804cce90 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804cce90 @ 1804cce90  (size 809) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1804cce90(longlong param_1,uint param_2,uint param_3,float *param_4,char param_5,char param_6)

{
  uint uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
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
      uVar8 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar8 = 0xffffffff00000000;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar21 = uVar18 - 0x1000000000;
  if (uVar18 < 0x1000000000) {
    uVar21 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x6000000);
  uVar11 = (uint)(uVar21 >> 0x20);
  uVar4 = uVar11 >> 4;
  if (uVar11 >> 4 < uVar1) {
    uVar4 = uVar1;
  }
  uVar11 = *(int *)(param_1 + 0x6000008) - 1;
  if (0xffffffeeffffffff < uVar18) {
    uVar18 = 0xffffffef00000000;
  }
  uVar18 = uVar18 + 0x1000000000;
  uVar16 = (uint)(uVar18 >> 0x24);
  if (uVar16 <= uVar11) {
    uVar11 = uVar16;
  }
  uVar10 = uVar8 - 0x1000000000;
  if (uVar8 < 0x1000000000) {
    uVar10 = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x6000004);
  uVar14 = (uint)(uVar10 >> 0x20);
  uVar17 = uVar14 >> 4;
  if (uVar14 >> 4 < uVar16) {
    uVar17 = uVar16;
  }
  uVar23 = *(int *)(param_1 + 0x600000c) - 1;
  uVar15 = 0xffffffef00000000;
  if (uVar8 < 0xffffffef00000000) {
    uVar15 = uVar8;
  }
  uVar15 = uVar15 + 0x1000000000;
  uVar12 = (uint)(uVar15 >> 0x20);
  if (uVar12 >> 4 <= uVar23) {
    uVar23 = uVar12 >> 4;
  }
  uVar24 = 0;
  auVar27 = ZEXT816(0) << 0x40;
  auVar28 = ZEXT864(0) << 0x40;
  fVar26 = 0.0;
  if ((uVar4 <= uVar11) && (uVar17 <= uVar23)) {
    uVar12 = uVar16;
    if ((ulonglong)uVar16 < uVar10 >> 0x24) {
      uVar12 = uVar14 >> 4;
    }
    uVar8 = uVar21 >> 0x24;
    if (uVar21 >> 0x24 <= (ulonglong)uVar1) {
      uVar8 = (ulonglong)uVar1;
    }
    iVar20 = (int)uVar8;
    fVar26 = 0.0;
    do {
      uVar5 = uVar8 << 0x24;
      if (uVar8 << 0x24 <= uVar21) {
        uVar5 = uVar21;
      }
      uVar19 = (ulonglong)((int)uVar8 * 0x10 + 0x10) << 0x20;
      if (uVar18 < uVar19) {
        uVar19 = uVar18;
      }
      if (uVar5 <= uVar19 && uVar19 - uVar5 != 0) {
        iVar13 = ~uVar23 + uVar17;
        uVar14 = uVar12 << 4;
        uVar22 = uVar12 - uVar16;
        do {
          lVar6 = (ulonglong)uVar22 * 0x800 + (ulonglong)((int)uVar8 - uVar1);
          if (*(char *)(param_1 + 0x12 + lVar6 * 0x18) == param_5) {
            uVar9 = (ulonglong)uVar14 << 0x20;
            if ((ulonglong)uVar14 << 0x20 <= uVar10) {
              uVar9 = uVar10;
            }
            uVar7 = (ulonglong)(uVar14 + 0x10) << 0x20;
            if (uVar15 < uVar7) {
              uVar7 = uVar15;
            }
            if (uVar9 <= uVar7 && uVar7 - uVar9 != 0) {
              auVar27._8_8_ = 0;
              auVar27._0_8_ = uVar7 - uVar9;
              auVar2._8_8_ = 0;
              auVar2._0_8_ = uVar19 - uVar5;
              fVar3 = (float)(SUB168(auVar27 * auVar2,8) << 0x20 |
                             SUB168(auVar27 * auVar2,0) >> 0x20) * DAT_1804fe4e4 * DAT_180501d28;
              fVar3 = fVar3 * fVar3;
              if (*(char *)(param_1 + lVar6 * 0x18 + 0x13) == param_6) {
                auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar3));
              }
              fVar26 = fVar26 + fVar3;
            }
          }
          uVar14 = uVar14 + 0x10;
          uVar22 = uVar22 + 1;
          iVar13 = iVar13 + 1;
        } while (iVar13 != 0);
      }
      auVar27 = auVar28._0_16_;
      uVar8 = uVar8 + 1;
    } while (((uVar11 + iVar20) - uVar4) + 1 != (int)uVar8);
  }
  if (0.0 < fVar26) {
    auVar25._0_4_ = auVar27._0_4_ / fVar26;
    auVar25._4_12_ = auVar27._4_12_;
    uVar24 = auVar25._0_8_;
  }
  return uVar24;
}

