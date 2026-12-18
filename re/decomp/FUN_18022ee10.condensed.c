// FUN_18022ee10 @ 18022ee10 size 704
ulonglong FUN_18022ee10(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  longlong lVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar5 = *(uint *)(param_1 + 0x301908);
  if (uVar5 != 0xffffffff) {
    uVar12 = 0xffffffff;
    do {
      puVar11 = (uint *)((ulonglong)uVar5 * 0x180c0);
      lVar10 = (longlong)puVar11 + param_1 + 0x18028;
      iVar3 = _Mtx_lock(lVar10);
      if (iVar3 != 0) goto LAB_18022f0a2;
      puVar11 = (uint *)((longlong)puVar11 + param_1);
      if (puVar11[0x601d] == 0x7fffffff) goto LAB_18022f0ac;
      if ((puVar11[0x6005] == 2) && (puVar11[0x6006] == 0)) {
        uVar12 = *puVar11;
        uVar4 = ((ulonglong)(uVar12 >> 1) ^ CONCAT44(uVar12,puVar11[1])) * -0xae502812aa7333;
        lVar7 = (uVar4 >> 0x21 ^ uVar4) * -0x3b314601e57a13ad;
        lVar6 = 0;
        goto LAB_18022ef19;
      }
      if (uVar12 == 0xffffffff) {
        uVar12 = uVar5;
      }
      _Mtx_unlock(lVar10);
      uVar5 = puVar11[0x6007];
    } while (uVar5 != 0xffffffff);
    if (uVar12 != 0xffffffff) {
      lVar10 = param_1 + (ulonglong)uVar12 * 0x180c0 + 0x18028;
      iVar3 = _Mtx_lock(lVar10);
      if (iVar3 == 0) {
        param_1 = param_1 + (ulonglong)uVar12 * 0x180c0;
        if (*(int *)(param_1 + 0x18074) == 0x7fffffff) goto LAB_18022f0cf;
        if (((PSRWLOCK)*param_2 != (PSRWLOCK)0x0) && (*(char *)(param_2 + 1) != '\0')) {
          ReleaseSRWLockExclusive((PSRWLOCK)*param_2);
          *(undefined1 *)(param_2 + 1) = 0;
          while ((*(int *)(param_1 + 0x18014) != 2 || (*(int *)(param_1 + 0x18018) != 0))) {
            _Cnd_wait(param_1 + 0x18078,lVar10);
          }
          uVar5 = 0xffffffff;
          goto LAB_18022f082;
        }
      }
      else {
LAB_18022f0a2:
        std::_Throw_Cpp_error(5);
LAB_18022f0ac:
        puVar11[0x601d] = 0x7ffffffe;
        std::_Throw_Cpp_error(6);
      }
      FUN_1801233f0(1);
LAB_18022f0cf:
      *(undefined4 *)(param_1 + 0x18074) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
  }
  uVar5 = 0xffffffff;
  goto LAB_18022f091;
LAB_18022ef19:
  do {
    uVar4 = (ulonglong)(((uint)((ulonglong)lVar7 >> 0x21) ^ (uint)lVar7) + (int)lVar6 & 0x3f);
    iVar3 = *(int *)(param_1 + 0x301800 + uVar4 * 4);
    if ((longlong)iVar3 != -2) {
      if (iVar3 == -1) break;
      lVar8 = (longlong)iVar3 * 0x180c0;
      if (((*(char *)(param_1 + 0x18010 + lVar8) == '\x01') &&
          (puVar9 = (uint *)(lVar8 + param_1), *puVar9 == uVar12)) && (puVar9[1] == puVar11[1])) {
        *(undefined4 *)(param_1 + 0x301800 + uVar4 * 4) = 0xfffffffe;
        *(undefined1 *)(puVar9 + 0x6004) = 0;
        puVar9[0x6005] = 0;
        break;
      }
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x40);
  uVar12 = puVar11[0x6007];
  uVar1 = puVar11[0x6008];
  if ((ulonglong)uVar12 != 0xffffffff) {
    *(uint *)(param_1 + 0x18020 + (ulonglong)uVar12 * 0x180c0) = uVar1;
  }
  if (uVar1 != 0xffffffff) {
    *(uint *)(param_1 + 0x1801c + (ulonglong)uVar1 * 0x180c0) = uVar12;
  }
  if (*(uint *)(param_1 + 0x301904) == uVar5) {
    *(uint *)(param_1 + 0x301904) = uVar1;
  }
  if (*(uint *)(param_1 + 0x301908) == uVar5) {
    *(uint *)(param_1 + 0x301908) = puVar11[0x6007];
  }
  puVar11[0x6007] = 0xffffffff;
  puVar11[0x6008] = 0xffffffff;
  *(undefined1 *)(puVar11 + 0x6004) = 0;
  puVar11[0x6005] = 0;
LAB_18022f082:
  _Mtx_unlock(lVar10);
LAB_18022f091:
  return (ulonglong)uVar5;
}
