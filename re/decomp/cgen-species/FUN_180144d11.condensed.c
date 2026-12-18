// FUN_180144d11 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 126: species ids 23 (23 CRAB)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined4 *)(param_2 + 8) = 0xc0b00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0b00000;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0xbf800000;
    uVar10 = _UNK_18050b858;
    param_2[0x1c] = _DAT_18050b850;
    param_2[0x1d] = uVar10;
    uVar7 = _UNK_18050b878;
    uVar114 = _UNK_18050b870;
    uVar10 = _UNK_18050b868;
    *param_2 = _DAT_18050b860;
    param_2[1] = uVar10;
    param_2[2] = uVar114;
    param_2[3] = uVar7;
    uVar7 = _UNK_18050b898;
    uVar114 = _UNK_18050b890;
    uVar10 = _UNK_18050b888;
    param_2[4] = _DAT_18050b880;
    param_2[5] = uVar10;
    param_2[6] = uVar114;
    param_2[7] = uVar7;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.2;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
