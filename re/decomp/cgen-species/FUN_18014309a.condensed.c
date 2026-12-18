// FUN_18014309a -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 75: species ids 143 (143 OSTRICH)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050ae88;
    param_2[0x18] = _DAT_18050ae80;
    param_2[0x19] = uVar10;
    param_2[0x1c] = DAT_18050acb0;
    *(undefined4 *)(param_2 + 0x1d) = 0x41200000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbef8));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc1000000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe5c0));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1000000;
    auVar56._4_4_ = DAT_1804fe6cc;
    auVar56._0_4_ = DAT_1804fe6cc;
    auVar56._8_4_ = DAT_1804fe6cc;
    auVar56._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar56);
    *puVar1 = uVar4;
    *pfVar2 = 3.75;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f666666;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f19999a;
    *(undefined4 *)(param_2 + 10) = 0x3fa66666;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3fa66666;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
