// FUN_180142732 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 56: species ids 89 (89 IMP)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar44._4_4_ = DAT_18050a610;
    auVar44._0_4_ = DAT_18050a610;
    auVar44._8_4_ = DAT_18050a610;
    auVar44._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar44);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f666666;
    uVar10 = _UNK_18050b2d8;
    *param_2 = _DAT_18050b2d0;
    param_2[1] = uVar10;
    uVar10 = _UNK_18050b2e8;
    *(undefined8 *)((longlong)param_2 + 0x1c) = _DAT_18050b2e0;
    *(undefined8 *)((longlong)param_2 + 0x24) = uVar10;
    *(undefined4 *)(param_2 + 2) = 0xc1f00000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x41f00000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
