// FUN_1804c2450 -- real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17), decompiled 2026-12-03 via DecompCreate.java (engine-2 study: callee of FUN_1804a1ce0 / its callers)
INFO  DecompCreate.java> === FUN_1804c2450 @ 1804c2450  (size 595) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1804c2450(longlong param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_53318 [16];
  int iStack_53308;
  undefined8 local_1a30;
  undefined8 uStack_1a28;
  undefined8 local_1a20;
  undefined1 local_1a18 [1544];
  undefined1 local_1410 [1160];
  undefined1 local_f88 [3888];
  longlong local_58;
  int *local_50;
  longlong local_48;
  int *local_40;
  undefined8 local_38;
  undefined4 uVar10;
  
  local_38 = 0xfffffffffffffffe;
  local_40 = *(int **)(param_1 + 8);
  local_50 = *(int **)(param_1 + 0x10);
  local_58 = DAT_18061d600;
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0618) = *(int *)(DAT_18061d600 + 0x100f0618) + 1;
  UNLOCK();
  local_48 = param_1;
  FUN_1804ceec0(auStack_53318);
  lVar9 = local_48 + 0x30;
  cVar6 = FUN_1804a1ce0(local_40,auStack_53318,*(undefined4 *)(local_48 + 0x20),
                        *(undefined4 *)(local_48 + 0x24),*(undefined4 *)(local_48 + 0x28),lVar9);
  uVar10 = (undefined4)((ulonglong)lVar9 >> 0x20);
  if (cVar6 != '\0') {
    uVar2 = *(undefined4 *)(local_48 + 0x28);
    uVar3 = *(undefined4 *)(local_48 + 0x20);
    uVar4 = *(undefined4 *)(local_48 + 0x24);
    local_50[2] = 0;
    local_50[3] = 0;
    LOCK();
    iVar7 = *local_50;
    *local_50 = 0;
    UNLOCK();
    if (iVar7 != 0) {
      uVar8 = __acrt_iob_func(2);
      FUN_1800a96d0(uVar8,
                    "[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u failed_attempts=%u\n"
                    ,uVar3,uVar4,uVar2,CONCAT44(uVar10,iVar7));
    }
    piVar5 = local_50;
    piVar1 = local_50 + 0x14c96;
    iVar7 = _Mtx_lock(piVar1);
    if (iVar7 == 0) {
      local_40 = piVar1;
      if (piVar5[0x14ca9] != 0x7fffffff) {
        if (piVar5[0x14967] != -1) {
          FUN_1800df0a0(&DAT_18072ef68);
        }
        piVar5[0x14967] = iStack_53308;
        iStack_53308 = 0xffffffff;
        *(undefined8 *)(piVar5 + 0x14968) = local_1a30;
        *(undefined8 *)(piVar5 + 0x1496a) = uStack_1a28;
        *(undefined8 *)(piVar5 + 0x1496c) = local_1a20;
        memcpy(piVar5 + 0x1496e,local_1a18,0x608);
        memcpy(piVar5 + 0x14af0,local_1410,0x488);
        memcpy(piVar5 + 0x14c12,local_f88,0x208);
        *(undefined8 *)(piVar5 + 0x14cac) = *(undefined8 *)(local_48 + 0x238);
        *(undefined1 *)(piVar5 + 0x14c94) = 1;
        _Mtx_unlock(local_40);
        goto LAB_1804c2685;
      }
    }
    else {
      std::_Throw_Cpp_error(5);
    }
    piVar5[0x14ca9] = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
  }
  FUN_1804b20b0(local_40,local_50,*(undefined4 *)(local_48 + 0x20),*(undefined4 *)(local_48 + 0x24),
                *(undefined4 *)(local_48 + 0x28),"refresh");
LAB_1804c2685:
  LOCK();
  *(int *)(local_58 + 0x100f0618) = *(int *)(local_58 + 0x100f0618) + -1;
  UNLOCK();
  return;
}

 (GhidraScript)  
