// FUN_180141cec -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 36: species ids 16 (16 ZOMBIE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar34._0_4_ = (float)*(undefined8 *)((longlong)param_2 + 0xe4) + _DAT_18050b940;
    auVar34._4_4_ =
         (float)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xe4) >> 0x20) + _UNK_18050b944;
    auVar34._8_4_ = _UNK_18050b948 + 0.0;
    auVar34._12_4_ = _UNK_18050b94c + 0.0;
    uVar10 = vmovlps_avx(auVar34);
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    *(undefined4 *)(param_2 + 2) = 0x42b40000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc2b40000;
    *param_2 = DAT_18050a670;
    *(undefined4 *)(param_2 + 1) = 0xc0400000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050a680;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0400000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
