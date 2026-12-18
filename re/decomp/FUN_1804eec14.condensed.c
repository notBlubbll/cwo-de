// FUN_1804eec14 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804eec14 @ 1804eec14  (size 120) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1804eec14(int *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_18073a4e8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1804eec79:
                    /* WARNING: Could not recover jumptable at 0x0001804eec85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_18073a4e8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) =
           DAT_18059b408;
      goto LAB_1804eec79;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)&DAT_18073a4e0,(PSRWLOCK)&DAT_18073a4e8,0xffffffff,0);
  } while( true );
}

