// FUN_1801233f0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1801233f0 @ 1801233f0  (size 54) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1801233f0(undefined4 param_1)

{
  undefined4 local_40 [2];
  undefined **local_38;
  undefined1 local_30 [40];
  
  local_38 = &PTR_vftable_1805030f8;
  local_40[0] = param_1;
  FUN_180123430(local_30,local_40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_30,(ThrowInfo *)&DAT_180557fd8);
}

