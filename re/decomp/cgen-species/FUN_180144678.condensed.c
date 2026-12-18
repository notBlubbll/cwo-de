// FUN_180144678 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 116: species ids 140 (140 ELEPHANT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar9 = *(int *)(param_1 + 0xc) + 0x12daf;
    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    fVar5 = (float)((uVar9 >> 0xf ^ uVar9) % 1000) / DAT_18050ae90 + DAT_1804fe5ec;
    fVar117 = fVar5 * DAT_18050ad00;
    *(float *)(param_1 + 0x60) = fVar5;
    *(float *)(param_1 + 100) = fVar5;
    *(float *)(param_1 + 0x68) = fVar117;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3ecccccd;
    uVar10 = _UNK_18050aef8;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050aef0;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x3f800000;
    param_2[0x15] = DAT_18050ab60;
    *(undefined4 *)(param_2 + 0x16) = 0xc0400000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3ee66666;
    *param_2 = DAT_18050acc0;
    *(undefined4 *)(param_2 + 1) = 0xc0800000;
    uVar10 = _DAT_18050af00;
    uVar114 = _UNK_18050af08;
    goto LAB_180144776;
