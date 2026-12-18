// FUN_180143c0f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 99: species ids 177 (177 SNOW_LEOPARD)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f19999a;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f8147ae;
    auVar74._4_4_ = DAT_18050a920;
    auVar74._0_4_ = DAT_18050a920;
    auVar74._8_4_ = DAT_18050a920;
    auVar74._12_4_ = DAT_18050a920;
    uVar4 = vmovlps_avx(auVar74);
    *puVar1 = uVar4;
    *pfVar2 = 2.3;
    param_2[0x1c] = DAT_18050a930;
    *(undefined4 *)(param_2 + 0x1d) = 0x40200000;
    param_2[0x19] = DAT_1804fe830;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc06ccccd;
    uVar10 = _UNK_18050a958;
    param_2[10] = _DAT_18050a950;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f666666;
    uVar10 = _UNK_18050a968;
    param_2[3] = _DAT_18050a960;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050a978;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050a970;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar7 = _UNK_18050a998;
    uVar114 = _UNK_18050a990;
    uVar10 = _UNK_18050a988;
    param_2[0x15] = _DAT_18050a980;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
