// FUN_1801431a4 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 77: species ids 189 (189 CHILING_SPROUT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *param_2 = DAT_18050a6c0;
    *(undefined4 *)(param_2 + 1) = 0xc0a00000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050a6d0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0a00000;
    uVar10 = _UNK_18050a6e8;
    param_2[0x18] = _DAT_18050a6e0;
    param_2[0x19] = uVar10;
    auVar57._4_4_ = DAT_18050a6f0;
    auVar57._0_4_ = DAT_18050a6f0;
    auVar57._8_4_ = DAT_18050a6f0;
    auVar57._12_4_ = DAT_18050a6f0;
    uVar4 = vmovlps_avx(auVar57);
    *puVar1 = uVar4;
    *pfVar2 = 2.8799999;
LAB_180143200:
    uVar10 = _UNK_18050a6a8;
    param_2[5] = _DAT_18050a6a0;
    param_2[6] = uVar10;
    uVar10 = _UNK_18050a6b8;
    *(undefined8 *)((longlong)param_2 + 0xc) = _DAT_18050a6b0;
    *(undefined8 *)((longlong)param_2 + 0x14) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
