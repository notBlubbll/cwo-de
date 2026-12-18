// FUN_1804c1ec0 -- real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17), decompiled 2026-12-03 via DecompCreate.java (engine-2 study: callee of FUN_1804a1ce0 / its callers)
INFO  DecompCreate.java> === FUN_1804c1ec0 @ 1804c1ec0  (size 398) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1804c1ec0(longlong param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  
  lVar4 = DAT_18061d600;
  uVar1 = *(undefined8 *)(param_1 + 8);
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0618) = *(int *)(DAT_18061d600 + 0x100f0618) + 1;
  UNLOCK();
  lVar7 = *(longlong *)(param_1 + 0x230);
  iVar6 = _Mtx_lock(lVar7 + 0x53258);
  if (iVar6 == 0) {
    if (*(int *)(lVar7 + 0x532a4) != 0x7fffffff) {
      lVar7 = *(longlong *)(param_1 + 0x230);
      if (*(int *)(lVar7 + 0x5259c) != -1) {
        FUN_1800df0a0(&DAT_18072ef68);
        lVar7 = *(longlong *)(param_1 + 0x230);
      }
      *(undefined4 *)(lVar7 + 0x5259c) = 0xffffffff;
      *(undefined1 *)(*(longlong *)(param_1 + 0x230) + 0x53250) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x230) + 0x52598) = 0;
      *(undefined8 *)(*(longlong *)(param_1 + 0x230) + 0x532b8) = 0;
      _Mtx_unlock();
      puVar2 = *(undefined4 **)(param_1 + 0x230);
      *(undefined8 *)(puVar2 + 2) = 0;
      LOCK();
      *puVar2 = 0;
      UNLOCK();
      cVar5 = FUN_1804a1ce0(uVar1,*(undefined8 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x10),
                            *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                            param_1 + 0x20);
      if (cVar5 == '\0') {
        FUN_1804b20b0(uVar1,*(undefined8 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x10),
                      *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),"initial");
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x230) + 0x532a8) = *(undefined8 *)(param_1 + 0x228);
      LOCK();
      *(int *)(lVar4 + 0x100f0618) = *(int *)(lVar4 + 0x100f0618) + -1;
      UNLOCK();
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  *(undefined4 *)(lVar7 + 0x532a4) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

 (GhidraScript)  
