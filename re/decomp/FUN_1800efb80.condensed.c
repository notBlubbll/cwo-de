// FUN_1800efb80 @ 1800efb80 size 63
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
undefined8 FUN_1800efb80(longlong param_1,int param_2,int param_3,byte param_4)

{
  longlong lVar1;
  
  if ((((*(int *)(param_1 + 0x360) <= param_2) && (*(int *)(param_1 + 0x364) <= param_3)) &&
      (param_2 < *(int *)(param_1 + 0x368))) && (param_3 < *(int *)(param_1 + 0x36c))) {
    lVar1 = (ulonglong)(uint)(param_2 - *(int *)(param_1 + 0x360)) +
            (ulonglong)(uint)(param_3 - *(int *)(param_1 + 0x364)) * 6;
    return CONCAT71((int7)((ulonglong)(lVar1 * 3) >> 8),
                    (*(byte *)(param_1 + 0x17 + lVar1 * 0x18) & param_4) != 0);
  }
  return 0;
}


