// FUN_1801444d5 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 113: species ids 80 (80 FROG)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar87._4_4_ = DAT_18050a610;
    auVar87._0_4_ = DAT_18050a610;
    auVar87._8_4_ = DAT_18050a610;
    auVar87._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar87);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe600));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1080000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40000000;
    uVar10 = _UNK_18050af58;
    param_2[0x18] = _DAT_18050af50;
    param_2[0x19] = uVar10;
    uVar10 = _UNK_18050b428;
    param_2[3] = _DAT_18050b420;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b438;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b430;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
