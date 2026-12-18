// FUN_1804eee48 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804eee48 @ 1804eee48  (size 155) === (GhidraScript)  
INFO  DecompCreate.java> 
undefined8 FUN_1804eee48(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  piVar3 = *(int **)(lVar1 + 0x40);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(lVar1 + 0x50);
  }
  else {
    iVar2 = *piVar3;
    if (iVar2 != 0x1e) goto LAB_1804eeec2;
    piVar3 = (int *)malloc(0x100);
    free((void *)0x0);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    *(undefined8 *)(piVar3 + 2) = *(undefined8 *)(lVar1 + 0x40);
  }
  *piVar3 = 0;
  iVar2 = 0;
  *(int **)(lVar1 + 0x40) = piVar3;
LAB_1804eeec2:
  *(undefined8 *)(piVar3 + (longlong)iVar2 * 2 + 4) = param_1;
  *piVar3 = *piVar3 + 1;
  return 0;
}

