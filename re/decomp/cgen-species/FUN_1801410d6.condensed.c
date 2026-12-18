// FUN_1801410d6 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 6: species ids 75, 76, 77, 78 (75 PLAIN_RUNNER, 76 LEAF_RUNNER, 77 SNOW_RUNNER, 78 DESERT_RUNNER)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050b448;
    param_2[0x18] = _DAT_18050b440;
    param_2[0x19] = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe544));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xbfc00000;
    uVar10 = vmovlps_avx(ZEXT416((uint)DAT_1804fe5dc));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xbfc00000;
    auVar14._4_4_ = DAT_1804fe6cc;
    auVar14._0_4_ = DAT_1804fe6cc;
    auVar14._8_4_ = DAT_1804fe6cc;
    auVar14._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar14);
    *puVar1 = uVar4;
    *pfVar2 = 2.6999998;
    goto LAB_180143eb1;
