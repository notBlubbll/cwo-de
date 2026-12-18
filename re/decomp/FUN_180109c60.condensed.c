// FUN_180109c60 @ 180109c60 size 343
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
ulonglong FUN_180109c60(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,
                       uint param_6)

{
  uint *puVar1;
  undefined8 unaff_RSI;
  ulonglong uVar2;
  undefined1 local_3c [3];
  char local_39;
  undefined7 uVar3;
  
  uVar3 = (undefined7)((ulonglong)unaff_RSI >> 8);
  uVar2 = CONCAT71(uVar3,1);
  if (((((uint)(param_2 * 0x20) <= param_4) && (param_5 < param_3 * 0x20 + 0x20U)) &&
      (param_4 < param_2 * 0x20 + 0x20U)) && ((uint)(param_3 * 0x20) <= param_5)) {
    puVar1 = (uint *)(((ulonglong)(param_5 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                      *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                     ((ulonglong)(param_4 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                     *(longlong *)(param_1 + 0xb0));
    if (((param_6 < *puVar1) || ((uint)(*(int *)(param_1 + 8) << 5) <= param_6 - *puVar1)) ||
       ((FUN_1800e0420(param_1,local_3c,param_4,param_5,param_6), local_39 == '\x14' ||
        (local_39 == '\0')))) {
      param_6 = param_6 + 1;
      puVar1 = (uint *)(((ulonglong)(param_5 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                        *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                       ((ulonglong)(param_4 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0));
      if ((*puVar1 <= param_6) && (param_6 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
        FUN_1800e0420(param_1,local_3c,param_4,param_5,param_6);
        uVar2 = CONCAT71(uVar3,local_39 == '\0' || local_39 == '\x14');
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2 & 0xffffffff;
}


