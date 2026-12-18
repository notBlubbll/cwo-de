// FUN_180141358 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 13: species ids 10, 11 (10 UNDEAD, 11 UNDEAD_F)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar20._0_4_ = (float)*(undefined8 *)((longlong)param_2 + 0xe4) + _DAT_18050b960;
    auVar20._4_4_ =
         (float)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xe4) >> 0x20) + _UNK_18050b964;
    auVar20._8_4_ = _UNK_18050b968 + 0.0;
    auVar20._12_4_ = _UNK_18050b96c + 0.0;
    uVar10 = vmovlps_avx(auVar20);
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
