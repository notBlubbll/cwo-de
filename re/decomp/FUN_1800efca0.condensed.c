// FUN_1800efca0 @ 1800efca0 size 220
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
undefined8 FUN_1800efca0(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_58 [8];
  float local_50;
  float local_4c;
  undefined1 local_30 [8];
  
  iVar1 = param_2 + -1;
  FUN_180112830(local_30,iVar1);
  FUN_18011a360(param_1,local_58,iVar1,param_3,local_30);
  uVar2 = CONCAT71((uint7)(uint3)((uint)iVar1 >> 8),1);
  if (local_50 + local_4c <= DAT_1804fb6e8) {
    FUN_180112830(local_30,param_2,param_3);
    FUN_18011a360(param_1,local_58,param_2,param_3,local_30);
    if (local_50 + local_4c <= DAT_1804fb6e8) {
      FUN_180112830(local_30,param_2 + 1,param_3);
      FUN_18011a360(param_1,local_58,param_2 + 1,param_3,local_30);
      if (local_50 + local_4c <= DAT_1804fb6e8) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


