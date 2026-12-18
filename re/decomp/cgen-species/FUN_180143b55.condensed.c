// FUN_180143b55 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 97: species ids 151 (151 WARTHOG)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    auVar72._4_4_ = DAT_18050ad00;
    auVar72._0_4_ = DAT_18050ad00;
    auVar72._8_4_ = DAT_18050ad00;
    auVar72._12_4_ = DAT_18050ad00;
    uVar4 = vmovlps_avx(auVar72);
    *puVar1 = uVar4;
    *pfVar2 = 1.12;
    param_2[0x19] = DAT_1804fb6a0;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0866666;
    uVar10 = _UNK_18050ad18;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050ad10;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f666666;
    uVar10 = _UNK_18050ad28;
    param_2[10] = _DAT_18050ad20;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f666666;
    uVar10 = _UNK_18050ad38;
    param_2[3] = _DAT_18050ad30;
    param_2[4] = uVar10;
    uVar10 = _DAT_18050ad40;
    uVar114 = _UNK_18050ad48;
LAB_1801451aa:
    *(undefined8 *)((longlong)param_2 + 0x34) = uVar10;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar114;
    uVar7 = _UNK_18050ad78;
    uVar114 = _UNK_18050ad70;
    uVar10 = _UNK_18050ad68;
    param_2[0x15] = _DAT_18050ad60;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
