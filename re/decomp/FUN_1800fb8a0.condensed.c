=== FUN_1800fb8a0 @ 1800fb8a0  (size 734) ===

void FUN_1800fb8a0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  uint *param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar3 = *param_5;
  uVar7 = param_5[1];
  uVar12 = param_5[4] + param_5[2];
  if (param_5[9] != 9) {
    uVar8 = 0;
    uVar10 = 0;
    iVar5 = 0;
    iVar11 = 0;
    if (param_5[9] != 7) goto LAB_1800fb9d0;
  }
  iVar5 = 2;
  uVar10 = 2;
  if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
     (uVar10 = 2, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)) {
    uVar10 = (uint)(param_5[0x27] < uVar12) * 2;
  }
  if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
    iVar5 = (uint)(param_5[0x28] < uVar12) * 2;
  }
  iVar11 = 2;
  uVar8 = 2;
  if (((byte)param_5[0x37] < 0x1d) &&
     (uVar8 = 2, (0x11f9c7eaU >> ((byte)param_5[0x37] & 0x1f) & 1) != 0)) {
    uVar8 = (uint)(param_5[0x25] < uVar12) * 2;
  }
  if ((*(byte *)((longlong)param_5 + 0xdf) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdf) & 0x1f) & 1) != 0)) {
    iVar11 = (uint)(param_5[0x2a] < uVar12) * 2;
  }
LAB_1800fb9d0:
  uVar4 = uVar3 - uVar10;
  if (uVar3 < uVar10) {
    uVar4 = 0;
  }
  uVar10 = uVar7 - uVar8;
  if (uVar7 < uVar8) {
    uVar10 = 0;
  }
  uVar3 = param_5[3] + uVar3 + iVar5;
  if ((uVar4 < uVar3) && (uVar7 = uVar7 + param_5[3] + iVar11, uVar10 < uVar7)) {
    uVar13 = (ulonglong)uVar4;
    do {
      uVar8 = uVar10;
      do {
        uVar4 = param_5[4] + param_5[2];
        uVar6 = (ulonglong)uVar4;
        if ((0xb < param_5[9]) || ((0xd20U >> (param_5[9] & 0x1f) & 1) == 0)) {
          bVar15 = true;
          bVar14 = true;
          if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
             (bVar14 = true, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)
             ) {
            bVar14 = param_5[0x27] < uVar4;
          }
          if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
             ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
            bVar15 = param_5[0x28] < uVar4;
          }
          uVar2 = (ulonglong)*param_5;
          uVar9 = (ulonglong)(param_5[3] >> 1);
          if (uVar13 < uVar9 + uVar2) {
            lVar1 = uVar13 - uVar2;
            if (!(bool)(bVar14 | uVar13 < uVar2)) {
LAB_1800fbb26:
              lVar1 = uVar9 - 1;
            }
          }
          else {
            uVar2 = param_5[3] + uVar2;
            if (!(bool)(bVar15 | uVar2 <= uVar13)) goto LAB_1800fbb26;
            lVar1 = uVar2 + ~uVar13;
          }
          uVar9 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
          uVar2 = lVar1 - (lVar1 >> 0x3f & uVar9 - 1);
          if (uVar2 >> 0x20 == 0) {
            uVar6 = uVar6 + (uVar2 & 0xffffffff) / uVar9;
          }
          else {
            uVar6 = uVar6 + (longlong)uVar2 / (longlong)uVar9;
            if ((longlong)uVar6 < 0) {
              uVar6 = 0xffffffffffffffff;
            }
          }
        }
        uVar4 = (int)uVar6 + 1;
        iVar5 = uVar4 - uVar12;
        if (uVar12 <= uVar4 && iVar5 != 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,(int)uVar13,uVar8,uVar12,1,1,iVar5);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar7);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar3);
  }
  return;
}

