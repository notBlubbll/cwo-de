=== FUN_18015aa50 @ 18015aa50  (size 398) === (GhidraScript)

void FUN_18015aa50(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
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
  int iVar18;
  longlong lVar19;

  if (*(longlong *)(param_1 + 0x100977a8) != *(longlong *)(param_1 + 0x100977a0)) {
    iVar18 = _Mtx_lock(param_1 + 0x10087f28);
    if (iVar18 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x10087f74) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x10087f74) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar19 = 0;
    do {
      *(undefined4 *)(param_1 + 0x10092708 + lVar19) =
           *(undefined4 *)(param_1 + 0x1008d590 + lVar19);
      puVar1 = (undefined8 *)(param_1 + 0x1008d570 + lVar19);
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar2 = (undefined8 *)(param_1 + 0x100926e8 + lVar19);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      puVar1 = (undefined8 *)(param_1 + 0x1008d550 + lVar19);
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar2 = (undefined8 *)(param_1 + 0x100926c8 + lVar19);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      puVar1 = (undefined8 *)(param_1 + 0x1008d530 + lVar19);
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar2 = (undefined8 *)(param_1 + 0x100926a8 + lVar19);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      puVar1 = (undefined8 *)(param_1 + 0x1008d4b0 + lVar19);
      uVar3 = *puVar1;
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      puVar1 = (undefined8 *)(param_1 + 0x1008d4d0 + lVar19);
      uVar7 = *puVar1;
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      puVar1 = (undefined8 *)(param_1 + 0x1008d4f0 + lVar19);
      uVar11 = *puVar1;
      uVar12 = puVar1[1];
      uVar13 = puVar1[2];
      uVar14 = puVar1[3];
      puVar1 = (undefined8 *)(param_1 + 0x1008d510 + lVar19);
      uVar15 = puVar1[1];
      uVar16 = puVar1[2];
      uVar17 = puVar1[3];
      puVar2 = (undefined8 *)(param_1 + 0x10092688 + lVar19);
      *puVar2 = *puVar1;
      puVar2[1] = uVar15;
      puVar2[2] = uVar16;
      puVar2[3] = uVar17;
      puVar1 = (undefined8 *)(param_1 + 0x10092668 + lVar19);
      *puVar1 = uVar11;
      puVar1[1] = uVar12;
      puVar1[2] = uVar13;
      puVar1[3] = uVar14;
      puVar1 = (undefined8 *)(param_1 + 0x10092648 + lVar19);
      *puVar1 = uVar7;
      puVar1[1] = uVar8;
      puVar1[2] = uVar9;
      puVar1[3] = uVar10;
      puVar1 = (undefined8 *)(param_1 + 0x10092628 + lVar19);
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      FUN_1801ba030(param_1 + 0x10092710 + lVar19,param_1 + 0x1008d598 + lVar19);
      *(undefined2 *)(param_1 + 0x10092898 + lVar19) =
           *(undefined2 *)(param_1 + 0x1008d720 + lVar19);
      lVar19 = lVar19 + 0x278;
    } while (lVar19 != 0x5178);
    *(undefined8 *)(param_1 + 0x100977a8) = *(undefined8 *)(param_1 + 0x100977a0);
    _Mtx_unlock(param_1 + 0x10087f28);
  }
  FUN_18015a8a0(param_1);
  return;
}

 (GhidraScript)
=== FUN_18015fac0 @ 18015fac0  (size 508) === (GhidraScript)

void FUN_18015fac0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  ulonglong _Size;
  size_t _Size_00;
  longlong lVar4;
  ulonglong uVar5;
  void *pvVar6;

  lVar1 = param_1 + 0x10088018;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088064) != 0x7fffffff) {
    if (*(longlong *)(param_1 + 0x100d2bd0) == *(longlong *)(param_1 + 0x100d2bc8)) {
      _Mtx_unlock(lVar1);
      return;
    }
    memcpy((void *)(param_1 + 0x100cfd30),(void *)(param_1 + 0x100cce98),0x1600);
    lVar4 = 0;
    do {
      FUN_180393be0(param_1 + 0x100d1330 + lVar4 * 0x18,lVar4 * 0x18 + param_1 + 0x100ce498);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x40);
    memcpy((void *)(param_1 + 0x100d1930),(void *)(param_1 + 0x100cea98),0x1280);
    puVar2 = (undefined8 *)(param_1 + 0x100d2bb0);
    _Src = *(void **)(param_1 + 0x100cfd18);
    _Size = *(longlong *)(param_1 + 0x100cfd20) - (longlong)_Src;
    uVar5 = ((longlong)_Size >> 3) * -0x3333333333333333;
    _Dst = *(void **)(param_1 + 0x100d2bb0);
    if ((ulonglong)(*(longlong *)(param_1 + 0x100d2bc0) - (longlong)_Dst) < _Size) {
      FUN_1801ee920(puVar2,uVar5);
      pvVar6 = (void *)*puVar2;
      memmove(pvVar6,_Src,_Size);
      pvVar6 = (void *)((longlong)pvVar6 + _Size);
    }
    else {
      _Size_00 = *(longlong *)(param_1 + 0x100d2bb8) - (longlong)_Dst;
      lVar4 = uVar5 + ((longlong)_Size_00 >> 3) * 0x3333333333333333;
      if (uVar5 < (ulonglong)(((longlong)_Size_00 >> 3) * -0x3333333333333333) || lVar4 == 0) {
        pvVar6 = (void *)((longlong)_Dst + _Size);
        memmove(_Dst,_Src,_Size);
      }
      else {
        memmove(_Dst,_Src,_Size_00);
        pvVar6 = *(void **)(param_1 + 0x100d2bb8);
        memmove(pvVar6,(void *)((longlong)_Src + _Size_00),_Size - _Size_00);
        pvVar6 = (void *)(lVar4 * 0x28 + (longlong)pvVar6);
      }
    }
    *(void **)(param_1 + 0x100d2bb8) = pvVar6;
    *(undefined8 *)(param_1 + 0x100d2bd0) = *(undefined8 *)(param_1 + 0x100d2bc8);
    _Mtx_unlock(lVar1);
    FUN_180482a30(param_1 + 0x101b15b0,puVar2);
    return;
  }
  *(undefined4 *)(param_1 + 0x10088064) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)