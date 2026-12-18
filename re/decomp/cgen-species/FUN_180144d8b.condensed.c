// FUN_180144d8b -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 127: species ids 47 (47 TERRIER)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f666666;
    param_2[0x19] = DAT_18050adf0;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc1080000;
    uVar10 = _UNK_18050b638;
    param_2[10] = _DAT_18050b630;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050b648;
    param_2[3] = _DAT_18050b640;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b658;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b650;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b708;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b700;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar7 = _UNK_18050b738;
    uVar114 = _UNK_18050b730;
    uVar10 = _UNK_18050b728;
    param_2[0x15] = _DAT_18050b720;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    auVar98._4_4_ = DAT_18050b740;
    auVar98._0_4_ = DAT_18050b740;
    auVar98._8_4_ = DAT_18050b740;
    auVar98._12_4_ = DAT_18050b740;
    uVar4 = vmovlps_avx(auVar98);
    *puVar1 = uVar4;
    *pfVar2 = 2.34;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
