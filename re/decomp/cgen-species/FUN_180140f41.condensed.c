// FUN_180140f41 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 0: species ids 39, 60, 65, 86, 130, 131, 148, 166, 167, 173, 184 (39 OLD_MAN, 60 WIZARD, 65 GNOBOLD, 86 SPECTRINO, 130 MERMAID, 131 MERMAN, 148 SORCERER, 166 PIRATE, 167 PIRATE_F, 173 SNOW_GNOBOLD, 184 NECROMANCER) -- decompiler rendered these ids as the switch's default: (jump-table entries point at 0x180140f41, the fall-through default of 'jmp r10')
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar11._4_4_ = DAT_18050a610;
    auVar11._0_4_ = DAT_18050a610;
    auVar11._8_4_ = DAT_18050a610;
    auVar11._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar11);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
