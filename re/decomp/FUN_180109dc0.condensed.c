/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat5.txt
INFO  DecompCreate.java> === FUN_180109dc0 @ 180109dc0  (size 784) === (GhidraScript)  
void FUN_180109dc0(undefined8 *param_1,byte param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  if (param_3 == '\0') {
    return;
  }
  puVar3 = (uint *)*param_1;
  if (*(int *)((longlong)puVar3 + (&DAT_180501918)[(char)param_2]) == 0) {
    return;
  }
  uVar2 = *(uint *)param_1[1];
  uVar6 = (ulonglong)*(byte *)((longlong)puVar3 + (&DAT_180501938)[(char)param_2]);
  if (uVar6 < 0x21) {
    iVar9 = 0xf;
    if ((0x111c1c000U >> (uVar6 & 0x3f) & 1) == 0) {
      if (uVar6 != 10) goto LAB_18010a0c5;
      iVar9 = 0xc;
    }
  }
  else {
LAB_18010a0c5:
    iVar9 = 8;
  }
  uVar8 = 0;
  if (uVar2 < 4) {
    uVar8 = *(ushort *)((longlong)puVar3 + (&DAT_180501958)[(char)param_2]) >>
            ((byte)uVar2 * '\x04' & 0x1f) & 0xf;
  }
  iVar9 = uVar8 + iVar9 * uVar2 + *(int *)((longlong)puVar3 + (&DAT_180501918)[(char)param_2]);
  if (iVar9 == *(int *)param_1[2]) {
    return;
  }
  bVar10 = uVar2 < 8;
  uVar8 = 1 << ((byte)uVar2 & 0x1f);
  bVar11 = ((byte)puVar3[0x1a] & uVar8) != 0;
  if (param_2 < 3) {
    if ((((bVar11 && bVar10) && ((uVar8 & *(byte *)((longlong)puVar3 + 0xd5)) != 0)) &&
        ((*(byte *)((longlong)puVar3 + 0x6a) < 0x19 &&
         ((((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0x6a) & 0x1f) & 1) != 0 &&
           ((byte)puVar3[0x38] < 0x19)) && ((0x1c1c000U >> ((byte)puVar3[0x38] & 0x1f) & 1) != 0))))
        )) || ((uVar2 < puVar3[0x2e] &&
               ((7 < uVar2 || ((*(byte *)((longlong)puVar3 + 0xd5) & uVar8) == 0)))))) {
      uVar4 = puVar3[1];
      uVar7 = uVar4;
    }
    else {
      uVar4 = puVar3[1];
      uVar7 = uVar4 + 2;
    }
    if (((!bVar11 || !bVar10) || ((uVar8 & *(byte *)((longlong)puVar3 + 0xda)) == 0)) ||
       ((0x18 < *(byte *)((longlong)puVar3 + 0x6a) ||
        ((((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0x6a) & 0x1f) & 1) == 0 ||
          (0x18 < *(byte *)((longlong)puVar3 + 0xe3))) ||
         ((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0xe3) & 0x1f) & 1) == 0)))))) {
      if (puVar3[0x33] <= uVar2) {
LAB_18010a051:
        uVar4 = (uVar4 + puVar3[3]) - 2;
        goto LAB_18010a061;
      }
      if (uVar2 < 8) {
        bVar1 = *(byte *)((longlong)puVar3 + 0xda);
joined_r0x00018010a04f:
        if ((uVar8 & bVar1) != 0) goto LAB_18010a051;
      }
    }
  }
  else {
    if (((((bVar11 && bVar10) && ((uVar8 & *(byte *)((longlong)puVar3 + 0xd7)) != 0)) &&
         (*(byte *)((longlong)puVar3 + 0x6a) < 0x19)) &&
        ((((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0x6a) & 0x1f) & 1) != 0 &&
          (*(byte *)((longlong)puVar3 + 0xe1) < 0x19)) &&
         ((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0xe1) & 0x1f) & 1) != 0)))) ||
       ((uVar2 < puVar3[0x30] &&
        ((7 < uVar2 || ((*(byte *)((longlong)puVar3 + 0xd7) & uVar8) == 0)))))) {
      uVar4 = *puVar3;
      uVar7 = uVar4;
    }
    else {
      uVar4 = *puVar3;
      uVar7 = uVar4 + 2;
    }
    if (((((!bVar11 || !bVar10) || ((uVar8 & (byte)puVar3[0x36]) == 0)) ||
         (0x18 < *(byte *)((longlong)puVar3 + 0x6a))) ||
        (((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0x6a) & 0x1f) & 1) == 0 ||
         (0x18 < *(byte *)((longlong)puVar3 + 0xe2))))) ||
       ((0x1c1c000U >> (*(byte *)((longlong)puVar3 + 0xe2) & 0x1f) & 1) == 0)) {
      if (puVar3[0x31] <= uVar2) goto LAB_18010a051;
      if (uVar2 < 8) {
        bVar1 = (byte)puVar3[0x36];
        goto joined_r0x00018010a04f;
      }
    }
  }
  uVar4 = uVar4 + puVar3[3];
LAB_18010a061:
  iVar5 = 2;
  if (uVar7 <= uVar4 && uVar4 - uVar7 != 0) {
    iVar5 = uVar4 - uVar7;
  }
  FUN_18010a0d0(param_1[3],*(undefined4 *)param_1[4],*(undefined4 *)param_1[5],param_1[6],puVar3,
                param_2,*(int *)param_1[2],iVar9,iVar5,2,6,0,uVar7,0);
  return;
}

