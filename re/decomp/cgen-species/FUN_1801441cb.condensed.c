// FUN_1801441cb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 109: species ids 172 (172 BLUE_TURTLE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050aa28;
    param_2[0x1c] = _DAT_18050aa20;
    param_2[0x1d] = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40700000;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0600000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050aa30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0600000;
    param_2[7] = DAT_18050aa40;
    *(undefined4 *)(param_2 + 8) = 0xc0600000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aa50;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0600000;
    auVar84._4_4_ = DAT_18050a640;
    auVar84._0_4_ = DAT_18050a640;
    auVar84._8_4_ = DAT_18050a640;
    auVar84._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar84);
    *puVar1 = uVar4;
    *pfVar2 = 2.2;
    goto LAB_180144264;
