// FUN_1801425d7 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 54: species ids 142 (142 RHINO)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar9 = *(int *)(param_1 + 0xc) + 0x12daf;
    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    fVar5 = ((float)((uVar9 >> 0xf ^ uVar9) % 1000) / DAT_18050ae90) * DAT_1804fb6e8 + DAT_1804fe5dc
    ;
    fVar117 = fVar5 * DAT_18050ad00;
    *(float *)(param_1 + 0x60) = fVar5;
    *(float *)(param_1 + 100) = fVar5;
    *(float *)(param_1 + 0x68) = fVar117;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3ecccccd;
    uVar10 = _DAT_18050aea0;
    uVar114 = _UNK_18050aea8;
    goto LAB_180142684;
