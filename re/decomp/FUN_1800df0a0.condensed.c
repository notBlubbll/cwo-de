// FUN_1800df0a0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1800df0a0 @ 1800df0a0  (size 507) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1800df0a0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Memory;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  void *pvVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  
  iVar19 = _Mtx_lock();
  if (iVar19 != 0) {
    std::_Throw_Cpp_error(5);
LAB_1800df288:
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) goto LAB_1800df288;
  uVar24 = *(ulonglong *)(param_1 + 0x58);
  uVar21 = *(ulonglong *)(param_1 + 0x60);
  if (uVar24 < uVar21) goto LAB_1800df25b;
  uVar25 = 4;
  if (uVar21 != 0) {
    uVar25 = uVar21 * 2;
  }
  if (uVar25 <= uVar21) goto LAB_1800df25b;
  pvVar20 = operator_new(-(ulonglong)(uVar25 >> 0x3e != 0) | uVar25 * 4);
  _Memory = *(void **)(param_1 + 0x50);
  if (uVar24 == 0) {
    if (_Memory != (void *)0x0) goto LAB_1800df247;
    uVar24 = 0;
  }
  else {
    uVar21 = 0;
    if ((3 < uVar24) && (0x7f < (ulonglong)((longlong)pvVar20 - (longlong)_Memory))) {
      if (uVar24 < 0x20) {
        uVar22 = 0;
      }
      else {
        uVar21 = uVar24 & 0xffffffffffffffe0;
        uVar22 = 0;
        do {
          puVar1 = (undefined8 *)((longlong)_Memory + uVar22 * 4);
          uVar4 = puVar1[1];
          uVar5 = puVar1[2];
          uVar6 = puVar1[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar22 * 4 + 0x20);
          uVar7 = *puVar2;
          uVar8 = puVar2[1];
          uVar9 = puVar2[2];
          uVar10 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar22 * 4 + 0x40);
          uVar11 = *puVar2;
          uVar12 = puVar2[1];
          uVar13 = puVar2[2];
          uVar14 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar22 * 4 + 0x60);
          uVar15 = *puVar2;
          uVar16 = puVar2[1];
          uVar17 = puVar2[2];
          uVar18 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)pvVar20 + uVar22 * 4);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          puVar1 = (undefined8 *)((longlong)pvVar20 + uVar22 * 4 + 0x20);
          *puVar1 = uVar7;
          puVar1[1] = uVar8;
          puVar1[2] = uVar9;
          puVar1[3] = uVar10;
          puVar1 = (undefined8 *)((longlong)pvVar20 + uVar22 * 4 + 0x40);
          *puVar1 = uVar11;
          puVar1[1] = uVar12;
          puVar1[2] = uVar13;
          puVar1[3] = uVar14;
          puVar1 = (undefined8 *)((longlong)pvVar20 + uVar22 * 4 + 0x60);
          *puVar1 = uVar15;
          puVar1[1] = uVar16;
          puVar1[2] = uVar17;
          puVar1[3] = uVar18;
          uVar22 = uVar22 + 0x20;
        } while (uVar21 != uVar22);
        if (uVar24 == uVar21) goto LAB_1800df247;
        uVar22 = uVar21;
        if ((uVar24 & 0x1c) == 0) goto LAB_1800df1e8;
      }
      uVar21 = uVar24 & 0xfffffffffffffffc;
      do {
        puVar1 = (undefined8 *)((longlong)_Memory + uVar22 * 4);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)pvVar20 + uVar22 * 4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        uVar22 = uVar22 + 4;
      } while (uVar21 != uVar22);
      if (uVar24 == uVar21) goto LAB_1800df247;
    }
LAB_1800df1e8:
    uVar23 = uVar21;
    for (uVar22 = uVar24 & 3; uVar22 != 0; uVar22 = uVar22 - 1) {
      *(undefined4 *)((longlong)pvVar20 + uVar23 * 4) =
           *(undefined4 *)((longlong)_Memory + uVar23 * 4);
      uVar23 = uVar23 + 1;
    }
    if (uVar21 - uVar24 < 0xfffffffffffffffd) {
      do {
        *(undefined4 *)((longlong)pvVar20 + uVar23 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar23 * 4);
        *(undefined4 *)((longlong)pvVar20 + uVar23 * 4 + 4) =
             *(undefined4 *)((longlong)_Memory + uVar23 * 4 + 4);
        *(undefined4 *)((longlong)pvVar20 + uVar23 * 4 + 8) =
             *(undefined4 *)((longlong)_Memory + uVar23 * 4 + 8);
        *(undefined4 *)((longlong)pvVar20 + uVar23 * 4 + 0xc) =
             *(undefined4 *)((longlong)_Memory + uVar23 * 4 + 0xc);
        uVar23 = uVar23 + 4;
      } while (uVar24 != uVar23);
    }
LAB_1800df247:
    free(_Memory);
    uVar24 = *(ulonglong *)(param_1 + 0x58);
  }
  *(void **)(param_1 + 0x50) = pvVar20;
  *(ulonglong *)(param_1 + 0x60) = uVar25;
LAB_1800df25b:
  *(ulonglong *)(param_1 + 0x58) = uVar24 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + uVar24 * 4) = param_2;
  _Mtx_unlock(param_1);
  return;
}

