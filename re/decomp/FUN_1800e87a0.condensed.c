// FUN_1800e87a0 @ 1800e87a0 size 3390
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e87a0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  int *param_5,uint param_6)

{
  undefined1 auVar1 [16];
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uVar21;
  bool bVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  byte bVar33;
  bool bVar34;
  bool bVar35;
  int iVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  uint local_b0;
  uint local_90;
  
  cVar2 = *(char *)((longlong)param_5 + 0x6a);
  uVar8 = param_5[10];
  if (((cVar2 != ' ') && (uVar8 != 10)) && (uVar8 != 5)) {
    return;
  }
  uVar7 = param_5[3];
  iVar36 = *param_5;
  iVar12 = param_5[1];
  iVar26 = iVar36 + uVar7;
  if (param_6 == 0) {
    param_6 = uVar7;
  }
  iVar23 = param_6 + iVar12;
  uVar27 = param_5[4] + param_5[2];
  local_b0 = uVar27;
  if (cVar2 == ' ') {
    uVar7 = param_5[0x28];
    local_90 = param_5[0x29];
    uVar21 = param_5[0x25];
    uVar13 = param_5[0x26];
    uVar17 = param_5[0x2b];
    uVar16 = param_5[0x27];
    uVar14 = param_5[0x2a];
    uVar18 = param_5[0x2c];
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulonglong *)(param_5 + 0x37);
    auVar1 = vpmovzxbw_avx(auVar1);
    auVar1 = vpcmpeqw_avx(auVar1,_DAT_180501ce0);
    auVar1 = vpacksswb_avx(auVar1,auVar1);
    bVar34 = (bool)(SUB161(auVar1 >> 0xf,0) & 1);
    bVar35 = (bool)(SUB161(auVar1 >> 0x17,0) & 1);
    bVar20 = (bool)(SUB161(auVar1 >> 0x1f,0) & 1);
    bVar32 = (bool)(SUB161(auVar1 >> 0x27,0) & 1);
    bVar30 = (bool)(SUB161(auVar1 >> 0x2f,0) & 1);
    bVar31 = (bool)(SUB161(auVar1 >> 0x37,0) & 1);
    bVar3 = SUB161(auVar1 >> 0x3f,0);
    bVar33 = SUB161(auVar1 >> 7,0) & 1 | bVar34 << 1 | bVar35 << 2 | bVar20 << 3 | bVar32 << 4 |
             bVar30 << 5 | bVar31 << 6 | bVar3 << 7;
    bVar22 = (bool)(bVar3 & 1);
  }
  else {
    if ((0xb < uVar8) || ((0xd20U >> (uVar8 & 0x1f) & 1) == 0)) {
      bVar30 = true;
      bVar31 = true;
      if (((ulonglong)*(byte *)((longlong)param_5 + 0xe1) < 0x21) &&
         ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe1) & 0x3f) & 1) != 0)) {
        bVar31 = (uint)param_5[0x28] < uVar27;
      }
      if (((ulonglong)*(byte *)((longlong)param_5 + 0xe2) < 0x21) &&
         ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe2) & 0x3f) & 1) != 0)) {
        bVar30 = (uint)param_5[0x29] < uVar27;
      }
      if (uVar7 < 2) {
        lVar5 = (ulonglong)uVar7 - 1;
        if (!bVar30) {
          lVar5 = -1;
        }
LAB_1800e9499:
        uVar9 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
        uVar6 = lVar5 - (lVar5 >> 0x3f & uVar9 - 1);
      }
      else {
        if (!bVar31) {
          lVar5 = (ulonglong)(uVar7 >> 1) - 1;
          goto LAB_1800e9499;
        }
        uVar9 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
        uVar6 = 0;
      }
      if (uVar6 >> 0x20 == 0) {
        uVar6 = (uVar6 & 0xffffffff) / uVar9;
      }
      else {
        uVar6 = (longlong)uVar6 / (longlong)uVar9;
      }
      lVar5 = -1;
      if (-1 < (longlong)(uVar6 + uVar27)) {
        lVar5 = uVar6 + uVar27;
      }
      local_b0 = (uint)lVar5;
    }
    bVar30 = false;
    uVar7 = param_5[0x28];
    if (((ulonglong)*(byte *)((longlong)param_5 + 0xe1) < 0x21) &&
       ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe1) & 0x3f) & 1) != 0)) {
      bVar30 = uVar27 <= uVar7;
    }
    bVar31 = false;
    local_90 = param_5[0x29];
    if (((ulonglong)*(byte *)((longlong)param_5 + 0xe2) < 0x21) &&
       ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe2) & 0x3f) & 1) != 0)) {
      bVar31 = uVar27 <= local_90;
    }
    bVar32 = false;
    uVar13 = param_5[0x26];
    if (((ulonglong)*(byte *)(param_5 + 0x38) < 0x21) &&
       ((0x111f9c7eaU >> ((ulonglong)*(byte *)(param_5 + 0x38) & 0x3f) & 1) != 0)) {
      bVar32 = uVar27 <= uVar13;
    }
    bVar22 = false;
    uVar17 = param_5[0x2b];
    if (((ulonglong)*(byte *)((longlong)param_5 + 0xe3) < 0x21) &&
       ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe3) & 0x3f) & 1) != 0)) {
      bVar22 = uVar27 <= uVar17;
    }
    uVar21 = param_5[0x25];
    bVar33 = false;
    if (((ulonglong)*(byte *)(param_5 + 0x37) < 0x21) &&
       ((0x111f9c7eaU >> ((ulonglong)*(byte *)(param_5 + 0x37) & 0x3f) & 1) != 0)) {
      bVar33 = uVar27 <= uVar21;
    }
    uVar16 = param_5[0x27];
    bVar34 = false;
    if (((ulonglong)*(byte *)((longlong)param_5 + 0xdd) < 0x21) &&
       (bVar34 = false,
       (0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xdd) & 0x3f) & 1) != 0)) {
      bVar34 = uVar27 <= uVar16;
    }
    uVar14 = param_5[0x2a];
    bVar35 = false;
    if (((ulonglong)*(byte *)((longlong)param_5 + 0xde) < 0x21) &&
       (bVar35 = false,
       (0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xde) & 0x3f) & 1) != 0)) {
      bVar35 = uVar27 <= uVar14;
    }
    uVar18 = param_5[0x2c];
    bVar20 = false;
    if ((ulonglong)*(byte *)((longlong)param_5 + 0xdf) < 0x21) {
      bVar20 = (0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xdf) & 0x3f) & 1) != 0 &&
               uVar27 <= uVar18;
    }
  }
  bVar10 = (bool)(bVar31 ^ 1);
  bVar25 = local_90 <= uVar16;
  if (bVar34 == false) {
    bVar25 = bVar10;
  }
  uVar15 = iVar23 - (uint)(byte)(uVar17 <= uVar14 & bVar22 & bVar35);
  uVar17 = iVar23 - (uint)(byte)(uVar17 <= uVar18 & bVar22 & bVar20);
  uVar24 = iVar26 - (uint)(byte)(bVar25 & bVar31);
  uVar27 = iVar26 - (uint)(byte)(local_90 <= uVar18 & bVar20 & bVar31);
  uVar18 = (uint)(uVar13 <= uVar21 & bVar33 & bVar32) + iVar12;
  uVar13 = (uint)(byte)(bVar32 & bVar34 & uVar13 <= uVar16) + iVar12;
  uVar21 = (uint)(uVar7 <= uVar21 & bVar33 & bVar30) + iVar36;
  uVar7 = (uint)(byte)(uVar7 <= uVar14 & bVar35 & bVar30) + iVar36;
  if (uVar8 != 10 && cVar2 != ' ') {
    iVar28 = local_b0 + 2;
    if (bVar30 == false && (uVar18 <= uVar15 && uVar15 - uVar18 != 0)) {
      FUN_180110440(param_1,param_2,param_3,param_4,iVar36,uVar18,iVar28,1,uVar15 - uVar18,1);
    }
    if (bVar31 == false && (uVar13 <= uVar17 && uVar17 - uVar13 != 0)) {
      FUN_180110440(param_1,param_2,param_3,param_4,iVar26 + -1,uVar13,iVar28,1,uVar17 - uVar13,1);
    }
    if (bVar32 == false && (uVar21 <= uVar24 && uVar24 - uVar21 != 0)) {
      FUN_180110440(param_1,param_2,param_3,param_4,uVar21,iVar12,iVar28,uVar24 - uVar21,1,1);
    }
    iVar36 = uVar27 - uVar7;
    if (bVar22 != false || (uVar27 < uVar7 || iVar36 == 0)) {
      return;
    }
    uVar38 = 1;
    uVar37 = 1;
    goto LAB_1800e9412;
  }
  iVar29 = local_b0 - 1;
  if (local_b0 + 1 < 2) {
    iVar29 = 0;
  }
  iVar28 = local_b0 + 4;
  iVar11 = iVar28 - iVar29;
  if (uVar18 < uVar15 && bVar30 == false) {
    iVar19 = iVar36 + -1;
    if (iVar36 == 0) {
      iVar19 = 0;
    }
    uVar8 = (uint)(uVar18 != 0 & (bVar32 ^ 1U));
    uVar16 = uVar18 - uVar8;
    uVar15 = uVar15 + (bVar22 ^ 1);
    FUN_180110440(param_1,param_2,param_3,param_4,iVar19,uVar16,iVar29,2,uVar15 - uVar16,iVar11);
    uVar8 = (uVar18 - uVar8) + 2;
    if (bVar32 != false) {
      uVar8 = uVar16;
    }
    uVar16 = uVar15 - 2;
    if (uVar15 < 2) {
      uVar16 = uVar15;
    }
    if (bVar22 != false) {
      uVar16 = uVar15;
    }
    if (uVar8 < uVar16) {
      for (; uVar8 + 2 <= uVar16; uVar8 = iVar4 + uVar8) {
        iVar4 = 1;
        if ((uVar8 & 3) == 0) {
          FUN_180110440(param_1,param_2,param_3,param_4,iVar19,uVar8,iVar28,2,2,2);
          iVar4 = 4;
        }
      }
    }
  }
  if (uVar13 < uVar17 && bVar31 == false) {
    uVar8 = (uint)((bVar32 ^ 1U) & uVar13 != 0);
    uVar16 = uVar13 - uVar8;
    uVar17 = uVar17 + (bVar22 ^ 1);
    FUN_180110440(param_1,param_2,param_3,param_4,iVar26 + -1,uVar16,iVar29,2,uVar17 - uVar16,iVar11
                 );
    uVar8 = (uVar13 - uVar8) + 2;
    if (bVar32 != false) {
      uVar8 = uVar16;
    }
    uVar13 = uVar17 - 2;
    if (uVar17 < 2) {
      uVar13 = uVar17;
    }
    if (bVar22 != false) {
      uVar13 = uVar17;
    }
    if (uVar8 < uVar13) {
      for (; uVar8 + 2 <= uVar13; uVar8 = iVar19 + uVar8) {
        iVar19 = 1;
        if ((uVar8 & 3) == 0) {
          FUN_180110440(param_1,param_2,param_3,param_4,iVar26 + -1,uVar8,iVar28,2,2,2);
          iVar19 = 4;
        }
      }
    }
  }
  if (uVar21 < uVar24 && bVar32 == false) {
    iVar19 = iVar12 + -1;
    if (iVar12 == 0) {
      iVar19 = 0;
    }
    uVar8 = (uint)(uVar21 != 0 & (bVar30 ^ 1U));
    uVar13 = uVar21 - uVar8;
    uVar24 = uVar24 + bVar10;
    FUN_180110440(param_1,param_2,param_3,param_4,uVar13,iVar19,iVar29,uVar24 - uVar13,2,iVar11);
    uVar8 = (uVar21 - uVar8) + 2;
    if (bVar30 != false) {
      uVar8 = uVar13;
    }
    uVar13 = uVar24 - 2;
    if (uVar24 < 2) {
      uVar13 = uVar24;
    }
    if (bVar31 != false) {
      uVar13 = uVar24;
    }
    if (uVar8 < uVar13) {
      for (; uVar8 + 2 <= uVar13; uVar8 = iVar4 + uVar8) {
        iVar4 = 1;
        if ((uVar8 & 3) == 0) {
          FUN_180110440(param_1,param_2,param_3,param_4,uVar8,iVar19,iVar28,2,2,2);
          iVar4 = 4;
        }
      }
    }
  }
  if (uVar7 < uVar27 && bVar22 == false) {
    uVar8 = (uint)((bVar30 ^ 1U) & uVar7 != 0);
    uVar13 = uVar7 - uVar8;
    uVar27 = uVar27 + bVar10;
    FUN_180110440(param_1,param_2,param_3,param_4,uVar13,iVar23 + -1,iVar29,uVar27 - uVar13,2,iVar11
                 );
    uVar8 = (uVar7 - uVar8) + 2;
    if (bVar30 != false) {
      uVar8 = uVar13;
    }
    uVar7 = uVar27 - 2;
    if (uVar27 < 2) {
      uVar7 = uVar27;
    }
    if (bVar31 != false) {
      uVar7 = uVar27;
    }
    if (uVar8 < uVar7) {
      for (; uVar8 + 2 <= uVar7; uVar8 = iVar29 + uVar8) {
        iVar29 = 1;
        if ((uVar8 & 3) == 0) {
          FUN_180110440(param_1,param_2,param_3,param_4,uVar8,iVar23 + -1,iVar28,2,2,2);
          iVar29 = 4;
        }
      }
    }
  }
  if (bVar32 == false && bVar30 == false) {
    iVar29 = iVar12 + -1;
    if (iVar12 == 0) {
      iVar29 = 0;
    }
    iVar11 = iVar36 + -1;
    if (iVar36 == 0) {
      iVar11 = 0;
    }
    FUN_180110440(param_1,param_2,param_3,param_4,iVar11,iVar29,iVar28,2,2,2);
    if (bVar32 == false && bVar31 == false) goto LAB_1800e9312;
LAB_1800e8cf8:
    if (bVar30 != false || bVar22 != false) goto LAB_1800e8d05;
LAB_1800e9372:
    iVar12 = iVar36 + -1;
    if (iVar36 == 0) {
      iVar12 = 0;
    }
    FUN_180110440(param_1,param_2,param_3,param_4,iVar12,iVar23 + -1,iVar28,2,2,2);
    if (bVar31 != false || bVar22 != false) {
      return;
    }
  }
  else {
    if (bVar32 != false || bVar31 != false) goto LAB_1800e8cf8;
LAB_1800e9312:
    iVar29 = iVar12 + -1;
    if (iVar12 == 0) {
      iVar29 = 0;
    }
    FUN_180110440(param_1,param_2,param_3,param_4,iVar26 + -1,iVar29,iVar28,2,2,2);
    if (bVar30 == false && bVar22 == false) goto LAB_1800e9372;
LAB_1800e8d05:
    if (bVar31 != false || bVar22 != false) {
      return;
    }
  }
  uVar7 = iVar26 - 1;
  uVar38 = 2;
  uVar37 = 2;
  iVar36 = 2;
LAB_1800e9412:
  FUN_180110440(param_1,param_2,param_3,param_4,uVar7,iVar23 + -1,iVar28,iVar36,uVar37,uVar38);
  return;
}


