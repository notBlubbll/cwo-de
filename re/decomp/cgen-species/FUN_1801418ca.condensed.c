// FUN_1801418ca -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 27: species ids 181, 182 (181 DARK_CULTIST, 182 DARK_CULTIST_F)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar28._4_4_ = DAT_18050a610;
    auVar28._0_4_ = DAT_18050a610;
    auVar28._8_4_ = DAT_18050a610;
    auVar28._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar28);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = _UNK_18050a808;
    param_2[0x1c] = _DAT_18050a800;
    param_2[0x1d] = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
