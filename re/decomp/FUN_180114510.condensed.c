// FUN_180114510 @ 180114510 size 735
undefined8
FUN_180114510(longlong *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
             undefined4 *param_5,undefined8 *param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  undefined4 local_9c;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong local_80;
  longlong local_78;
  longlong *local_70;
  ulonglong local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  
  lVar2 = *param_1;
  if ((((ulonglong)(lVar2 << 5) <= param_2) || ((ulonglong)(param_1[1] << 5) <= param_3)) ||
     ((ulonglong)(param_1[2] << 5) <= param_4)) {
    return 0;
  }
  lVar9 = (param_4 >> 5) * lVar2 * param_1[1];
  lVar2 = (param_2 >> 5) * 4 + param_1[4] + (param_3 >> 5) * lVar2 * 4;
  uVar12 = *(uint *)(lVar2 + lVar9 * 4);
  if (uVar12 == 0xffffffff) {
    local_98 = param_4;
    local_90 = param_3;
    local_88 = param_2;
    iVar5 = _Mtx_lock(param_1 + 5);
    if (iVar5 == 0) {
      if (*(int *)((longlong)param_1 + 0x74) != 0x7fffffff) {
        lVar10 = param_1[0x10];
        if (lVar10 == 0) {
          _Mtx_unlock(param_1 + 5);
          *(undefined4 *)(lVar2 + lVar9 * 4) = 0xffffffff;
        }
        else {
          iVar5 = *(int *)(param_1[0xf] + -4 + lVar10 * 4);
          param_1[0x10] = lVar10 + -1;
          *(undefined4 *)(param_1[0xf] + -4 + lVar10 * 4) = 0;
          _Mtx_unlock();
          *(int *)(lVar2 + lVar9 * 4) = iVar5;
          if (iVar5 != -1) {
            local_68 = (ulonglong)((uint)local_98 & 0xffffffe0);
            local_50 = (ulonglong)((uint)local_90 & 0xffffffe0);
            uVar12 = (uint)local_88;
            lVar10 = 0;
            local_60 = 0;
            local_80 = lVar2;
            local_78 = lVar9;
            local_70 = param_1;
            do {
              iVar5 = (int)local_60;
              iVar4 = (int)local_68;
              local_48 = 0;
              local_58 = lVar10;
              do {
                iVar6 = (int)local_50;
                iVar8 = (int)local_48;
                lVar11 = 0;
                do {
                  FUN_1800e05e0(*param_6,&local_9c,
                                (*(int *)param_6[1] - *(int *)param_6[2]) + (uVar12 & 0xffffffe0) +
                                (int)lVar11,
                                (*(int *)param_6[3] + iVar6 + iVar8) - *(int *)param_6[4],
                                *(int *)param_6[5] + iVar5 + iVar4);
                  *(undefined4 *)
                   ((ulonglong)*(uint *)(lVar2 + lVar9 * 4) * 0x20000 + local_70[3] + lVar10 +
                   lVar11 * 4) = local_9c;
                  lVar11 = lVar11 + 1;
                } while (lVar11 != 0x20);
                local_48 = local_48 + 1;
                lVar10 = lVar10 + 0x80;
              } while (local_48 != 0x20);
              local_60 = local_60 + 1;
              lVar10 = local_58 + 0x1000;
            } while (local_60 != 0x20);
            uVar12 = *(uint *)(local_80 + local_78 * 4);
            param_2 = local_88;
            param_3 = local_90;
            param_4 = local_98;
            param_1 = local_70;
            goto LAB_180114594;
          }
        }
        LOCK();
        param_1[0x13] = param_1[0x13] + 1;
        UNLOCK();
        return 0;
      }
    }
    else {
      std::_Throw_Cpp_error(5);
    }
    *(undefined4 *)((longlong)param_1 + 0x74) = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return uVar7;
  }
LAB_180114594:
  uVar1 = *param_5;
  *(undefined4 *)
   (param_1[3] +
   ((ulonglong)(((uint)param_4 & 0x1f) << 10) |
   (ulonglong)(((uint)param_3 & 0x1f) << 5) |
   (ulonglong)((uint)param_2 & 0x1f) | (ulonglong)uVar12 << 0xf) * 4) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}
