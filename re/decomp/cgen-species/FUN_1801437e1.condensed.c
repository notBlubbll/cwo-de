// FUN_1801437e1 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 87: species ids 197 (197 MONSTROSITY)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined4 *)(param_2 + 0x1f) = 0x3f99999a;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f451eb8;
    *param_2 = DAT_18050b090;
    *(undefined4 *)(param_2 + 1) = 0x40400000;
    uVar10 = _UNK_18050b0a8;
    param_2[3] = _DAT_18050b0a0;
    param_2[4] = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40400000;
    uVar10 = _UNK_18050b0b8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b0b0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b0c8;
    param_2[10] = _DAT_18050b0c0;
    param_2[0xb] = uVar10;
    uVar10 = _UNK_18050b0d8;
    param_2[0x1c] = _DAT_18050b0d0;
    param_2[0x1d] = uVar10;
    auVar66._4_4_ = DAT_18050a640;
    auVar66._0_4_ = DAT_18050a640;
    auVar66._8_4_ = DAT_18050a640;
    auVar66._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar66);
    *puVar1 = uVar4;
    *pfVar2 = 4.8;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
