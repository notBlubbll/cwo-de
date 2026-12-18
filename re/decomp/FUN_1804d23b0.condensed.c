// FUN_1804d23b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804d23b0 @ 1804d23b0  (size 725) === (GhidraScript)  
INFO  DecompCreate.java> 
longlong * FUN_1804d23b0(float *param_1,longlong *param_2,byte *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 auVar5 [12];
  undefined1 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 auVar18 [12];
  undefined1 in_ZMM1 [64];
  
  auVar18 = in_ZMM1._4_12_;
  uVar13 = ((ulonglong)param_3[7] ^
           ((ulonglong)param_3[6] ^
           ((ulonglong)param_3[5] ^
           ((ulonglong)param_3[4] ^
           ((ulonglong)param_3[3] ^
           ((ulonglong)param_3[2] ^
           ((ulonglong)param_3[1] ^ ((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3) *
           0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) *
           0x100000001b3) * 0x100000001b3;
  puVar7 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar13) * 0x10);
  puVar14 = *(undefined8 **)(param_1 + 2);
  if (puVar7 != *(undefined8 **)(param_1 + 2)) {
    if (*(longlong *)param_3 != puVar7[2]) {
      do {
        puVar14 = puVar7;
        if (puVar7 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar13) * 0x10
                       )) goto LAB_1804d2499;
        puVar7 = (undefined8 *)puVar7[1];
      } while (*(longlong *)param_3 != puVar7[2]);
    }
    uVar6 = 0;
    goto LAB_1804d2662;
  }
LAB_1804d2499:
  if (*(longlong *)(param_1 + 4) == 0x555555555555555) {
    std::_Xlength_error("unordered_map/set too long");
    pcVar4 = (code *)swi(3);
    plVar12 = (longlong *)(*pcVar4)();
    return plVar12;
  }
  puVar7 = (undefined8 *)operator_new(0x30);
  puVar7[2] = *(undefined8 *)param_3;
  puVar7[3] = 0;
  puVar7[4] = 0;
  *(undefined4 *)(puVar7 + 5) = 0;
  uVar8 = *(longlong *)(param_1 + 4) + 1;
  if ((longlong)uVar8 < 0) {
    fVar15 = (float)uVar8;
    auVar18 = (undefined1  [12])0x0;
    fVar17 = *param_1;
    uVar8 = *(ulonglong *)(param_1 + 0xe);
    auVar5 = (undefined1  [12])0x0;
    if ((longlong)uVar8 < 0) goto LAB_1804d24ee;
LAB_1804d2536:
    auVar18 = auVar5;
    if (fVar17 < fVar15 / (float)(longlong)uVar8) {
LAB_1804d2549:
      auVar16._0_4_ = fVar15 / fVar17;
      auVar16._4_12_ = auVar18;
      auVar16 = vroundss_avx(auVar16,auVar16,10);
      uVar9 = (ulonglong)auVar16._0_4_;
      uVar9 = (longlong)(auVar16._0_4_ - DAT_1804fb7e8) & (longlong)uVar9 >> 0x3f | uVar9;
      uVar10 = 8;
      if (8 < uVar9) {
        uVar10 = uVar9;
      }
      uVar9 = uVar8;
      if (uVar8 < uVar10) {
        uVar9 = uVar8 * 8;
        if (uVar9 < uVar10 || uVar9 - uVar10 == 0) {
          uVar9 = uVar10;
        }
        if (0x1ff < uVar8) {
          uVar9 = uVar10;
        }
      }
      FUN_1804d26d0(param_1,uVar9);
      puVar11 = *(undefined8 **)
                 (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar13) * 0x10);
      puVar14 = *(undefined8 **)(param_1 + 2);
      if (puVar11 != *(undefined8 **)(param_1 + 2)) {
        if (puVar7[2] != puVar11[2]) {
          do {
            puVar14 = puVar11;
            if (puVar11 ==
                *(undefined8 **)
                 (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar13) * 0x10))
            goto LAB_1804d2607;
            puVar11 = (undefined8 *)puVar11[1];
          } while (puVar7[2] != puVar11[2]);
        }
        puVar14 = (undefined8 *)*puVar11;
      }
    }
  }
  else {
    fVar15 = (float)(longlong)uVar8;
    fVar17 = *param_1;
    uVar8 = *(ulonglong *)(param_1 + 0xe);
    auVar5 = auVar18;
    if (-1 < (longlong)uVar8) goto LAB_1804d2536;
LAB_1804d24ee:
    if (fVar17 < fVar15 / (float)uVar8) goto LAB_1804d2549;
  }
LAB_1804d2607:
  puVar11 = (undefined8 *)puVar14[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar7 = puVar14;
  puVar7[1] = puVar11;
  *puVar11 = puVar7;
  puVar14[1] = puVar7;
  lVar2 = *(longlong *)(param_1 + 6);
  uVar13 = uVar13 & *(ulonglong *)(param_1 + 0xc);
  lVar1 = uVar13 * 2 + 1;
  puVar3 = *(undefined8 **)(lVar2 + uVar13 * 0x10);
  if (puVar3 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar13 * 0x10) = puVar7;
    *(undefined8 **)(lVar2 + lVar1 * 8) = puVar7;
  }
  else {
    if (puVar3 != puVar14) {
      uVar6 = 1;
      if (*(undefined8 **)(lVar2 + lVar1 * 8) == puVar11) {
        *(undefined8 **)(lVar2 + lVar1 * 8) = puVar7;
      }
      goto LAB_1804d2662;
    }
    *(undefined8 **)(lVar2 + uVar13 * 0x10) = puVar7;
  }
  uVar6 = 1;
LAB_1804d2662:
  *param_2 = (longlong)puVar7;
  *(undefined1 *)(param_2 + 1) = uVar6;
  return param_2;
}

