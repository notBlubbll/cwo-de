=== FUN_180370460 @ 180370460  (size 1650) === (GhidraScript)  

void FUN_180370460(undefined8 *param_1,ulonglong param_2,byte param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 in_ZMM0 [64];
  undefined1 local_418 [32];
  undefined1 local_3f8 [32];
  undefined1 local_3d8 [32];
  undefined1 local_3b8 [32];
  undefined1 local_398 [32];
  undefined1 local_378 [32];
  undefined1 local_358 [32];
  undefined1 local_338 [32];
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  undefined4 local_2d8;
  undefined8 local_2c8;
  undefined1 local_2c0 [640];
  
  uVar20 = param_2 >> 0x20;
  local_418 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
  local_2d8 = 0xffffffff;
  lVar21 = 0;
  local_3f8 = local_418;
  local_3d8 = local_418;
  local_3b8 = local_418;
  local_398 = local_418;
  local_378 = local_418;
  local_358 = local_418;
  local_338 = local_418;
  local_318 = local_418;
  local_2f8 = local_418;
  memset(local_2c0,0,0x280);
  piVar5 = (int *)*param_1;
  local_2c8 = *(undefined8 *)param_1[1];
  uVar11 = (int)((ulonglong)local_2c8 >> 0x20) * *piVar5 + (int)local_2c8;
  *(uint *)(local_418 + (ulonglong)uVar11 * 4) = uVar11;
  lVar6 = param_1[2];
  piVar7 = (int *)param_1[3];
  piVar8 = (int *)param_1[4];
  iVar2 = *piVar5;
  iVar18 = (int)(param_2 >> 0x20);
  iVar13 = (int)param_2;
  uVar15 = (ulonglong)(uint)(iVar2 * iVar18 + iVar13);
  iVar16 = 1;
  do {
    if (-1 < *(int *)(local_418 + uVar15 * 4)) goto LAB_180370827;
    iVar3 = *(int *)(local_2c0 + lVar21 * 8 + -8);
    iVar4 = *(int *)(local_2c0 + lVar21 * 8 + -4);
    if ((iVar3 <= iVar2 && (-1 < iVar4 && 0 < iVar3)) && (iVar4 < piVar5[1])) {
      iVar12 = iVar3 + -1;
      uVar10 = (ulonglong)(uint)(iVar2 * iVar4 + iVar12);
      if (*(int *)(local_418 + uVar10 * 4) < 0) {
        if (((iVar12 == iVar13) && (iVar4 == iVar18)) ||
           (*(char *)(lVar6 + 0x15 +
                     (ulonglong)((*piVar8 + iVar4 & 0x3fU) << 6 | *piVar7 + iVar12 & 0x3fU) * 0x18)
            == '\0')) {
          *(int *)(local_418 + uVar10 * 4) = iVar2 * iVar4 + iVar3;
          lVar9 = (longlong)iVar16;
          iVar16 = iVar16 + 1;
          *(ulonglong *)(local_2c0 + lVar9 * 8 + -8) = CONCAT44(iVar4,iVar12);
        }
      }
    }
    if ((-2 < iVar3) && (-1 < iVar4)) {
      iVar12 = iVar3 + 1;
      if ((iVar12 < *piVar5) && (iVar4 < piVar5[1])) {
        iVar17 = *piVar5 * iVar4;
        uVar10 = (ulonglong)(uint)(iVar17 + iVar12);
        if (*(int *)(local_418 + uVar10 * 4) < 0) {
          if (((iVar12 == iVar13) && (iVar4 == iVar18)) ||
             (*(char *)(lVar6 + 0x15 +
                       (ulonglong)((*piVar8 + iVar4 & 0x3fU) << 6 | *piVar7 + iVar12 & 0x3fU) * 0x18
                       ) == '\0')) {
            *(int *)(local_418 + uVar10 * 4) = iVar17 + iVar3;
            lVar9 = (longlong)iVar16;
            iVar16 = iVar16 + 1;
            *(ulonglong *)(local_2c0 + lVar9 * 8 + -8) = CONCAT44(iVar4,iVar12);
          }
        }
      }
    }
    if ((((-1 < iVar3) && (0 < iVar4)) && (iVar12 = *piVar5, iVar3 < iVar12)) &&
       (iVar4 <= piVar5[1])) {
      iVar17 = iVar4 + -1;
      uVar10 = (ulonglong)(uint)(iVar12 * iVar17 + iVar3);
      if (*(int *)(local_418 + uVar10 * 4) < 0) {
        if (((iVar3 == iVar13) && (iVar17 == iVar18)) ||
           (*(char *)(lVar6 + 0x15 +
                     (ulonglong)((*piVar8 + iVar17 & 0x3fU) << 6 | *piVar7 + iVar3 & 0x3fU) * 0x18)
            == '\0')) {
          *(int *)(local_418 + uVar10 * 4) = iVar12 * iVar4 + iVar3;
          lVar9 = (longlong)iVar16;
          iVar16 = iVar16 + 1;
          *(ulonglong *)(local_2c0 + lVar9 * 8 + -8) = CONCAT44(iVar17,iVar3);
        }
      }
    }
    if (((-1 < iVar3) && (-2 < iVar4)) &&
       ((iVar12 = *piVar5, iVar3 < iVar12 &&
        ((iVar17 = iVar4 + 1, iVar17 < piVar5[1] &&
         (uVar10 = (ulonglong)(uint)(iVar12 * iVar17 + iVar3), *(int *)(local_418 + uVar10 * 4) < 0)
         ))))) {
      if (((iVar3 == iVar13) && (iVar17 == iVar18)) ||
         (*(char *)(lVar6 + 0x15 +
                   (ulonglong)((*piVar8 + iVar17 & 0x3fU) << 6 | *piVar7 + iVar3 & 0x3fU) * 0x18) ==
          '\0')) {
        *(int *)(local_418 + uVar10 * 4) = iVar12 * iVar4 + iVar3;
        lVar9 = (longlong)iVar16;
        iVar16 = iVar16 + 1;
        *(ulonglong *)(local_2c0 + lVar9 * 8 + -8) = CONCAT44(iVar17,iVar3);
      }
    }
    lVar21 = lVar21 + 1;
  } while (lVar21 < iVar16);
  uVar15 = (ulonglong)(uint)(*piVar5 * iVar18 + iVar13);
LAB_180370827:
  if (-1 < *(int *)(local_418 + uVar15 * 4)) {
    puVar1 = (ushort *)
             (lVar6 + 10 +
             (ulonglong)(((*piVar8 + iVar18 & 0x3fU) << 6 | *piVar7 + iVar13 & 0x3fU) * 0x18));
    *puVar1 = *puVar1 | (ushort)param_3 << 0xc;
    if ((*(int *)param_1[1] != iVar13) || (((int *)param_1[1])[1] != iVar18)) {
      do {
        do {
          uVar19 = (uint)uVar20;
          iVar13 = (int)param_2;
          uVar15 = (longlong)*(int *)(local_418 + (ulonglong)(*piVar5 * uVar19 + iVar13) * 4) /
                   (longlong)*(int *)*param_1;
          uVar10 = (longlong)*(int *)(local_418 + (ulonglong)(*piVar5 * uVar19 + iVar13) * 4) %
                   (longlong)*(int *)*param_1;
          iVar2 = (int)uVar10;
          uVar11 = (uint)uVar15;
          uVar14 = uVar11 ^ uVar19;
          if (iVar2 + -1 == iVar13 && uVar14 == 0) {
            puVar1 = (ushort *)
                     (param_1[2] + 10 +
                     (ulonglong)
                     (((*(int *)param_1[4] + uVar19 & 0x3f) << 6 |
                      *(int *)param_1[3] + iVar2 & 0x3fU) * 0x18));
            *puVar1 = *puVar1 | 0x1000;
            puVar1 = (ushort *)
                     (param_1[2] + 10 +
                     (ulonglong)
                     (((*(int *)param_1[4] + uVar19 & 0x3f) << 6 |
                      *(int *)param_1[3] + iVar13 & 0x3fU) * 0x18));
            *puVar1 = *puVar1 | 0x2000;
            if (iVar2 + 1 == iVar13 && uVar14 == 0) goto LAB_18037094e;
          }
          else if (iVar2 + 1 == iVar13 && uVar14 == 0) {
LAB_18037094e:
            puVar1 = (ushort *)
                     (param_1[2] + 10 +
                     (ulonglong)
                     (((*(int *)param_1[4] + uVar19 & 0x3f) << 6 |
                      *(int *)param_1[3] + iVar2 & 0x3fU) * 0x18));
            *puVar1 = *puVar1 | 0x2000;
            puVar1 = (ushort *)
                     (param_1[2] + 10 +
                     (ulonglong)
                     (((*(int *)param_1[4] + uVar19 & 0x3f) << 6 |
                      *(int *)param_1[3] + iVar13 & 0x3fU) * 0x18));
            *puVar1 = *puVar1 | 0x1000;
          }
          if (iVar2 == iVar13) {
            if (uVar11 - 1 == uVar19) {
              puVar1 = (ushort *)
                       (param_1[2] + 10 +
                       (ulonglong)
                       (((*(int *)param_1[4] + uVar11 & 0x3f) << 6 |
                        *(int *)param_1[3] + iVar13 & 0x3fU) * 0x18));
              *puVar1 = *puVar1 | 0x4000;
              puVar1 = (ushort *)
                       (param_1[2] + 10 +
                       (ulonglong)
                       (((*(int *)param_1[4] + uVar19 & 0x3f) << 6 |
                        *(int *)param_1[3] + iVar13 & 0x3fU) * 0x18));
              *puVar1 = *puVar1 | 0x8000;
            }
            if (uVar11 + 1 == uVar19) {
              puVar1 = (ushort *)
                       (param_1[2] + 10 +
                       (ulonglong)
                       (((*(int *)param_1[4] + uVar11 & 0x3f) << 6 |
                        *(int *)param_1[3] + iVar13 & 0x3fU) * 0x18));
              *puVar1 = *puVar1 | 0x8000;
              puVar1 = (ushort *)
                       (param_1[2] + 10 +
                       (ulonglong)
                       (((uVar19 + *(int *)param_1[4] & 0x3f) << 6 |
                        iVar13 + *(int *)param_1[3] & 0x3fU) * 0x18));
              *puVar1 = *puVar1 | 0x4000;
            }
          }
          uVar20 = uVar15 & 0xffffffff;
          param_2 = uVar10 & 0xffffffff;
        } while (iVar2 != *(int *)param_1[1]);
        uVar20 = uVar15 & 0xffffffff;
        param_2 = uVar10 & 0xffffffff;
      } while (uVar11 != ((int *)param_1[1])[1]);
    }
  }
  return;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
