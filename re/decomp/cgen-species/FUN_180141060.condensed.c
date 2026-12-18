// FUN_180141060 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 5: species ids 83, 84, 85, 195 (83 ANUBIS, 84 HORUS, 85 JESTER, 195 DARK_JESTER)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar13._4_4_ = DAT_18050a610;
    auVar13._0_4_ = DAT_18050a610;
    auVar13._8_4_ = DAT_18050a610;
    auVar13._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar13);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe60c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0xc0000000;
    uVar10 = vmovlps_avx(ZEXT416((uint)DAT_1804fe5ec));
    *(undefined8 *)((longlong)param_2 + 0x1c) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0000000;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f666666;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
