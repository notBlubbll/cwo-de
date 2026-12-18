// FUN_180143022 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 74: species ids 196 (196 MEAN_MUSHROOM)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar4 = vmovlps_avx(auVar115);
    *puVar1 = uVar4;
    *pfVar2 = 1.5;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe600));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[3] = DAT_18050a600;
    param_2[4] = 0;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f59999a;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
