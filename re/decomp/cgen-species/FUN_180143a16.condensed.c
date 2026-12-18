// FUN_180143a16 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 93: species ids 125 (125 VASE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar70._4_4_ = DAT_1804fe5d4;
    auVar70._0_4_ = DAT_1804fe5d4;
    auVar70._8_4_ = DAT_1804fe5d4;
    auVar70._12_4_ = DAT_1804fe5d4;
    uVar4 = vmovlps_avx(auVar70);
    *puVar1 = uVar4;
    *pfVar2 = 1.25;
LAB_180143a45:
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
