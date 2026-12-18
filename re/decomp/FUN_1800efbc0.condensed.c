// FUN_1800efbc0 @ 1800efbc0 size 221
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
undefined8 FUN_1800efbc0(undefined8 param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_58 [8];
  float local_50;
  float local_4c;
  undefined1 local_30 [8];
  
  iVar1 = param_3 + -1;
  FUN_180112830(local_30,param_2,iVar1);
  FUN_18011a360(param_1,local_58,param_2 & 0xffffffff,iVar1,local_30);
  uVar2 = CONCAT71((uint7)(uint3)((uint)iVar1 >> 8),1);
  if (local_50 + local_4c <= DAT_1804fb6e8) {
    FUN_180112830(local_30,param_2 & 0xffffffff,param_3);
    FUN_18011a360(param_1,local_58,param_2 & 0xffffffff,param_3,local_30);
    if (local_50 + local_4c <= DAT_1804fb6e8) {
      FUN_180112830(local_30,param_2 & 0xffffffff,param_3 + 1);
      FUN_18011a360(param_1,local_58,param_2 & 0xffffffff,param_3 + 1,local_30);
      if (local_50 + local_4c <= DAT_1804fb6e8) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


