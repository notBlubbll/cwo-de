/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_1804d28c0 @ 1804d28c0  (size 461) === (GhidraScript)  
undefined4 FUN_1804d28c0(uint param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  char cVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  lVar3 = *param_3;
  uVar1 = *(uint *)(lVar3 + 0x6000000);
  puVar9 = &DAT_18059b2e0;
  if ((((uVar1 <= param_1) && (*(uint *)(lVar3 + 0x6000004) <= param_2)) &&
      (param_1 <= *(int *)(lVar3 + 0x6000008) - 1U)) &&
     (param_2 <= *(int *)(lVar3 + 0x600000c) - 1U)) {
    puVar9 = (undefined2 *)
             (lVar3 + ((ulonglong)(param_2 - *(uint *)(lVar3 + 0x6000004)) * 0x800 +
                      (ulonglong)(param_1 - uVar1)) * 0x18);
  }
  uVar4 = 0;
  if (*(char *)((longlong)puVar9 + 0xf) == ' ') {
    uVar7 = param_1 - 1;
    puVar5 = &DAT_18059b2e0;
    puVar9 = &DAT_18059b2e0;
    if (uVar1 <= uVar7) {
      puVar9 = &DAT_18059b2e0;
      if (((*(uint *)(lVar3 + 0x6000004) <= param_2) &&
          (puVar9 = &DAT_18059b2e0, uVar7 <= *(int *)(lVar3 + 0x6000008) - 1U)) &&
         (puVar9 = &DAT_18059b2e0, param_2 <= *(int *)(lVar3 + 0x600000c) - 1U)) {
        puVar9 = (undefined2 *)
                 (lVar3 + ((ulonglong)(param_2 - *(uint *)(lVar3 + 0x6000004)) * 0x800 +
                          (ulonglong)(uVar7 - uVar1)) * 0x18);
      }
    }
    uVar7 = param_1 + 1;
    if (((uVar1 <= uVar7) && (*(uint *)(lVar3 + 0x6000004) <= param_2)) &&
       ((uVar7 <= *(int *)(lVar3 + 0x6000008) - 1U && (param_2 <= *(int *)(lVar3 + 0x600000c) - 1U))
       )) {
      puVar5 = (undefined2 *)
               (lVar3 + ((ulonglong)(param_2 - *(uint *)(lVar3 + 0x6000004)) * 0x800 +
                        (ulonglong)(uVar7 - uVar1)) * 0x18);
    }
    if (param_1 < uVar1) {
      puVar8 = &DAT_18059b2e0;
      cVar6 = DAT_18059b2ef;
    }
    else {
      uVar7 = param_2 - 1;
      uVar2 = *(uint *)(lVar3 + 0x6000004);
      puVar8 = &DAT_18059b2e0;
      puVar10 = &DAT_18059b2e0;
      if (((uVar2 <= uVar7) &&
          (puVar10 = &DAT_18059b2e0, param_1 <= *(int *)(lVar3 + 0x6000008) - 1U)) &&
         (puVar10 = &DAT_18059b2e0, uVar7 <= *(int *)(lVar3 + 0x600000c) - 1U)) {
        puVar10 = (undefined2 *)
                  (lVar3 + ((ulonglong)(uVar7 - uVar2) * 0x800 + (ulonglong)(param_1 - uVar1)) *
                           0x18);
      }
      cVar6 = *(char *)((longlong)puVar10 + 0xf);
      param_2 = param_2 + 1;
      if (((uVar2 <= param_2) && (param_1 <= *(int *)(lVar3 + 0x6000008) - 1U)) &&
         (param_2 <= *(int *)(lVar3 + 0x600000c) - 1U)) {
        puVar8 = (undefined2 *)
                 (lVar3 + ((ulonglong)(param_2 - uVar2) * 0x800 + (ulonglong)(param_1 - uVar1)) *
                          0x18);
      }
    }
    uVar4 = CONCAT13(*(char *)((longlong)puVar8 + 0xf) == ' ',
                     CONCAT12(cVar6 == ' ',
                              CONCAT11(*(char *)((longlong)puVar5 + 0xf) == ' ',
                                       *(char *)((longlong)puVar9 + 0xf) == ' ')));
  }
  return uVar4;
}

