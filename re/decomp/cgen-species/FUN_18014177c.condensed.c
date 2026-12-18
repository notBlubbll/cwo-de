// FUN_18014177c -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 24: species ids 192, 193 (192 CATERPILLAR, 193 EARTH_CATERPILLAR)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = _DAT_18050a650;
    uVar114 = _UNK_18050a658;
LAB_180143631:
    param_2[0x1c] = uVar10;
    param_2[0x1d] = uVar114;
LAB_180143639:
    auVar81._4_4_ = DAT_18050a640;
    auVar81._0_4_ = DAT_18050a640;
    auVar81._8_4_ = DAT_18050a640;
    auVar81._12_4_ = DAT_18050a640;
LAB_180143642:
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.6;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
