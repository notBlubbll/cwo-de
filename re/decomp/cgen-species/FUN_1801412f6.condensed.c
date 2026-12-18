// FUN_1801412f6 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 11: species ids 12, 13 (12 FROGMAN, 13 FROGMAN_F)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar18._0_4_ = (float)*(undefined8 *)((longlong)param_2 + 0xe4) + _DAT_18050b950;
    auVar18._4_4_ =
         (float)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xe4) >> 0x20) + _UNK_18050b954;
    auVar18._8_4_ = _UNK_18050b958 + 0.0;
    auVar18._12_4_ = _UNK_18050b95c + 0.0;
    uVar10 = vmovlps_avx(auVar18);
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
