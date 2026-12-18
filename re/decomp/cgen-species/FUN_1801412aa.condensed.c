// FUN_1801412aa -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 10: species ids 8, 9 (8 LIZARDMAN, 9 LIZARDMAN_F)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar17._0_4_ = (float)*(undefined8 *)((longlong)param_2 + 0xe4) + _DAT_18050b960;
    auVar17._4_4_ =
         (float)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xe4) >> 0x20) + _UNK_18050b964;
    auVar17._8_4_ = _UNK_18050b968 + 0.0;
    auVar17._12_4_ = _UNK_18050b96c + 0.0;
    uVar10 = vmovlps_avx(auVar17);
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    if (*(int *)(param_1 + 4) != 9) goto switchD_180140f3e_caseD_24;
    auVar81 = vmovshdup_avx(auVar17);
    *(float *)(param_2 + 0x1d) = auVar81._0_4_ + DAT_1804fe540;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
