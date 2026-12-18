// FUN_180141459 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 16: species ids 110, 111 (110 YETI, 111 CYCLOPS)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)(param_2 + 0x1f) = 0x3f99999a;
    *(undefined4 *)(param_2 + 10) = 0x3f400000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    *param_2 = DAT_18050ab20;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050ab30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    uVar10 = _DAT_18050a7b0;
    uVar114 = _UNK_18050a7b8;
LAB_18014209f:
    param_2[0x1c] = uVar10;
    param_2[0x1d] = uVar114;
LAB_1801420a7:
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.8;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
