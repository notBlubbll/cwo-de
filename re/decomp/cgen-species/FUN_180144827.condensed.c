// FUN_180144827 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 118: species ids 87 (87 DJINN)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar91._4_4_ = DAT_18050a610;
    auVar91._0_4_ = DAT_18050a610;
    auVar91._8_4_ = DAT_18050a610;
    auVar91._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar91);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = _UNK_18050b338;
    param_2[0x1c] = _DAT_18050b330;
    param_2[0x1d] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    param_2[7] = DAT_18050a7c0;
    *(undefined4 *)(param_2 + 8) = 0xc12ccccd;
    uVar10 = _UNK_18050b348;
    param_2[10] = _DAT_18050b340;
    param_2[0xb] = uVar10;
    auVar92._0_4_ = (float)*puVar1 * DAT_1804fe5d4;
    auVar92._4_4_ = (float)(*puVar1 >> 0x20) * DAT_1804fe5d4;
    auVar92._8_4_ = DAT_1804fe5d4 * 0.0;
    auVar92._12_4_ = DAT_1804fe5d4 * 0.0;
    uVar4 = vmovlps_avx(auVar92);
    *puVar1 = uVar4;
    *pfVar2 = *pfVar2 * DAT_1804fe5d4;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
