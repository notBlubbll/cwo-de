// FUN_180144c89 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 125: species ids 96 (96 PENGUIN)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar97._4_4_ = DAT_18050a610;
    auVar97._0_4_ = DAT_18050a610;
    auVar97._8_4_ = DAT_18050a610;
    auVar97._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar97);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 8) = 0xc1080000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1080000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40000000;
    uVar10 = _UNK_18050af58;
    param_2[0x18] = _DAT_18050af50;
    param_2[0x19] = uVar10;
    uVar7 = _UNK_18050b1d8;
    uVar114 = _UNK_18050b1d0;
    uVar10 = _UNK_18050b1c8;
    param_2[4] = _DAT_18050b1c0;
    param_2[5] = uVar10;
    param_2[6] = uVar114;
    param_2[7] = uVar7;
    uVar7 = _UNK_18050b1f8;
    uVar114 = _UNK_18050b1f0;
    uVar10 = _UNK_18050b1e8;
    *param_2 = _DAT_18050b1e0;
    param_2[1] = uVar10;
    param_2[2] = uVar114;
    param_2[3] = uVar7;
    goto LAB_180145392;
