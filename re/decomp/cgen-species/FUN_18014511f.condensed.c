// FUN_18014511f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 132: species ids 55 (55 SHEEP)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    auVar104._4_4_ = DAT_1804fe6cc;
    auVar104._0_4_ = DAT_1804fe6cc;
    auVar104._8_4_ = DAT_1804fe6cc;
    auVar104._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar104);
    *puVar1 = uVar4;
    *pfVar2 = 1.2;
    param_2[0x19] = DAT_1804fb6a0;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0866666;
    uVar10 = _DAT_18050b5d0;
    uVar114 = _UNK_18050b5d8;
LAB_18014516f:
    *(undefined8 *)((longlong)param_2 + 0xdc) = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar114;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f59999a;
    uVar10 = _UNK_18050b5e8;
    param_2[10] = _DAT_18050b5e0;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050b5f8;
    param_2[3] = _DAT_18050b5f0;
    param_2[4] = uVar10;
    uVar10 = _DAT_18050b600;
    uVar114 = _UNK_18050b608;
    goto LAB_1801451aa;
