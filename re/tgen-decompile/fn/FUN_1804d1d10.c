// FUN_1804d1d10 @ 1804d1d10 size 437\n// from decomp-zone-column.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

float FUN_1804d1d10(longlong param_1,ulonglong *param_2,ulonglong *param_3)



{

  longlong lVar1;

  longlong lVar2;

  uint uVar3;

  uint uVar4;

  float fVar5;

  byte bVar6;

  ulonglong uVar7;

  longlong lVar8;

  uint uVar9;

  ulonglong uVar10;

  ulonglong uVar11;

  uint uVar12;

  longlong lVar13;

  float fVar14;

  

  uVar7 = *param_2 & 0xfffffffff;

  uVar10 = (*param_2 >> 0x24) + (uVar7 >> 0x23);

  uVar3 = *(uint *)(param_1 + 0x6000000);

  fVar14 = 0.0;

  if ((uVar3 < uVar10) && (uVar9 = (uint)uVar10, uVar9 < *(uint *)(param_1 + 0x6000008))) {

    uVar10 = *param_3 & 0xfffffffff;

    uVar12 = (uint)(*param_3 >> 0x24) + (uint)(uVar10 >> 0x23);

    uVar4 = *(uint *)(param_1 + 0x6000004);

    if ((uVar4 < uVar12) && (uVar12 < *(uint *)(param_1 + 0x600000c))) {

      lVar8 = (ulonglong)(~uVar4 + uVar12) * 0x800;

      lVar1 = param_1 + (lVar8 + (ulonglong)(uVar9 - uVar3)) * 0x18;

      lVar13 = (ulonglong)(uVar12 - uVar4) * 0x800;

      lVar2 = param_1 + ((ulonglong)(~uVar3 + uVar9) + lVar13) * 0x18;

      bVar6 = *(byte *)(param_1 + 0xd + (lVar13 + (ulonglong)(uVar9 - uVar3)) * 0x18) & 0xfe;

      if ((*(byte *)(param_1 + 0xd + (lVar8 + (ulonglong)(~uVar3 + uVar9)) * 0x18) & 0xfe) == 2) {

        if (bVar6 != 2) {

          return 0.0;

        }

        if ((*(byte *)(lVar1 + 0xd) & 0xfe) == 2) {

          return 0.0;

        }

        if ((*(byte *)(lVar2 + 0xd) & 0xfe) == 2) {

          return 0.0;

        }

      }

      else {

        if (bVar6 == 2) {

          return 0.0;

        }

        if ((*(byte *)(lVar1 + 0xd) & 0xfe) != 2) {

          return 0.0;

        }

        if ((*(byte *)(lVar2 + 0xd) & 0xfe) != 2) {

          return 0.0;

        }

      }

      uVar11 = 0x1000000000 - uVar7;

      if (uVar7 < 0x800000000) {

        uVar11 = uVar7;

      }

      uVar7 = 0x1000000000 - uVar10;

      if (uVar10 < 0x800000000) {

        uVar7 = uVar10;

      }

      fVar5 = (float)(longlong)uVar11 * DAT_1804fe4e4 * (float)(longlong)uVar11 * DAT_1804fe4e4 +

              (float)(longlong)uVar7 * DAT_1804fe4e4 * (float)(longlong)uVar7 * DAT_1804fe4e4;

      if (fVar5 < DAT_180502368) {

        fVar14 = SQRT(fVar5) * DAT_1805023c8 + DAT_1804fb290;

        fVar14 = fVar14 * fVar14 * (DAT_1804fbfc8 - (fVar14 + fVar14));

      }

    }

  }

  return fVar14;

}



 (GhidraScript)  

INFO  DecompTargets.java>
