// FUN_1804d2070 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804d2070 @ 1804d2070  (size 815) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16]
FUN_1804d2070(longlong param_1,undefined1 (*param_2) [16],uint param_3,uint param_4,float *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  float fVar26;
  undefined1 auVar27 [16];
  ulonglong local_50;
  ulonglong local_48;
  
  fVar26 = *param_5;
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar26 <= 0.0) || ((double)param_3 + (double)fVar26 <= DAT_180501d20)) {
      local_48 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      local_48 = 0xffffffff00000000;
    }
  }
  else {
    local_48 = 0;
  }
  fVar26 = param_5[1];
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804fb5f0) <= (double)param_4)) {
    if ((fVar26 <= 0.0) || ((double)param_4 + (double)fVar26 <= DAT_180501d20)) {
      local_50 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      local_50 = 0xffffffff00000000;
    }
  }
  else {
    local_50 = 0;
  }
  uVar19 = local_48 - 0x1000000000;
  if (local_48 < 0x1000000000) {
    uVar19 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x6000000);
  uVar15 = (uint)(uVar19 >> 0x20);
  uVar8 = uVar15 >> 4;
  if (uVar15 >> 4 < uVar1) {
    uVar8 = uVar1;
  }
  uVar15 = *(int *)(param_1 + 0x6000008) - 1;
  uVar20 = local_48;
  if (0xffffffeeffffffff < local_48) {
    uVar20 = 0xffffffef00000000;
  }
  uVar20 = uVar20 + 0x1000000000;
  uVar2 = (uint)(uVar20 >> 0x20);
  if (uVar2 >> 4 <= uVar15) {
    uVar15 = uVar2 >> 4;
  }
  uVar24 = local_50 - 0x1000000000;
  if (local_50 < 0x1000000000) {
    uVar24 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x6000004);
  uVar21 = (uint)(uVar24 >> 0x20);
  uVar13 = uVar21 >> 4;
  if (uVar21 >> 4 < uVar2) {
    uVar13 = uVar2;
  }
  uVar22 = *(int *)(param_1 + 0x600000c) - 1;
  uVar12 = 0xffffffef00000000;
  if (local_50 < 0xffffffef00000000) {
    uVar12 = local_50;
  }
  uVar12 = uVar12 + 0x1000000000;
  uVar18 = (uint)(uVar12 >> 0x20);
  if (uVar18 >> 4 <= uVar22) {
    uVar22 = uVar18 >> 4;
  }
  fVar26 = 0.0;
  *param_2 = ZEXT816(0) << 0x20;
  *(undefined4 *)param_2[1] = 0;
  fVar7 = DAT_180501d28;
  fVar6 = DAT_1804fe4e4;
  if ((uVar8 <= uVar15) && (uVar13 <= uVar22)) {
    uVar18 = uVar2;
    if ((ulonglong)uVar2 < uVar24 >> 0x24) {
      uVar18 = uVar21 >> 4;
    }
    uVar17 = uVar19 >> 0x24;
    if (uVar19 >> 0x24 <= (ulonglong)uVar1) {
      uVar17 = (ulonglong)uVar1;
    }
    iVar16 = (int)uVar17;
    fVar26 = 0.0;
    do {
      uVar9 = uVar17 << 0x24;
      if (uVar17 << 0x24 <= uVar19) {
        uVar9 = uVar19;
      }
      uVar23 = (ulonglong)((int)uVar17 * 0x10 + 0x10) << 0x20;
      if (uVar20 < uVar23) {
        uVar23 = uVar20;
      }
      if (uVar9 <= uVar23 && uVar23 - uVar9 != 0) {
        iVar14 = ~uVar22 + uVar13;
        uVar21 = uVar18 - uVar2;
        uVar25 = uVar18 << 4;
        do {
          uVar10 = (ulonglong)uVar25 << 0x20;
          if ((ulonglong)uVar25 << 0x20 <= uVar24) {
            uVar10 = uVar24;
          }
          uVar25 = uVar25 + 0x10;
          uVar11 = (ulonglong)uVar25 << 0x20;
          if (uVar12 < (ulonglong)uVar25 << 0x20) {
            uVar11 = uVar12;
          }
          if (uVar10 <= uVar11 && uVar11 - uVar10 != 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar11 - uVar10;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar23 - uVar9;
            fVar5 = (float)(SUB168(auVar3 * auVar4,8) << 0x20 | SUB168(auVar3 * auVar4,0) >> 0x20) *
                    fVar6 * fVar7;
            fVar5 = fVar5 * fVar5;
            fVar26 = fVar26 + fVar5;
            uVar10 = (ulonglong)
                     *(byte *)(param_1 + 0x12 +
                              ((ulonglong)uVar21 * 0x800 + (ulonglong)((int)uVar17 - uVar1)) * 0x18)
            ;
            *(float *)(*param_2 + uVar10 * 4) = fVar5 + *(float *)(*param_2 + uVar10 * 4);
          }
          uVar21 = uVar21 + 1;
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0);
      }
      uVar17 = uVar17 + 1;
    } while (((uVar15 + iVar16) - uVar8) + 1 != (int)uVar17);
    if (0.0 < fVar26) {
      auVar27._4_4_ = fVar26;
      auVar27._0_4_ = fVar26;
      auVar27._8_4_ = fVar26;
      auVar27._12_4_ = fVar26;
      auVar3 = vdivps_avx(*param_2,auVar27);
      *param_2 = auVar3;
      fVar26 = *(float *)param_2[1] / fVar26;
      *(float *)param_2[1] = fVar26;
    }
  }
  FUN_1804d0f70(fVar26,&local_48,&local_50,param_2);
  return param_2;
}

