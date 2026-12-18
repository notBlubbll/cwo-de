// FUN_180141b9d -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 33: species ids 56, 57 (56 BUNNY, 57 PORCUPINE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_18050b200));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x41000000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0200000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x41000000;
    uVar10 = _UNK_18050b2c8;
    param_2[0x18] = _DAT_18050b2c0;
    param_2[0x19] = uVar10;
    uVar10 = _UNK_18050b5b8;
    param_2[3] = _DAT_18050b5b0;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b5c8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b5c0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar4 = vmovlps_avx(auVar115);
    *puVar1 = uVar4;
    *pfVar2 = 1.1;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
