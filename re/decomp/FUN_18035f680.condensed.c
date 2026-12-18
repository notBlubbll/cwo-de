// FUN_18035f680 @ 18035f680 size 1590
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
undefined2 *
FUN_18035f680(undefined2 *param_1,longlong param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_8c;
  char local_70 [4];
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  char local_58 [4];
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  if (((((int)param_4 < 0x40) && ((int)param_3 < 0x40)) && (-1 < (int)(param_4 | param_3))) &&
     ((uVar12 = (ulonglong)((param_4 & 0x3f) << 6 | param_3 & 0x3f),
      *(char *)(param_2 + 0x18 + uVar12 * 0x18) == '\x01' &&
      ((*(byte *)(param_2 + uVar12 * 0x18 + 0x13) & 0xfe) == 2)))) {
    uVar11 = param_3;
    if (param_5 != '\0') {
      uVar11 = param_4;
      param_4 = param_3;
    }
    FUN_180363a60(local_58,param_2,param_4,uVar11,param_5,0xffffffff);
    FUN_180363a60(local_70,param_2,param_4,uVar11,param_5,1);
    if (((local_58[0] == '\x01') && (local_70[0] == '\x01')) && ((int)(local_6c - local_54) < 0x13))
    {
      iVar13 = local_48 + local_60 + 1;
      iVar13 = (int)((((local_48 + local_60) - (iVar13 >> 0x1f)) + 1 >> 1) +
                    local_4c + uVar11 + local_64) / iVar13;
      uVar18 = uVar11 - 3;
      uVar16 = uVar11 + 3;
      if ((int)local_6c < (int)local_54) {
        iVar15 = iVar13 - uVar18;
        if (iVar13 < (int)uVar18) {
          iVar15 = uVar18 - iVar13;
        }
        iVar14 = local_50 - uVar18;
        if (local_50 < (int)uVar18) {
          iVar14 = uVar18 - local_50;
        }
        iVar9 = local_68 - uVar18;
        if (local_68 < (int)uVar18) {
          iVar9 = uVar18 - local_68;
        }
        uVar10 = iVar9 + iVar14 + iVar15;
        local_8c = 0;
        if (uVar10 != 0x7fffffff) {
          local_8c = uVar18;
        }
        if ((int)uVar18 < (int)uVar16) {
          uVar18 = uVar11 - 2;
          iVar15 = iVar13 - uVar18;
          if (iVar13 < (int)uVar18) {
            iVar15 = uVar18 - iVar13;
          }
          iVar14 = local_50 - uVar18;
          if (local_50 < (int)uVar18) {
            iVar14 = uVar18 - local_50;
          }
          iVar9 = local_68 - uVar18;
          if (local_68 < (int)uVar18) {
            iVar9 = uVar18 - local_68;
          }
          uVar17 = iVar9 + iVar14 + iVar15;
          if (uVar17 < uVar10) {
            local_8c = uVar18;
            uVar10 = uVar17;
          }
          uVar18 = uVar11 - 1;
          iVar15 = iVar13 - uVar18;
          if (iVar13 < (int)uVar18) {
            iVar15 = uVar18 - iVar13;
          }
          iVar14 = local_50 - uVar18;
          if (local_50 < (int)uVar18) {
            iVar14 = uVar18 - local_50;
          }
          iVar9 = local_68 - uVar18;
          if (local_68 < (int)uVar18) {
            iVar9 = uVar18 - local_68;
          }
          uVar17 = iVar9 + iVar14 + iVar15;
          if (uVar10 <= uVar17) {
            uVar17 = uVar10;
            uVar18 = local_8c;
          }
          auVar19 = vpinsrd_avx(ZEXT416(uVar16),uVar11 + 2,1);
          auVar19 = vpinsrd_avx(auVar19,uVar11 + 1,2);
          auVar5 = vpinsrd_avx(auVar19,uVar11,3);
          auVar19._4_4_ = iVar13;
          auVar19._0_4_ = iVar13;
          auVar19._8_4_ = iVar13;
          auVar19._12_4_ = iVar13;
          auVar19 = vpsubd_avx(auVar5,auVar19);
          auVar19 = vpabsd_avx(auVar19);
          auVar20._4_4_ = local_50;
          auVar20._0_4_ = local_50;
          auVar20._8_4_ = local_50;
          auVar20._12_4_ = local_50;
          auVar20 = vpsubd_avx(auVar5,auVar20);
          auVar20 = vpabsd_avx(auVar20);
          auVar21._4_4_ = local_68;
          auVar21._0_4_ = local_68;
          auVar21._8_4_ = local_68;
          auVar21._12_4_ = local_68;
          auVar5 = vpsubd_avx(auVar5,auVar21);
          auVar5 = vpabsd_avx(auVar5);
          auVar20 = vpaddd_avx(auVar20,auVar5);
          auVar19 = vpaddd_avx(auVar20,auVar19);
          uVar1 = auVar19._12_4_;
          if (uVar17 <= auVar19._12_4_) {
            uVar1 = uVar17;
          }
          uVar6 = auVar19._8_4_;
          if (uVar1 <= auVar19._8_4_) {
            uVar6 = uVar1;
          }
          uVar10 = auVar19._4_4_;
          if (uVar6 <= auVar19._4_4_) {
            uVar10 = uVar6;
          }
          auVar20 = vpinsrd_avx(ZEXT416(uVar10),uVar6,1);
          auVar20 = vpinsrd_avx(auVar20,uVar1,2);
          auVar20 = vpinsrd_avx(auVar20,uVar17,3);
          auVar20 = vpmaxud_avx(auVar19,auVar20);
          auVar20 = vpcmpeqd_avx(auVar19,auVar20);
          uVar17 = vmovmskps_avx(auVar20);
          uVar17 = uVar17 ^ 0xf;
          if ((uVar17 & 8) != 0) {
            uVar18 = uVar11;
          }
          if ((uVar17 & 4) != 0) {
            uVar18 = uVar11 + 1;
          }
          if ((uVar17 & 2) != 0) {
            uVar18 = uVar11 + 2;
          }
          if (auVar19._0_4_ < uVar10) {
            uVar10 = auVar19._0_4_;
          }
          local_8c = uVar18;
          if ((uVar17 & 1) != 0) {
            local_8c = uVar16;
          }
        }
      }
      else if (param_5 == '\0') {
        uVar11 = 0x7fffffff;
        uVar10 = 0x7fffffff;
        local_8c = 0;
        do {
          if ((int)uVar18 < 0x40) {
            bVar4 = true;
            iVar15 = 0;
            uVar17 = local_54 << 6;
            do {
              uVar1 = local_54 + iVar15;
              if ((0x3f < (int)uVar1) || ((int)(uVar1 | uVar18) < 0)) goto LAB_18035fba5;
              bVar7 = ((local_54 - local_6c) + iVar15 != 0 && iVar15 != 0) !=
                      (*(char *)(param_2 + 0x18 + (ulonglong)(uVar17 & 0xfc0 | uVar18 & 0x3f) * 0x18
                                ) == '\x01');
              bVar4 = (bool)(bVar4 & !bVar7);
              if (bVar7) break;
              iVar15 = iVar15 + 1;
              uVar17 = uVar17 + 0x40;
            } while ((int)uVar1 < (int)local_6c);
            if (bVar4) {
              iVar15 = iVar13 - uVar18;
              if (iVar13 < (int)uVar18) {
                iVar15 = uVar18 - iVar13;
              }
              iVar14 = local_50 - uVar18;
              if (local_50 < (int)uVar18) {
                iVar14 = uVar18 - local_50;
              }
              iVar9 = local_68 - uVar18;
              if (local_68 < (int)uVar18) {
                iVar9 = uVar18 - local_68;
              }
              uVar17 = iVar9 + iVar14 + iVar15;
              bVar4 = (int)uVar17 < (int)uVar10;
              uVar10 = uVar11;
              if (bVar4) {
                uVar10 = uVar17;
                uVar11 = uVar17;
                local_8c = uVar18;
              }
            }
          }
LAB_18035fba5:
          uVar18 = uVar18 + 1;
        } while ((int)uVar18 <= (int)uVar16);
      }
      else {
        uVar11 = 0x7fffffff;
        uVar10 = 0x7fffffff;
        local_8c = 0;
        do {
          if ((int)uVar18 < 0x40) {
            bVar4 = true;
            iVar15 = 0;
            do {
              uVar17 = local_54 + iVar15;
              if ((0x3f < (int)uVar17) || ((int)(uVar17 | uVar18) < 0)) goto LAB_18035f9ed;
              bVar7 = ((local_54 - local_6c) + iVar15 != 0 && iVar15 != 0) ==
                      (*(char *)(param_2 + 0x18 +
                                (ulonglong)(uVar17 & 0x3f | (uVar18 & 0x3f) << 6) * 0x18) == '\x01')
              ;
              bVar4 = (bool)(bVar4 & bVar7);
            } while ((bVar7) && (iVar15 = iVar15 + 1, (int)uVar17 < (int)local_6c));
            if (bVar4) {
              iVar15 = iVar13 - uVar18;
              if (iVar13 < (int)uVar18) {
                iVar15 = uVar18 - iVar13;
              }
              iVar14 = local_50 - uVar18;
              if (local_50 < (int)uVar18) {
                iVar14 = uVar18 - local_50;
              }
              iVar9 = local_68 - uVar18;
              if (local_68 < (int)uVar18) {
                iVar9 = uVar18 - local_68;
              }
              uVar17 = iVar9 + iVar14 + iVar15;
              bVar4 = (int)uVar17 < (int)uVar10;
              uVar10 = uVar11;
              if (bVar4) {
                uVar10 = uVar17;
                uVar11 = uVar17;
                local_8c = uVar18;
              }
            }
          }
LAB_18035f9ed:
          uVar18 = uVar18 + 1;
        } while ((int)uVar18 <= (int)uVar16);
      }
      if (uVar10 == 0x7fffffff) {
        *param_1 = 0;
        *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
        *(undefined8 *)(param_1 + 10) = 0;
      }
      else {
        uVar11 = local_6c;
        uVar16 = local_54;
        uVar18 = local_8c;
        uVar17 = local_8c;
        if (param_5 != '\0') {
          uVar11 = local_8c;
          uVar16 = local_8c;
          uVar18 = local_54;
          uVar17 = local_6c;
        }
        uVar2 = *(ushort *)(param_2 + 6 + (ulonglong)((uVar16 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18);
        uVar3 = *(ushort *)(param_2 + 6 + (ulonglong)((uVar11 & 0x3f) << 6 | uVar17 & 0x3f) * 0x18);
        uVar8 = uVar3 - uVar2;
        if (uVar3 < uVar2) {
          uVar8 = uVar2 - uVar3;
        }
        if (uVar8 < 0x10) {
          *(undefined1 *)param_1 = 1;
          *(char *)((longlong)param_1 + 1) = param_5;
          *(uint *)(param_1 + 2) = local_54;
          *(uint *)(param_1 + 4) = local_6c;
          *(uint *)(param_1 + 6) = local_8c;
          *(int *)(param_1 + 8) = local_50;
          *(int *)(param_1 + 10) = local_68;
          *(uint *)(param_1 + 0xc) = uVar10 + local_44 + local_5c;
        }
        else {
          *param_1 = 0;
          *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
          *(undefined8 *)(param_1 + 10) = 0;
        }
      }
    }
    else {
      *param_1 = 0;
      *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
      *(undefined8 *)(param_1 + 10) = 0;
    }
  }
  else {
    *param_1 = 0;
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    *(undefined8 *)(param_1 + 10) = 0;
  }
  return param_1;
}

 (GhidraScript)  
