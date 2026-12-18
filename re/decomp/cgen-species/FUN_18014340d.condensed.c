// FUN_18014340d -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 81: species ids 170 (170 TOUCAN)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050aac8;
    param_2[0x18] = _DAT_18050aac0;
    param_2[0x19] = uVar10;
    param_2[0x1c] = DAT_18050aad0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40e00000;
    param_2[7] = DAT_18050aae0;
    *(undefined4 *)(param_2 + 8) = 0xc0f00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aaf0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0f00000;
    auVar61._4_4_ = DAT_1804fe6cc;
    auVar61._0_4_ = DAT_1804fe6cc;
    auVar61._8_4_ = DAT_1804fe6cc;
    auVar61._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar61);
    *puVar1 = uVar4;
    *pfVar2 = 3.75;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3fc00000;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f8ccccd;
LAB_1801443fc:
    *(undefined4 *)(param_2 + 10) = 0x3faccccd;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3faccccd;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
