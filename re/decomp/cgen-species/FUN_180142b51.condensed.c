// FUN_180142b51 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 65: species ids 133 (133 LANTERN_FISH)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT416((uint)DAT_1804fbfd4);
    uVar10 = _UNK_18050afb8;
    param_2[0x1c] = _DAT_18050afb0;
    param_2[0x1d] = uVar10;
LAB_180142b82:
    auVar50._4_4_ = DAT_18050afa0;
    auVar50._0_4_ = DAT_18050afa0;
    auVar50._8_4_ = DAT_18050afa0;
    auVar50._12_4_ = DAT_18050afa0;
    uVar4 = vmovlps_avx(auVar50);
    *puVar1 = uVar4;
    *pfVar2 = 6.0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
