 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined8 FUN_1804e4ad0(longlong param_1,uint param_2,uint param_3,float *param_4)
{
  uint uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  fVar25 = *param_4;
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804fb5f0) <= (double)param_2)) {
    if ((fVar25 <= 0.0) || ((double)param_2 + (double)fVar25 <= DAT_180501d20)) {
      uVar18 = (longlong)(fVar25 * DAT_1804fede4) + ((ulonglong)param_2 << 0x20);
      fVar25 = param_4[1];
    }
    else {
      uVar18 = 0xffffffff00000000;
      fVar25 = param_4[1];
    }
  }
  else {
    uVar18 = 0;
    fVar25 = param_4[1];
  }
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar25 <= 0.0) || ((double)param_3 + (double)fVar25 <= DAT_180501d20)) {
      uVar8 = (longlong)(fVar25 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar8 = 0xffffffff00000000;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar16 = uVar18 - 0x1000000000;
  if (uVar18 < 0x1000000000) {
    uVar16 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x360);
  uVar14 = (uint)(uVar16 >> 0x20);
  uVar4 = uVar14 >> 4;
  if (uVar14 >> 4 < uVar1) {
    uVar4 = uVar1;
  }
  uVar14 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar18) {
    uVar18 = 0xffffffef00000000;
  }
  uVar18 = uVar18 + 0x1000000000;
  uVar10 = (uint)(uVar18 >> 0x24);
  if (uVar10 <= uVar14) {
    uVar14 = uVar10;
  }
  uVar11 = uVar8 - 0x1000000000;
  if (uVar8 < 0x1000000000) {
    uVar11 = 0;
  }
  uVar10 = *(uint *)(param_1 + 0x364);
  uVar22 = (uint)(uVar11 >> 0x20);
  uVar12 = uVar22 >> 4;
  if (uVar22 >> 4 < uVar10) {
    uVar12 = uVar10;
  }
  uVar19 = *(int *)(param_1 + 0x36c) - 1;
  uVar15 = 0xffffffef00000000;
  if (uVar8 < 0xffffffef00000000) {
    uVar15 = uVar8;
  }
  uVar15 = uVar15 + 0x1000000000;
  uVar7 = (uint)(uVar15 >> 0x24);
  if (uVar7 <= uVar19) {
    uVar19 = uVar7;
  }
  uVar23 = 0;
  auVar26 = ZEXT816(0);
  auVar27 = ZEXT1664(auVar26);
  fVar25 = 0.0;
  if ((uVar4 <= uVar14) && (uVar12 <= uVar19)) {
    uVar7 = uVar10;
    if ((ulonglong)uVar10 < uVar11 >> 0x24) {
      uVar7 = uVar22 >> 4;
    }
    uVar8 = uVar16 >> 0x24;
    if (uVar16 >> 0x24 <= (ulonglong)uVar1) {
      uVar8 = (ulonglong)uVar1;
    }
    iVar17 = (int)uVar8;
    fVar25 = 0.0;
    do {
      uVar5 = uVar8 << 0x24;
      if (uVar8 << 0x24 <= uVar16) {
        uVar5 = uVar16;
      }
      uVar20 = (ulonglong)((int)uVar8 * 0x10 + 0x10) << 0x20;
      if (uVar18 < uVar20) {
        uVar20 = uVar18;
      }
      if (uVar5 <= uVar20 && uVar20 - uVar5 != 0) {
        iVar13 = ~uVar19 + uVar12;
        uVar22 = uVar7 - uVar10;
        uVar21 = uVar7 << 4;
        do {
          uVar9 = (ulonglong)uVar21 << 0x20;
          if ((ulonglong)uVar21 << 0x20 <= uVar11) {
            uVar9 = uVar11;
          }
          uVar21 = uVar21 + 0x10;
          uVar6 = (ulonglong)uVar21 << 0x20;
          if (uVar15 < (ulonglong)uVar21 << 0x20) {
            uVar6 = uVar15;
          }
          if (uVar9 <= uVar6 && uVar6 - uVar9 != 0) {
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar6 - uVar9;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar20 - uVar5;
            fVar3 = (float)(SUB168(auVar26 * auVar2,8) << 0x20 | SUB168(auVar26 * auVar2,0) >> 0x20)
                    * DAT_1804fe4e4 * DAT_180501d28;
            fVar3 = fVar3 * fVar3;
            fVar25 = fVar25 + fVar3;
            auVar27 = ZEXT464((uint)(fVar3 * (float)*(ushort *)
                                                     (param_1 +
                                                     ((ulonglong)uVar22 * 6 +
                                                     (ulonglong)((int)uVar8 - uVar1)) * 0x18) +
                                    auVar27._0_4_));
          }
          uVar22 = uVar22 + 1;
          iVar13 = iVar13 + 1;
        } while (iVar13 != 0);
      }
      auVar26 = auVar27._0_16_;
      uVar8 = uVar8 + 1;
    } while (((uVar14 + iVar17) - uVar4) + 1 != (int)uVar8);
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