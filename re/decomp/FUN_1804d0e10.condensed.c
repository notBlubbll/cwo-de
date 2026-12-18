// FUN_1804d0e10 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804d0e10 @ 1804d0e10  (size 255) === (GhidraScript)  
INFO  DecompCreate.java> 
undefined4 * FUN_1804d0e10(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *_Memory;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_1 = *param_2;
  uVar4 = 0;
  uVar5 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  pvVar2 = operator_new(0x30);
  *(void **)pvVar2 = pvVar2;
  *(void **)((longlong)pvVar2 + 8) = pvVar2;
  *(void **)(param_1 + 2) = pvVar2;
  *(undefined8 *)(param_1 + 6) = uVar4;
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 7;
  *(undefined8 *)(param_1 + 0xe) = 8;
  *param_1 = 0x3f800000;
  puVar3 = (undefined8 *)operator_new(0x80);
  pvVar1 = *(void **)(param_1 + 6);
  if (*(void **)(param_1 + 10) != pvVar1) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)((longlong)*(void **)(param_1 + 10) - (longlong)pvVar1)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *(undefined8 **)(param_1 + 6) = puVar3;
  *(undefined8 **)(param_1 + 8) = puVar3 + 0x10;
  *(undefined8 **)(param_1 + 10) = puVar3 + 0x10;
  *puVar3 = pvVar2;
  puVar3[1] = pvVar2;
  puVar3[2] = pvVar2;
  puVar3[3] = pvVar2;
  puVar3[4] = pvVar2;
  puVar3[5] = pvVar2;
  puVar3[6] = pvVar2;
  puVar3[7] = pvVar2;
  puVar3[8] = pvVar2;
  puVar3[9] = pvVar2;
  puVar3[10] = pvVar2;
  puVar3[0xb] = pvVar2;
  puVar3[0xc] = pvVar2;
  puVar3[0xd] = pvVar2;
  puVar3[0xe] = pvVar2;
  puVar3[0xf] = pvVar2;
  return param_1;
}

