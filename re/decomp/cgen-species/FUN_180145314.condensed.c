// FUN_180145314 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 136: species ids 37 (37 MOLE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    uVar10 = vmovlps_avx(ZEXT416(DAT_18050b200));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1080000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40000000;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0xc0c00000;
    *(undefined4 *)(param_2 + 2) = 0x41f00000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc1f00000;
    uVar10 = _UNK_18050b218;
    param_2[3] = _DAT_18050b210;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b298;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b290;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    goto LAB_180145392;
