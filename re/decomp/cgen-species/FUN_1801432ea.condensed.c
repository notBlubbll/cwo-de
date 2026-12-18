// FUN_1801432ea -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 79: species ids 152 (152 ANTELOPE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[0x1c] = DAT_18050acb0;
    *(undefined4 *)(param_2 + 0x1d) = 0x41000000;
    *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT416((uint)DAT_1804fbfd4);
    *param_2 = DAT_18050acc0;
    *(undefined4 *)(param_2 + 1) = 0xc0e00000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050acd0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0e00000;
    param_2[7] = DAT_18050ace0;
    *(undefined4 *)(param_2 + 8) = 0xc0e00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050acf0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0e00000;
    auVar59._4_4_ = DAT_18050a6f0;
    auVar59._0_4_ = DAT_18050a6f0;
    auVar59._8_4_ = DAT_18050a6f0;
    auVar59._12_4_ = DAT_18050a6f0;
    uVar4 = vmovlps_avx(auVar59);
    *puVar1 = uVar4;
    *pfVar2 = 2.72;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f8ccccd;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f666666;
    *(undefined4 *)(param_2 + 10) = 0x3f333333;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f333333;
    *(undefined4 *)(param_2 + 3) = 0x3f333333;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f333333;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
