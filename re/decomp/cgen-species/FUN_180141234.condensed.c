// FUN_180141234 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 9: species ids 25, 202 (25 TROLL, 202 DARK_TROLL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    param_2[0x1c] = _DAT_18050b900;
    param_2[0x1d] = uVar114;
    *param_2 = DAT_18050ab20;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050ab30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    auVar16._4_4_ = DAT_1804fe514;
    auVar16._0_4_ = DAT_1804fe514;
    auVar16._8_4_ = DAT_1804fe514;
    auVar16._12_4_ = DAT_1804fe514;
    uVar10 = vmovlps_avx(auVar16);
    param_2[0x1e] = uVar10;
    *(undefined4 *)(param_2 + 10) = 0x3f400000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    *(undefined4 *)(param_2 + 0x1f) = 0x3f99999a;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
