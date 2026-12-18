/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_1800fcb10 @ 1800fcb10  (size 892) === (GhidraScript)  
void FUN_1800fcb10(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  uint *param_5)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  bool bVar16;
  
  uVar4 = *param_5;
  uVar8 = param_5[1];
  uVar13 = param_5[4] + param_5[2];
  uVar11 = param_5[10];
  uVar9 = 0;
  if (((uVar11 == 9) || (uVar11 == 7)) &&
     (uVar11 != 8 || *(char *)((longlong)param_5 + 0x6a) == ' ')) {
    bVar1 = *(byte *)((longlong)param_5 + 0xe1);
    if (*(char *)((longlong)param_5 + 0x6a) == ' ') {
      uVar11 = (uint)(bVar1 != 0x20) * 2;
      iVar6 = (uint)(*(char *)((longlong)param_5 + 0xe2) != ' ') * 2;
      uVar9 = (uint)((char)param_5[0x38] != ' ') * 2;
      iVar12 = 2;
      if (*(char *)((longlong)param_5 + 0xe3) != ' ') goto LAB_1800fcb85;
    }
    else {
      iVar6 = 2;
      uVar11 = 2;
      if ((bVar1 < 0x21) && (uVar11 = 2, (0x111f9c7eaU >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
        uVar11 = (uint)(param_5[0x28] < uVar13) * 2;
      }
      if ((*(byte *)((longlong)param_5 + 0xe2) < 0x21) &&
         ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe2) & 0x3f) & 1) != 0)) {
        iVar6 = (uint)(param_5[0x29] < uVar13) * 2;
      }
      iVar12 = 2;
      uVar9 = 2;
      if (((byte)param_5[0x38] < 0x21) &&
         (uVar9 = 2, (0x111f9c7eaU >> ((ulonglong)(byte)param_5[0x38] & 0x3f) & 1) != 0)) {
        uVar9 = (uint)(param_5[0x26] < uVar13) * 2;
      }
      if (((0x20 < *(byte *)((longlong)param_5 + 0xe3)) ||
          ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe3) & 0x3f) & 1) == 0)) ||
         (param_5[0x2b] < uVar13)) goto LAB_1800fcb85;
    }
  }
  else {
    uVar11 = 0;
    iVar6 = 0;
  }
  iVar12 = 0;
LAB_1800fcb85:
  uVar5 = uVar4 - uVar11;
  if (uVar4 < uVar11) {
    uVar5 = 0;
  }
  uVar11 = uVar8 - uVar9;
  if (uVar8 < uVar9) {
    uVar11 = 0;
  }
  uVar4 = param_5[3] + uVar4 + iVar6;
  if ((uVar5 < uVar4) && (uVar8 = uVar8 + param_5[3] + iVar12, uVar11 < uVar8)) {
    uVar14 = (ulonglong)uVar5;
    do {
      uVar9 = uVar11;
      do {
        uVar5 = param_5[4] + param_5[2];
        uVar7 = (ulonglong)uVar5;
        if ((*(char *)((longlong)param_5 + 0x6a) != ' ') &&
           ((0xb < param_5[10] || ((0xd20U >> (param_5[10] & 0x1f) & 1) == 0)))) {
          bVar16 = true;
          bVar15 = true;
          if (((ulonglong)*(byte *)((longlong)param_5 + 0xe1) < 0x21) &&
             (bVar15 = true,
             (0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe1) & 0x3f) & 1) != 0)) {
            bVar15 = param_5[0x28] < uVar5;
          }
          if (((ulonglong)*(byte *)((longlong)param_5 + 0xe2) < 0x21) &&
             ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe2) & 0x3f) & 1) != 0)) {
            bVar16 = param_5[0x29] < uVar5;
          }
          uVar3 = (ulonglong)*param_5;
          uVar10 = (ulonglong)(param_5[3] >> 1);
          if (uVar14 < uVar10 + uVar3) {
            lVar2 = uVar14 - uVar3;
            if (!(bool)(bVar15 | uVar14 < uVar3)) {
LAB_1800fccea:
              lVar2 = uVar10 - 1;
            }
          }
          else {
            uVar3 = param_5[3] + uVar3;
            if (!(bool)(bVar16 | uVar3 <= uVar14)) goto LAB_1800fccea;
            lVar2 = uVar3 + ~uVar14;
          }
          uVar10 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
          uVar3 = lVar2 - (lVar2 >> 0x3f & uVar10 - 1);
          if (uVar3 >> 0x20 == 0) {
            uVar7 = uVar7 + (uVar3 & 0xffffffff) / uVar10;
          }
          else {
            uVar7 = uVar7 + (longlong)uVar3 / (longlong)uVar10;
            if ((longlong)uVar7 < 0) {
              uVar7 = 0xffffffffffffffff;
            }
          }
        }
        uVar5 = (int)uVar7 + 1;
        iVar6 = uVar5 - uVar13;
        if (uVar13 <= uVar5 && iVar6 != 0) {
          FUN_180110440(param_1,param_2,param_3,param_4,(int)uVar14,uVar9,uVar13,1,1,iVar6);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar4);
  }
  return;
}

