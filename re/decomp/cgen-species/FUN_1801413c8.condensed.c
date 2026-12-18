// FUN_1801413c8 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 15: species ids 40, 41 (40 COLLIE, 41 SHEPHERD_DOG)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT816(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f666666;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.0;
    param_2[0x1c] = DAT_18050acb0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40c00000;
    param_2[0x19] = DAT_1804fe830;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0200000;
    uVar10 = _UNK_18050b818;
    param_2[10] = _DAT_18050b810;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050b6b8;
    param_2[3] = _DAT_18050b6b0;
    param_2[4] = uVar10;
    uVar10 = _DAT_18050b820;
    uVar114 = _UNK_18050b828;
    goto LAB_1801451aa;
