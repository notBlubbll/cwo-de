/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_180118720 @ 180118720  (size 469) === (GhidraScript)  
undefined4 FUN_180118720(uint param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  
  lVar3 = *param_3;
  uVar1 = *(uint *)(lVar3 + 0x360);
  puVar9 = &DAT_180587398;
  if ((((uVar1 <= param_1) && (*(uint *)(lVar3 + 0x364) <= param_2)) &&
      (param_1 <= *(int *)(lVar3 + 0x368) - 1U)) && (param_2 <= *(int *)(lVar3 + 0x36c) - 1U)) {
    puVar9 = (undefined *)
             (lVar3 + ((ulonglong)(param_1 - uVar1) +
                      (ulonglong)(param_2 - *(uint *)(lVar3 + 0x364)) * 6) * 0x18);
  }
  uVar4 = 0;
  if (puVar9[0xf] == ' ') {
    uVar7 = param_1 - 1;
    puVar5 = &DAT_180587398;
    puVar9 = &DAT_180587398;
    if (uVar1 <= uVar7) {
      puVar9 = &DAT_180587398;
      if (((*(uint *)(lVar3 + 0x364) <= param_2) &&
          (puVar9 = &DAT_180587398, uVar7 <= *(int *)(lVar3 + 0x368) - 1U)) &&
         (puVar9 = &DAT_180587398, param_2 <= *(int *)(lVar3 + 0x36c) - 1U)) {
        puVar9 = (undefined *)
                 (lVar3 + ((ulonglong)(uVar7 - uVar1) +
                          (ulonglong)(param_2 - *(uint *)(lVar3 + 0x364)) * 6) * 0x18);
      }
    }
    uVar7 = param_1 + 1;
    if (((uVar1 <= uVar7) && (*(uint *)(lVar3 + 0x364) <= param_2)) &&
       ((uVar7 <= *(int *)(lVar3 + 0x368) - 1U && (param_2 <= *(int *)(lVar3 + 0x36c) - 1U)))) {
      puVar5 = (undefined *)
               (lVar3 + ((ulonglong)(uVar7 - uVar1) +
                        (ulonglong)(param_2 - *(uint *)(lVar3 + 0x364)) * 6) * 0x18);
    }
    if (param_1 < uVar1) {
      puVar8 = &DAT_180587398;
      cVar6 = DAT_1805873a7;
    }
    else {
      uVar7 = param_2 - 1;
      uVar2 = *(uint *)(lVar3 + 0x364);
      puVar8 = &DAT_180587398;
      puVar10 = &DAT_180587398;
      if (((uVar2 <= uVar7) && (puVar10 = &DAT_180587398, param_1 <= *(int *)(lVar3 + 0x368) - 1U))
         && (puVar10 = &DAT_180587398, uVar7 <= *(int *)(lVar3 + 0x36c) - 1U)) {
        puVar10 = (undefined *)
                  (lVar3 + ((ulonglong)(param_1 - uVar1) + (ulonglong)(uVar7 - uVar2) * 6) * 0x18);
      }
      cVar6 = puVar10[0xf];
      param_2 = param_2 + 1;
      if (((uVar2 <= param_2) && (param_1 <= *(int *)(lVar3 + 0x368) - 1U)) &&
         (param_2 <= *(int *)(lVar3 + 0x36c) - 1U)) {
        puVar8 = (undefined *)
                 (lVar3 + ((ulonglong)(param_1 - uVar1) + (ulonglong)(param_2 - uVar2) * 6) * 0x18);
      }
    }
    uVar4 = CONCAT13(puVar8[0xf] == ' ',
                     CONCAT12(cVar6 == ' ',CONCAT11(puVar5[0xf] == ' ',puVar9[0xf] == ' ')));
  }
  return uVar4;
}

