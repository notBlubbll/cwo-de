// FUN_18014406c -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 107: species ids 179 (179 FLYING_EYE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar80._4_4_ = DAT_18050a610;
    auVar80._0_4_ = DAT_18050a610;
    auVar80._8_4_ = DAT_18050a610;
    auVar80._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar80);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = _UNK_18050a878;
    param_2[0x12] = _DAT_18050a870;
    param_2[0x13] = uVar10;
    param_2[0x14] = DAT_18050a880;
    auVar81 = ZEXT416(DAT_1804fe6a4);
    uVar10 = vmovlps_avx(auVar81);
    param_2[0xe] = uVar10;
    *(undefined4 *)(param_2 + 0xf) = 0;
    uVar10 = vmovlps_avx(auVar81);
    param_2[0x10] = uVar10;
    *(undefined4 *)(param_2 + 0x11) = 0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
