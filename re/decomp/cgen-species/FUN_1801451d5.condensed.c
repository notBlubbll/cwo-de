// FUN_1801451d5 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 133: species ids 92 (92 KOALA)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar105._4_4_ = DAT_18050a610;
    auVar105._0_4_ = DAT_18050a610;
    auVar105._8_4_ = DAT_18050a610;
    auVar105._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar105);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_18050b200));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1080000;
    uVar10 = _UNK_18050b288;
    param_2[0x18] = _DAT_18050b280;
    param_2[0x19] = uVar10;
    *(undefined4 *)(param_2 + 2) = 0x41f00000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc1f00000;
    uVar10 = _UNK_18050b218;
    param_2[3] = _DAT_18050b210;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b298;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b290;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b2a8;
    param_2[0x1c] = _DAT_18050b2a0;
    param_2[0x1d] = uVar10;
LAB_180145269:
    auVar106._0_4_ = (float)*puVar1 * DAT_1804fef7c;
    auVar106._4_4_ = (float)(*puVar1 >> 0x20) * DAT_1804fef7c;
    auVar106._8_4_ = DAT_1804fef7c * 0.0;
    auVar106._12_4_ = DAT_1804fef7c * 0.0;
    uVar4 = vmovlps_avx(auVar106);
    *puVar1 = uVar4;
    *pfVar2 = *pfVar2 * DAT_1804fef7c;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
