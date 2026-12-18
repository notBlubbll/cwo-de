// FUN_180143abc -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 96: species ids 186 (186 WRAITH)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    param_2[0x1c] = 0;
    *(undefined4 *)(param_2 + 0x1d) = 0;
    auVar71._4_4_ = DAT_1804fbfc8;
    auVar71._0_4_ = DAT_1804fbfc8;
    auVar71._8_4_ = DAT_1804fbfc8;
    auVar71._12_4_ = DAT_1804fbfc8;
    uVar4 = vmovlps_avx(auVar71);
    *puVar1 = uVar4;
    *pfVar2 = 3.0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f000000;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f000000;
    *(undefined4 *)(param_2 + 2) = 0x42340000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc2340000;
    *param_2 = DAT_18050a750;
    *(undefined4 *)(param_2 + 1) = 0xc0800000;
    uVar10 = _UNK_18050a768;
    param_2[3] = _DAT_18050a760;
    param_2[4] = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
