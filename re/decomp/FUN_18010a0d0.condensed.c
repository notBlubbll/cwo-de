/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_18010a0d0 @ 18010a0d0  (size 431) === (GhidraScript)  
void FUN_18010a0d0(void)

{
  byte in_stack_00000030;
  int in_stack_00000038;
  int in_stack_00000040;
  char in_stack_00000070;
  
  if (in_stack_00000040 == 0) {
    return;
  }
  if (in_stack_00000070 != '\0') {
    if (in_stack_00000038 < in_stack_00000040) {
                    /* WARNING: Could not recover jumptable at 0x00018010a1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_180500de8 + *(int *)(&DAT_180500de8 + (ulonglong)(in_stack_00000030 - 1) * 4))
      )();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00018010a269. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_180500de8 + *(int *)(&DAT_180500de8 + (ulonglong)(in_stack_00000030 - 1) * 4)))
              ();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018010a231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_180500de8 + *(int *)(&DAT_180500de8 + (ulonglong)(in_stack_00000030 - 1) * 4)))();
  return;
}

