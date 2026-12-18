// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 2e20c0 ; plasma::game::action_use_item(unsigned int slot, bool flag) - item-use dispatch, 200 slots

void FUN_1802e20c0(longlong param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  char cVar8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  undefined **local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  undefined ***local_40;
  
  if (param_2 < 200) {
    cVar4 = FUN_18014d950(param_1);
    lVar7 = param_1 + 0x100ed508;
    if (cVar4 != '\0') {
      lVar7 = param_1 + 0x1029ee10;
    }
    puVar1 = (uint *)(lVar7 + (ulonglong)param_2 * 0x18);
    if ((*(int *)(lVar7 + (ulonglong)param_2 * 0x18) != 0) && (puVar1[1] - 0x95 < 2)) {
      local_88 = puVar1[5];
      local_98 = *(undefined8 *)(puVar1 + 1);
      uStack_90 = *(undefined8 *)(puVar1 + 3);
      FUN_1801925a0(param_1,param_2,&local_98);
      return;
    }
    puVar2 = puVar1 + 1;
    uVar5 = FUN_1800dfe30(puVar2);
    if (((char)param_3 == '\0') && ((uVar5 & 0xfffffffd) == 4)) {
      FUN_18022eb20(param_1,puVar2);
      return;
    }
    if ((uVar5 == 4) || (*puVar2 - 0x57 < 2)) {
      local_a8 = puVar1[5];
      local_b8 = *(undefined8 *)puVar2;
      uStack_b0 = *(undefined8 *)(puVar1 + 3);
      cVar4 = FUN_18014d950(param_1);
      if (cVar4 != '\0') {
        FUN_18018bf70(param_1,&local_b8);
        return;
      }
      local_58 = local_a8;
      local_68 = local_b8;
      uStack_60 = uStack_b0;
      local_78 = std::
                 _Func_impl_no_alloc<class_`public:_void___cdecl_plasma::game::action_use_item(unsigned_int,bool)___ptr64'::`1'::<lambda_1>,void>
                 ::vftable;
      local_40 = &local_78;
      local_70 = param_1;
      FUN_1801580e0(param_1);
      return;
    }
    cVar4 = FUN_18021d6d0(puVar2,param_3);
    lVar7 = FUN_1801611c0(param_1,0);
    if (cVar4 != '\n') {
      iVar6 = FUN_1800dfe30(puVar2);
      if ((((iVar6 == 1) || (iVar6 = FUN_1800dfe30(puVar2), iVar6 == 2)) ||
          (iVar6 = FUN_1800dfe30(puVar2), iVar6 == 3)) ||
         (cVar8 = '\n', (*puVar2 & 0xfffffffe) == 0x5e)) {
        cVar8 = '\n';
        if (1 < *puVar1) {
          cVar8 = (char)*puVar1 + -2;
        }
      }
      if (cVar8 != cVar4) {
        cVar4 = FUN_1802e3b30(puVar2,*(undefined1 *)(lVar7 + 1),*(undefined4 *)(lVar7 + 0x18));
        if (cVar4 == '\0') {
          FUN_180157800(param_1,0x41,DAT_1804fb290,DAT_1804fb290);
          return;
        }
      }
    }
  }
  iVar6 = _Mtx_lock(param_1 + 0x101518a0);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x101518ec) != 0x7fffffff) {
      *(undefined1 *)(param_1 + 0x102952a0) = 1;
      *(uint *)(param_1 + 0x102952a4) = param_2;
      *(uint *)(param_1 + 0x102952a8) = param_3 & 0xff;
      *(int *)(param_1 + 0x10295358) = *(int *)(param_1 + 0x10295358) + 1;
      _Mtx_unlock(param_1 + 0x101518a0);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  *(undefined4 *)(param_1 + 0x101518ec) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

 (GhidraScript)  
