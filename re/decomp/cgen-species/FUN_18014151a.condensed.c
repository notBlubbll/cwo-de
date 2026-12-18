// FUN_18014151a -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 18: species ids 43, 44 (43 ALPACA, 44 BROWN_ALPACA)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar22._4_4_ = DAT_18050a610;
    auVar22._0_4_ = DAT_18050a610;
    auVar22._8_4_ = DAT_18050a610;
    auVar22._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar22);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050b758;
    param_2[0x1c] = _DAT_18050b750;
    param_2[0x1d] = uVar10;
    uVar10 = _UNK_18050ac08;
    param_2[0x18] = _DAT_18050ac00;
    param_2[0x19] = uVar10;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc1080000;
    uVar10 = _UNK_18050b768;
    param_2[10] = _DAT_18050b760;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050b648;
    param_2[3] = _DAT_18050b640;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b778;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b770;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
