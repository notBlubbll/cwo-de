=== FUN_1801b2a40 @ 1801b2a40  (size 280) === (GhidraScript)

void FUN_1801b2a40(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined8 uStack_30;

  lVar1 = param_1 + 0x1008;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x1054) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x1054) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    if (*(char *)(param_1 + 0x10a0) == '\x01') {
      _Mtx_unlock(lVar1);
      return;
    }
    *(undefined1 *)(param_1 + 0x10a0) = 1;
    _Cnd_broadcast(param_1 + 0x1058);
    _Mtx_unlock(lVar1);
    lVar1 = *(longlong *)(param_1 + 0x1000);
    if (lVar1 != 0) {
      lVar4 = param_1 + 8;
      lVar5 = 0;
      do {
        iVar2 = *(int *)(lVar4 + lVar5);
        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(1);
        }
        iVar3 = _Thrd_id();
        if (iVar2 == iVar3) goto LAB_1801b2b26;
        local_38 = ((undefined8 *)(lVar4 + lVar5))[-1];
        uStack_30 = *(undefined8 *)(lVar4 + lVar5);
        iVar2 = _Thrd_join(&local_38,0);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(2);
        }
        *(undefined8 *)(param_1 + lVar5) = 0;
        *(undefined4 *)(lVar4 + lVar5) = 0;
        lVar5 = lVar5 + 0x10;
      } while (lVar1 << 4 != lVar5);
    }
    return;
  }
LAB_1801b2b26:
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)
=== FUN_180150770 @ 180150770  (size 1039) === (GhidraScript)

void FUN_180150770(longlong param_1,char param_2)

{
  void **ppvVar1;
  undefined8 uVar2;
  void *_Dst;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  void *pvVar9;
  longlong lVar10;
  size_t sVar11;
  longlong lVar12;
  void *pvVar13;
  undefined1 local_88 [16];
  longlong local_78;
  undefined1 local_70;
  longlong local_68;
  void *local_60;
  void *local_58;
  longlong local_50;
  undefined8 local_48;

  local_48 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x101cb0d0) == 0) {
    return;
  }
  FUN_1802b0a00(param_1 + 0x1027ef8);
  if (param_2 == '\0') {
    uVar6 = _Query_perf_frequency();
    uVar8 = _Query_perf_counter();
    if (uVar6 == 10000000) {
      lVar10 = uVar8 * 100;
    }
    else if (uVar6 == 24000000) {
      lVar10 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar8 / 24000000) * 1000000000;
    }
    else {
      if ((uVar8 | uVar6) >> 0x20 == 0) {
        uVar7 = (uVar8 & 0xffffffff) / (uVar6 & 0xffffffff);
        uVar8 = (uVar8 & 0xffffffff) % (uVar6 & 0xffffffff);
      }
      else {
        uVar7 = (longlong)uVar8 / (longlong)uVar6;
        uVar8 = (longlong)uVar8 % (longlong)uVar6;
      }
      uVar8 = uVar8 * 1000000000;
      if ((uVar6 | uVar8) >> 0x20 == 0) {
        uVar8 = (uVar8 & 0xffffffff) / (uVar6 & 0xffffffff);
      }
      else {
        uVar8 = (longlong)uVar8 / (longlong)uVar6;
      }
      lVar10 = uVar8 + uVar7 * 1000000000;
    }
    lVar5 = *(longlong *)(param_1 + 0x101cb0b0);
    if ((longlong)local_58 - (longlong)local_60 == *(longlong *)(param_1 + 0x101cb0b8) - lVar5) {
      if (local_60 != local_58) {
        lVar12 = 0;
        do {
          if ((*(int *)((longlong)local_60 + lVar12) != *(int *)(lVar5 + lVar12)) ||
             (*(undefined1 (*) [32])((longlong)local_60 + lVar12 + 4) !=
              *(undefined1 (*) [32])(lVar5 + 4 + lVar12))) goto LAB_1801508e0;
          lVar3 = lVar12 + 0x24;
          lVar12 = lVar12 + 0x24;
        } while ((void *)((longlong)local_60 + lVar3) != local_58);
      }
      if ((ulonglong)(lVar10 / 1000000) < *(ulonglong *)(param_1 + 0x101cb0c8))
      goto joined_r0x000180150919;
    }
