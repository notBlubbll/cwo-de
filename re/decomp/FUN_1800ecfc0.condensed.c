// FUN_1800ecfc0 @ 1800ecfc0 size 78
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
byte FUN_1800ecfc0(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  if (((((longlong)(ulonglong)*(uint *)(param_1 + 0x360) <= (longlong)param_2) &&
       ((longlong)(ulonglong)*(uint *)(param_1 + 0x364) <= (longlong)param_3)) &&
      (param_2 < *(uint *)(param_1 + 0x368))) && (param_3 < *(uint *)(param_1 + 0x36c))) {
    return (*(byte *)(param_1 + 0x17 +
                     ((ulonglong)((int)param_2 - *(uint *)(param_1 + 0x360)) +
                     (ulonglong)((int)param_3 - *(uint *)(param_1 + 0x364)) * 6) * 0x18) & 4) >> 2;
  }
  return 0;
}


