// FUN_180142d16 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 69: species ids 168 (168 PIRATE_CAPTAIN)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)(param_2 + 0x1f) = 0x3f99999a;
    *(undefined4 *)(param_2 + 10) = 0x3f400000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    *param_2 = DAT_18050ab20;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050ab30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    uVar10 = _DAT_18050ab40;
    uVar114 = _UNK_18050ab48;
LAB_180142d78:
    param_2[0x1c] = uVar10;
    param_2[0x1d] = uVar114;
LAB_180142d80:
    auVar52._4_4_ = DAT_1804fe6cc;
    auVar52._0_4_ = DAT_1804fe6cc;
    auVar52._8_4_ = DAT_1804fe6cc;
    auVar52._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar52);
    *puVar1 = uVar4;
    *pfVar2 = 2.6999998;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