LAB_1801508e0:
    lVar5 = *(longlong *)(param_1 + 0x101cb0d0);
    iVar4 = _Mtx_trylock(lVar5);
    if (iVar4 == 0) {
      if (*(char *)(lVar5 + 0xb8) == '\0') {
        local_68 = lVar5;
        FUN_18021e5c0(lVar5 + 0x98,&local_60);
        lVar5 = local_68;
        ppvVar1 = (void **)(param_1 + 0x101cb0b0);
        _Cnd_signal(local_68 + 0x50);
        _Mtx_unlock(lVar5);
        pvVar9 = local_60;
        if (ppvVar1 != &local_60) {
          uVar8 = (longlong)local_58 - (longlong)local_60;
          uVar6 = ((longlong)uVar8 >> 2) * -0x71c71c71c71c71c7;
          _Dst = *(void **)(param_1 + 0x101cb0b0);
          if ((ulonglong)(*(longlong *)(param_1 + 0x101cb0c0) - (longlong)_Dst) < uVar8) {
            FUN_1801fd090(ppvVar1,uVar6);
            pvVar13 = *ppvVar1;
            memmove(pvVar13,pvVar9,uVar8);
            pvVar13 = (void *)((longlong)pvVar13 + uVar8);
          }
          else {
            sVar11 = *(longlong *)(param_1 + 0x101cb0b8) - (longlong)_Dst;
            lVar5 = uVar6 + ((longlong)sVar11 >> 2) * 0x71c71c71c71c71c7;
            if (uVar6 < (ulonglong)(((longlong)sVar11 >> 2) * -0x71c71c71c71c71c7) || lVar5 == 0) {
              pvVar13 = (void *)((longlong)_Dst + uVar8);
              memmove(_Dst,local_60,uVar8);
            }
            else {
              memmove(_Dst,local_60,sVar11);
              pvVar13 = *(void **)(param_1 + 0x101cb0b8);
              memmove(pvVar13,(void *)((longlong)pvVar9 + sVar11),uVar8 - sVar11);
              pvVar13 = (void *)((longlong)pvVar13 + lVar5 * 0x24);
            }
          }
          *(void **)(param_1 + 0x101cb0b8) = pvVar13;
        }
        *(ulonglong *)(param_1 + 0x101cb0c8) = lVar10 / 1000000 + 5000;
      }
      else {
        _Mtx_unlock(lVar5);
      }
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 0x101cb0d0);
    local_88 = (undefined1  [16])0x0;
    local_78 = 0;
    lVar10 = (longlong)local_58 - (longlong)local_60;
    if (lVar10 != 0) {
      uVar8 = ((longlong)local_58 - (longlong)local_60 >> 2) * -0x71c71c71c71c71c7;
      if (0x71c71c71c71c71c < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1801ea8a0();
      }
      if (uVar8 < 0x72) {
        pvVar9 = (void *)FUN_1804d5294(lVar10);
      }
      else {
        lVar5 = FUN_1804d5294(lVar10 + 0x27);
        pvVar9 = (void *)(lVar5 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar9 - 8) = lVar5;
      }
      local_88._0_8_ = pvVar9;
      local_78 = lVar10 + (longlong)pvVar9;
      sVar11 = (longlong)local_58 - (longlong)local_60;
      memmove(pvVar9,local_60,sVar11);
      local_88._8_8_ = sVar11 + (longlong)pvVar9;
    }
    local_70 = 1;
    FUN_1801c3570(uVar2,local_88);
  }
joined_r0x000180150919:
  if (local_60 != (void *)0x0) {
    pvVar9 = local_60;
    if ((0xfff < (ulonglong)(local_50 - (longlong)local_60)) &&
       (pvVar9 = *(void **)((longlong)local_60 + -8),
       0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  return;
}

 (GhidraScript)
=== FUN_1801b2960 @ 1801b2960  (size 220) === (GhidraScript)

void FUN_1801b2960(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 uStack_20;

  iVar4 = _Mtx_lock();
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    if ((*(char *)(param_1 + 0xc0) == '\0') && (*(char *)(param_2 + 4) == '\x01')) {
      *(undefined8 *)(param_1 + 0xb8) = param_2[4];
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = *param_2;
      *(undefined8 *)(param_1 + 0xa0) = uVar1;
      *(undefined8 *)(param_1 + 0xa8) = uVar2;
      *(undefined8 *)(param_1 + 0xb0) = uVar3;
    }
    *(undefined1 *)(param_1 + 0xc0) = 1;
    _Cnd_signal(param_1 + 0x50);
    _Mtx_unlock(param_1);
    iVar4 = *(int *)(param_1 + 0x130);
    if (iVar4 != 0) {
      iVar5 = _Thrd_id();
      if (iVar4 == iVar5) goto LAB_1801b2a17;
      local_28 = *(undefined8 *)(param_1 + 0x128);
      uStack_20 = *(undefined8 *)(param_1 + 0x130);
      iVar4 = _Thrd_join(&local_28,0);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(2);
      }
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    return;
  }
LAB_1801b2a17:
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)
=== FUN_1801eb5a0 @ 1801eb5a0  (size 330) === (GhidraScript)

void FUN_1801eb5a0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;

  uVar4 = *(longlong *)(param_1 + 0x4f18) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x4f10) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x4f30) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x4f28) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x4f48) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x4f40) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x4f60) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x4f58) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  return;
}

 (GhidraScript)
=== FUN_1801eb440 @ 1801eb440  (size 330) === (GhidraScript)

void FUN_1801eb440(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;

  uVar4 = *(longlong *)(param_1 + 0x39e0) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x39d8) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x39f8) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x39f0) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x3a10) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3a08) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  uVar4 = *(longlong *)(param_1 + 0x3a28) + 0x3f;
  if (0x3f < uVar4) {
    lVar3 = 0;
    do {
      LOCK();
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3a20) + lVar3);
      lVar2 = *plVar1;
      *plVar1 = 0;
      UNLOCK();
      if (lVar2 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar3 = lVar3 + 8;
    } while ((uVar4 >> 6) * 8 != lVar3);
  }
  return;
}

 (GhidraScript)