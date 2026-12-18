// FUN_180142e87 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 72: species ids 73 (73 MIDGE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar55._4_4_ = DAT_18050a610;
    auVar55._0_4_ = DAT_18050a610;
    auVar55._8_4_ = DAT_18050a610;
    auVar55._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar55);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbef0));
    param_2[0x1a] = uVar10;
    *(undefined4 *)(param_2 + 0x1b) = 0;
    uVar10 = _UNK_18050b498;
    param_2[7] = _DAT_18050b490;
    param_2[8] = uVar10;
    param_2[9] = 0;
    uVar10 = _UNK_18050b4a8;
    *(undefined8 *)((longlong)param_2 + 0x54) = _DAT_18050b4a0;
    *(undefined8 *)((longlong)param_2 + 0x5c) = uVar10;
    *(undefined8 *)((longlong)param_2 + 100) = 0;
    auVar81 = ZEXT416(DAT_1804fe6c0);
    uVar10 = vmovlps_avx(auVar81);
    param_2[0xe] = uVar10;
    *(undefined4 *)(param_2 + 0xf) = 0;
    uVar10 = vmovlps_avx(auVar81);
    param_2[0x10] = uVar10;
    *(undefined4 *)(param_2 + 0x11) = 0;
    uVar10 = _UNK_18050b4b8;
    param_2[0x12] = _DAT_18050b4b0;
    param_2[0x13] = uVar10;
    uVar10 = DAT_18050b4c0;
LAB_180142f27:
    param_2[0x14] = uVar10;
    param_2[0x1c] = DAT_18050b480;
    *(undefined4 *)(param_2 + 0x1d) = 0x40800000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
