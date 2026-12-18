// FUN_180141980 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 29: species ids 161, 162 (161 ONIONLING, 162 DESERT_ONIONLING)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe690));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc1400000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbfc8));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1400000;
    param_2[0x1c] = 0;
    *(undefined4 *)(param_2 + 0x1d) = 0;
    uVar10 = _UNK_18050aac8;
    param_2[0x18] = _DAT_18050aac0;
    param_2[0x19] = uVar10;
    goto LAB_180142d80;
