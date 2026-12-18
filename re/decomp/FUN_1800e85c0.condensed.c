=== FUN_1800e85c0 @ 1800e85c0  (size 3278) ===

void FUN_1800e85c0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  int *param_5,uint param_6)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  int iVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  uint local_b0;
  
  uVar6 = param_5[9];
  if ((uVar6 != 10) && (uVar6 != 5)) {
    return;
  }
  iVar32 = *param_5;
  iVar10 = param_5[1];
  uVar5 = param_5[3];
  if (param_6 == 0) {
    param_6 = uVar5;
  }
  uVar22 = param_5[4] + param_5[2];
  if ((uVar6 < 0xb) && ((0x520U >> (uVar6 & 0x1f) & 1) != 0)) {
    uVar23 = (uint)*(byte *)((longlong)param_5 + 0xdd);
    bVar24 = false;
    local_b0 = uVar22;
    if (*(byte *)((longlong)param_5 + 0xdd) < 0x1d) {
LAB_1800e8653:
      bVar24 = false;
      if ((0x11f9c7eaU >> (uVar23 & 0x1f) & 1) != 0) {
        bVar24 = uVar22 <= (uint)param_5[0x27];
      }
    }
  }
  else {
    bVar24 = true;
    bVar25 = true;
    if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
       (bVar25 = true, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)) {
      bVar25 = (uint)param_5[0x27] < uVar22;
    }
    if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
       ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
      bVar24 = (uint)param_5[0x28] < uVar22;
    }
    if (uVar5 < 2) {
      lVar2 = -1;
      if (bVar24) {
        lVar2 = (ulonglong)uVar5 - 1;
      }
LAB_1800e9248:
      uVar7 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
      uVar3 = lVar2 - (lVar2 >> 0x3f & uVar7 - 1);
      if (uVar3 >> 0x20 == 0) goto LAB_1800e923a;
      uVar3 = (longlong)uVar3 / (longlong)uVar7;
    }
    else {
      if (!bVar25) {
        lVar2 = (ulonglong)(uVar5 >> 1) - 1;
        goto LAB_1800e9248;
      }
      uVar7 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
      uVar3 = 0;
LAB_1800e923a:
      uVar3 = (uVar3 & 0xffffffff) / uVar7;
    }
    lVar2 = -1;
    if (-1 < (longlong)(uVar3 + uVar22)) {
      lVar2 = uVar3 + uVar22;
    }
    local_b0 = (uint)lVar2;
    bVar24 = false;
    uVar23 = (uint)*(byte *)((longlong)param_5 + 0xdd);
    if (uVar23 < 0x1d) goto LAB_1800e8653;
  }
  bVar25 = false;
  if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
    bVar25 = uVar22 <= (uint)param_5[0x28];
  }
  bVar26 = false;
  if ((*(byte *)(param_5 + 0x37) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)(param_5 + 0x37) & 0x1f) & 1) != 0)) {
    bVar26 = uVar22 <= (uint)param_5[0x25];
  }
  bVar27 = false;
  if ((*(byte *)((longlong)param_5 + 0xdf) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdf) & 0x1f) & 1) != 0)) {
    bVar27 = uVar22 <= (uint)param_5[0x2a];
  }
  uVar23 = param_5[0x24];
  bVar28 = false;
  if ((*(byte *)(param_5 + 0x36) < 0x1d) &&
     (bVar28 = false, (0x11f9c7eaU >> (*(byte *)(param_5 + 0x36) & 0x1f) & 1) != 0)) {
    bVar28 = uVar22 <= uVar23;
  }
  uVar14 = param_5[0x26];
  bVar29 = true;
  if ((*(byte *)((longlong)param_5 + 0xd9) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xd9) & 0x1f) & 1) != 0)) {
    bVar29 = uVar14 < uVar22;
  }
  uVar12 = param_5[0x29];
  bVar30 = false;
  if ((*(byte *)((longlong)param_5 + 0xda) < 0x1d) &&
     (bVar30 = false, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xda) & 0x1f) & 1) != 0)) {
    bVar30 = uVar22 <= uVar12;
  }
  iVar4 = iVar32 + uVar5;
  iVar19 = param_6 + iVar10;
  uVar5 = param_5[0x2b];
  bVar31 = false;
  if ((*(byte *)((longlong)param_5 + 0xdb) < 0x1d) &&
     (bVar31 = false, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdb) & 0x1f) & 1) != 0)) {
    bVar31 = uVar22 <= uVar5;
  }
  bVar18 = bVar25 ^ 1;
  bVar15 = (uint)param_5[0x28] <= uVar14 | bVar18;
  if (bVar29 != false) {
    bVar15 = bVar18;
  }
  uVar20 = iVar19 - (uint)(byte)(bVar27 & bVar30 & (uint)param_5[0x2a] <= uVar12);
  uVar22 = iVar19 - (uint)(byte)(bVar27 & bVar31 & (uint)param_5[0x2a] <= uVar5);
  uVar17 = iVar4 - (uint)(bVar15 & bVar25);
  uVar21 = iVar4 - (uint)(byte)(bVar31 & bVar25 & (uint)param_5[0x28] <= uVar5);
  uVar11 = (uint)(byte)(bVar26 & bVar28 & (uint)param_5[0x25] <= uVar23) + iVar10;
  uVar14 = (uint)(byte)(~bVar29 & bVar26 & (uint)param_5[0x25] <= uVar14) + iVar10;
  uVar23 = (uint)(byte)(bVar28 & bVar24 & (uint)param_5[0x27] <= uVar23) + iVar32;
  uVar5 = (uint)(byte)(bVar30 & bVar24 & (uint)param_5[0x27] <= uVar12) + iVar32;
  if (uVar6 != 10) {
    iVar8 = local_b0 + 2;
    if (bVar24 == false && (uVar11 <= uVar20 && uVar20 - uVar11 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar32,uVar11,iVar8,1,uVar20 - uVar11,1);
    }
    if (bVar25 == false && (uVar14 <= uVar22 && uVar22 - uVar14 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar14,iVar8,1,uVar22 - uVar14,1);
    }
    if (bVar26 == false && (uVar23 <= uVar17 && uVar17 - uVar23 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar23,iVar10,iVar8,uVar17 - uVar23,1,1);
    }
    iVar32 = uVar21 - uVar5;
    if (bVar27 != false || (uVar21 < uVar5 || iVar32 == 0)) {
      return;
    }
    uVar34 = 1;
    uVar33 = 1;
    goto LAB_1800e91a5;
  }
  iVar16 = local_b0 - 1;
  if (local_b0 + 1 < 2) {
    iVar16 = 0;
  }
  iVar8 = local_b0 + 4;
  iVar9 = iVar8 - iVar16;
  if (uVar11 < uVar20 && bVar24 == false) {
    iVar13 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar13 = 0;
    }
    uVar6 = (uint)(uVar11 != 0 & (bVar26 ^ 1U));
    uVar12 = uVar11 - uVar6;
    uVar20 = uVar20 + (bVar27 ^ 1);
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar13,uVar12,iVar16,2,uVar20 - uVar12,iVar9);
    uVar6 = (uVar11 - uVar6) + 2;
    if (bVar26 != false) {
      uVar6 = uVar12;
    }
    uVar12 = uVar20 - 2;
    if (uVar20 < 2) {
      uVar12 = uVar20;
    }
    if (bVar27 != false) {
      uVar12 = uVar20;
    }
    if (uVar6 < uVar12) {
      for (; uVar6 + 2 <= uVar12; uVar6 = iVar1 + uVar6) {
        iVar1 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar13,uVar6,iVar8,2,2,2);
          iVar1 = 4;
        }
      }
    }
  }
  if (uVar14 < uVar22 && bVar25 == false) {
    uVar6 = (uint)((bVar26 ^ 1U) & uVar14 != 0);
    uVar12 = uVar14 - uVar6;
    uVar22 = uVar22 + (bVar27 ^ 1);
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar12,iVar16,2,uVar22 - uVar12,iVar9);
    uVar6 = (uVar14 - uVar6) + 2;
    if (bVar26 != false) {
      uVar6 = uVar12;
    }
    uVar14 = uVar22 - 2;
    if (uVar22 < 2) {
      uVar14 = uVar22;
    }
    if (bVar27 != false) {
      uVar14 = uVar22;
    }
    if (uVar6 < uVar14) {
      for (; uVar6 + 2 <= uVar14; uVar6 = iVar13 + uVar6) {
        iVar13 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar6,iVar8,2,2,2);
          iVar13 = 4;
        }
      }
    }
  }
  if (uVar23 < uVar17 && bVar26 == false) {
    iVar13 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar13 = 0;
    }
    uVar6 = (uint)(uVar23 != 0 & (bVar24 ^ 1U));
    uVar22 = uVar23 - uVar6;
    uVar17 = uVar17 + bVar18;
    FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar22,iVar13,iVar16,uVar17 - uVar22,2,iVar9);
    uVar6 = (uVar23 - uVar6) + 2;
    if (bVar24 != false) {
      uVar6 = uVar22;
    }
    uVar22 = uVar17 - 2;
    if (uVar17 < 2) {
      uVar22 = uVar17;
    }
    if (bVar25 != false) {
      uVar22 = uVar17;
    }
    if (uVar6 < uVar22) {
      for (; uVar6 + 2 <= uVar22; uVar6 = iVar1 + uVar6) {
        iVar1 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar6,iVar13,iVar8,2,2,2);
          iVar1 = 4;
        }
      }
    }
  }
  if (uVar5 < uVar21 && bVar27 == false) {
    uVar6 = (uint)((bVar24 ^ 1U) & uVar5 != 0);
    uVar22 = uVar5 - uVar6;
    uVar21 = uVar21 + bVar18;
    FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar22,iVar19 + -1,iVar16,uVar21 - uVar22,2,iVar9)
    ;
    uVar6 = (uVar5 - uVar6) + 2;
    if (bVar24 != false) {
      uVar6 = uVar22;
    }
    uVar5 = uVar21 - 2;
    if (uVar21 < 2) {
      uVar5 = uVar21;
    }
    if (bVar25 != false) {
      uVar5 = uVar21;
    }
    if (uVar6 < uVar5) {
      for (; uVar6 + 2 <= uVar5; uVar6 = iVar16 + uVar6) {
        iVar16 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar6,iVar19 + -1,iVar8,2,2,2);
          iVar16 = 4;
        }
      }
    }
  }
  if (bVar24 == false && bVar26 == false) {
    iVar16 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar16 = 0;
    }
    iVar9 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar9 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar9,iVar16,iVar8,2,2,2);
    if (bVar26 != false || bVar25 != false) goto LAB_1800e8a51;
LAB_1800e9096:
    iVar16 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar16 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,iVar16,iVar8,2,2,2);
    if (bVar24 != false || bVar27 != false) goto LAB_1800e8a5a;
LAB_1800e90f7:
    iVar10 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar10 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar10,iVar19 + -1,iVar8,2,2,2);
    if (bVar25 != false || bVar27 != false) {
      return;
    }
  }
  else {
    if (bVar26 == false && bVar25 == false) goto LAB_1800e9096;
LAB_1800e8a51:
    if (bVar24 == false && bVar27 == false) goto LAB_1800e90f7;
LAB_1800e8a5a:
    if (bVar25 != false || bVar27 != false) {
      return;
    }
  }
  uVar5 = iVar4 - 1;
  uVar34 = 2;
  uVar33 = 2;
  iVar32 = 2;
LAB_1800e91a5:
  FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar5,iVar19 + -1,iVar8,iVar32,uVar33,uVar34);
  return;
}

