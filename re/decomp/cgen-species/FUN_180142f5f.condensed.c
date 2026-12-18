// FUN_180142f5f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 73: species ids 69 (69 CHICKEN)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe690));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc1200000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbfc8));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1200000;
    param_2[0x1c] = DAT_18050b480;
    *(undefined4 *)(param_2 + 0x1d) = 0x40000000;
    uVar10 = _UNK_18050b4e8;
    param_2[0x1a] = _DAT_18050b4e0;
    param_2[0x1b] = uVar10;
    auVar115 = ZEXT416(DAT_1804fe6c0);
    uVar10 = vmovlps_avx(auVar115);
    param_2[0xe] = uVar10;
    *(undefined4 *)(param_2 + 0xf) = 0;
    uVar10 = vmovlps_avx(auVar115);
    param_2[0x10] = uVar10;
    *(undefined4 *)(param_2 + 0x11) = 0;
    uVar10 = _UNK_18050b4f8;
    param_2[0x12] = _DAT_18050b4f0;
    param_2[0x13] = uVar10;
    param_2[0x14] = DAT_18050b500;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.65;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
