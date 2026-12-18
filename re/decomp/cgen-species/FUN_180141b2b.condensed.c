// FUN_180141b2b -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 32: species ids 66, 156 (66 INSECTOID, 156 MANTIS)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar32._4_4_ = DAT_18050a610;
    auVar32._0_4_ = DAT_18050a610;
    auVar32._8_4_ = DAT_18050a610;
    auVar32._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar32);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe60c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x3f800000;
    uVar10 = vmovlps_avx(ZEXT416((uint)DAT_1804fe5ec));
    *(undefined8 *)((longlong)param_2 + 0x1c) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
    uVar10 = _UNK_18050ac08;
    param_2[0x18] = _DAT_18050ac00;
    param_2[0x19] = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
