// FUN_180141c3a -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 34: species ids 38, 146 (38 SKELETON, 146 SKELETON_KNIGHT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar33._4_4_ = DAT_18050a610;
    auVar33._0_4_ = DAT_18050a610;
    auVar33._8_4_ = DAT_18050a610;
    auVar33._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar33);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe614));
    *(undefined8 *)((longlong)param_2 + 0x2c) = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe670));
    param_2[2] = uVar10;
    uVar10 = _UNK_18050a848;
    param_2[0x18] = _DAT_18050a840;
    param_2[0x19] = uVar10;
    uVar10 = _UNK_18050ae78;
    param_2[0x1c] = _DAT_18050ae70;
    param_2[0x1d] = uVar10;
    *param_2 = DAT_18050a6c0;
    param_2[1] = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050a6d0;
    *(undefined8 *)((longlong)param_2 + 0x24) = 0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
