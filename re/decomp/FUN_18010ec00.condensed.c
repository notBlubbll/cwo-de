/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_18010ec00 @ 18010ec00  (size 381) === (GhidraScript)  
/* WARNING: Type propagation algorithm not settling */

void FUN_18010ec00(longlong *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = *param_1;
  bVar1 = *(byte *)(lVar2 + 0x1d);
  if (bVar1 == 0xf) {
    iVar3 = *(int *)(lVar2 + 0xc) - (param_3 >> 1);
    iVar4 = *(int *)(lVar2 + 8) - (param_3 >> 1);
  }
  else {
    param_3 = param_3 >> 1;
    if ((bVar1 & 1) != 0) {
      FUN_180110440(param_1[1],*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],param_1[4],
                    *(int *)(lVar2 + 8) - param_3,*(int *)(lVar2 + 0xc) - param_3,param_2,param_3,
                    param_3,param_4);
      lVar2 = *param_1;
      bVar1 = *(byte *)(lVar2 + 0x1d);
    }
    if ((bVar1 & 2) != 0) {
      FUN_180110440(param_1[1],*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],param_1[4],
                    *(undefined4 *)(lVar2 + 8),*(int *)(lVar2 + 0xc) - param_3,param_2,param_3,
                    param_3,param_4);
      lVar2 = *param_1;
      bVar1 = *(byte *)(lVar2 + 0x1d);
    }
    if ((bVar1 & 4) != 0) {
      FUN_180110440(param_1[1],*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],param_1[4],
                    *(int *)(lVar2 + 8) - param_3,*(undefined4 *)(lVar2 + 0xc),param_2,param_3,
                    param_3,param_4);
      lVar2 = *param_1;
      bVar1 = *(byte *)(lVar2 + 0x1d);
    }
    if ((bVar1 & 8) == 0) {
      return;
    }
    iVar4 = *(int *)(lVar2 + 8);
    iVar3 = *(int *)(lVar2 + 0xc);
  }
  FUN_180110440(param_1[1],*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],param_1[4],iVar4,
                iVar3,param_2,param_3,param_3,param_4);
  return;
}

