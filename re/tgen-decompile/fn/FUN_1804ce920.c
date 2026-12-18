// FUN_1804ce920 @ 1804ce920 size 590\n// from decomp-zone-column.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

undefined8 FUN_1804ce920(uint param_1,uint param_2,uint param_3,longlong *param_4)



{

  longlong lVar1;

  uint uVar2;

  uint uVar3;

  uint uVar4;

  uint uVar5;

  ulonglong uVar6;

  uint uVar7;

  ulonglong uVar8;

  ulonglong uVar9;

  ulonglong uVar10;

  ulonglong uVar11;

  ulonglong uVar12;

  ulonglong uVar13;

  ulonglong uVar15;

  longlong lVar14;

  ulonglong uVar16;

  ulonglong uVar17;

  undefined8 uVar18;

  undefined1 auVar19 [16];

  undefined1 auVar20 [16];

  undefined1 auVar21 [64];

  float fVar22;

  float fVar23;

  float fVar24;

  uint local_80;

  

  uVar4 = param_1 - param_3;

  if (param_1 < param_3) {

    uVar4 = 0;

  }

  uVar17 = (ulonglong)param_3;

  uVar12 = param_1 + uVar17;

  uVar7 = param_2 - param_3;

  if (param_2 < param_3) {

    uVar7 = 0;

  }

  uVar16 = param_2 + uVar17;

  uVar11 = (ulonglong)uVar4 / (ulonglong)param_3;

  uVar8 = uVar12;

  if (uVar12 >> 0x20 == 0) {

    uVar8 = uVar12 & 0xffffffff;

  }

  uVar2 = uVar7 / param_3;

  if (uVar16 >> 0x20 == 0) {

    uVar3 = (uint)((uVar16 & 0xffffffff) / uVar17);

  }

  else {

    uVar3 = (uint)(uVar16 / uVar17);

  }

  uVar18 = 0;

  auVar20._12_4_ = 0;

  auVar20._0_12_ = ZEXT812(0);

  auVar20 = auVar20 << 0x20;

  auVar21 = ZEXT1264(ZEXT812(0)) << 0x20;

  fVar22 = 0.0;

  local_80 = (uint)(uVar8 / uVar17);

  if (((uint)uVar11 <= local_80) && (uVar2 <= uVar3)) {

    lVar1 = *param_4;

    uVar8 = (ulonglong)uVar7;

    fVar22 = 0.0;

    do {

      uVar7 = (uint)uVar11;

      uVar6 = uVar11 * uVar17;

      uVar13 = uVar6;

      if (uVar6 <= uVar4) {

        uVar13 = (ulonglong)uVar4;

      }

      uVar15 = uVar6 + uVar17;

      if (uVar12 < uVar6 + uVar17) {

        uVar15 = uVar12;

      }

      lVar14 = uVar15 - uVar13;

      if (uVar7 < *(uint *)(lVar1 + 0x200)) {

        if (uVar13 <= uVar15 && lVar14 != 0) {

          uVar5 = uVar2;

          do {

            uVar13 = uVar5 * uVar17;

            uVar11 = uVar13;

            if (uVar13 <= uVar8) {

              uVar11 = uVar8;

            }

            uVar6 = uVar13 + uVar17;

            if (uVar16 < uVar13 + uVar17) {

              uVar6 = uVar16;

            }

            if (uVar11 <= uVar6 && uVar6 - uVar11 != 0) {

              fVar23 = (float)((uVar6 - uVar11) * lVar14) / (float)(param_3 * param_3);

              fVar23 = fVar23 * fVar23;

              fVar22 = fVar22 + fVar23;

              auVar21 = ZEXT464((uint)(fVar23 * 0.0 + auVar21._0_4_));

            }

            uVar5 = uVar5 + 1;

          } while (uVar5 <= uVar3);

        }

      }

      else {

        uVar5 = uVar2;

        do {

          fVar23 = 0.0;

          if (((*(uint *)(lVar1 + 0x204) <= uVar5) &&

              ((uVar5 - *(uint *)(lVar1 + 0x204) | uVar7 - *(uint *)(lVar1 + 0x200)) < 0x40)) &&

             ((1L << ((byte)uVar11 & 0x3f) & *(ulonglong *)(lVar1 + (ulonglong)(uVar5 & 0x3f) * 8))

              != 0)) {

            fVar23 = DAT_1804fb290;

          }

          uVar9 = uVar5 * uVar17;

          uVar6 = uVar9;

          if (uVar9 <= uVar8) {

            uVar6 = uVar8;

          }

          uVar10 = uVar9 + uVar17;

          if (uVar16 < uVar9 + uVar17) {

            uVar10 = uVar16;

          }

          if ((uVar6 <= uVar10 && uVar10 - uVar6 != 0) && (uVar13 <= uVar15 && lVar14 != 0)) {

            fVar24 = (float)((uVar10 - uVar6) * lVar14) / (float)(param_3 * param_3);

            fVar24 = fVar24 * fVar24;

            fVar22 = fVar22 + fVar24;

            auVar21 = ZEXT464((uint)(fVar24 * fVar23 + auVar21._0_4_));

          }

          uVar5 = uVar5 + 1;

        } while (uVar5 <= uVar3);

      }

      auVar20 = auVar21._0_16_;

      uVar11 = (ulonglong)(uVar7 + 1);

    } while (uVar7 + 1 <= local_80);

  }

  if (0.0 < fVar22) {

    auVar19._0_4_ = auVar20._0_4_ / fVar22;

    auVar19._4_12_ = auVar20._4_12_;

    uVar18 = auVar19._0_8_;

  }

  return uVar18;

}



 (GhidraScript)  

INFO  DecompTargets.java>
