// FUN_1803717e0 @ 1803717e0 size 2143
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1803717e0(longlong param_1,uint *param_2,uint param_3,uint param_4,int *param_5,
                  int *param_6,uint param_7,undefined1 param_8)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined1 in_ZMM0 [64];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined4 local_118;
  uint local_108 [50];
  
  if (param_2[2] != 0) {
    uVar1 = *param_2;
    uVar9 = param_2[1];
    local_138 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
    local_158 = local_138;
    local_178 = local_138;
    local_198 = local_138;
    local_1b8 = local_138;
    local_1d8 = local_138;
    local_118 = 0xffffffff;
    if ((uVar1 != 0) && (uVar9 != 0)) {
      uVar19 = 0;
      iVar16 = 0x7fffffff;
      uVar20 = 0xffffffff;
      do {
        iVar7 = uVar19 - 3;
        iVar3 = -iVar7;
        if (0 < iVar7) {
          iVar3 = iVar7;
        }
        uVar18 = 0;
        do {
          if ((((int)(uVar18 | uVar19) < 0) || ((int)*param_2 <= (int)uVar19)) ||
             ((int)param_2[1] <= (int)uVar18)) goto LAB_1803718b0;
          uVar13 = param_2[2];
          if (uVar13 == 0) {
LAB_180371890:
            cVar4 = FUN_180371340(param_2,uVar19,uVar18);
            if (cVar4 == '\0') {
              iVar5 = uVar18 - 3;
              iVar7 = -iVar5;
              if (0 < iVar5) {
                iVar7 = iVar5;
              }
              if (iVar7 + iVar3 < iVar16) {
                iVar16 = iVar7 + iVar3;
                uVar20 = uVar18 * uVar1 + uVar19;
              }
            }
          }
          else {
            uVar6 = param_2[3];
            uVar8 = uVar18;
            uVar11 = uVar19;
            if (uVar6 != 0) {
              if (7 < uVar6) {
                uVar11 = uVar6 & 0xfffffff8;
                do {
                  uVar11 = uVar11 - 8;
                } while (uVar11 != 0);
              }
              uVar12 = uVar19;
              for (uVar6 = uVar6 & 7; uVar11 = uVar12, uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar12 = 6 - uVar8;
                uVar8 = uVar11;
              }
            }
            if (uVar13 == 1) {
              if (3 < (int)uVar8 && 3 < (int)uVar11) goto LAB_1803718b0;
              goto LAB_180371890;
            }
            if (uVar13 == 2) {
              if (uVar11 - 2 < 3 || (int)uVar8 < 4) goto LAB_180371890;
            }
            else if (((int)uVar11 < 5 || 1 < (int)uVar8) && (1 < (int)uVar11 || (int)uVar8 < 5))
            goto LAB_180371890;
          }
LAB_1803718b0:
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar9);
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar1);
      if (-1 < (int)uVar20) {
        *(uint *)(local_1d8 + (ulonglong)uVar20 * 4) = uVar20;
        local_108[0] = uVar20;
        uVar14 = 1;
        uVar15 = 0;
        do {
          uVar9 = local_108[uVar15];
          uVar10 = (ulonglong)uVar9 / (ulonglong)uVar1;
          uVar2 = (ulonglong)uVar9 % (ulonglong)uVar1;
          uVar20 = (uint)uVar10;
          uVar18 = (uint)uVar2;
          uVar19 = uVar18 - 1;
          if ((((int)(uVar20 | uVar19) < 0) || ((int)*param_2 < (int)uVar18)) ||
             ((int)param_2[1] <= (int)uVar20)) goto LAB_180371b60;
          uVar13 = param_2[2];
          if (uVar13 == 0) {
LAB_180371b20:
            cVar4 = FUN_180371340(param_2,uVar19,uVar10);
            if (cVar4 == '\0') {
              uVar19 = uVar20 * uVar1 + uVar19;
              if (*(int *)(local_1d8 + (ulonglong)uVar19 * 4) < 0) {
                *(uint *)(local_1d8 + (ulonglong)uVar19 * 4) = uVar9;
                local_108[uVar14] = uVar19;
                uVar14 = (ulonglong)((int)uVar14 + 1);
              }
            }
          }
          else {
            uVar6 = param_2[3];
            uVar11 = uVar20;
            uVar8 = uVar19;
            if (uVar6 != 0) {
              if (7 < uVar6) {
                uVar12 = uVar6 & 0xfffffff8;
                do {
                  uVar12 = uVar12 - 8;
                } while (uVar12 != 0);
              }
              uVar17 = uVar10;
              for (uVar6 = uVar6 & 7; uVar6 != 0; uVar6 = uVar6 - 1) {
                iVar16 = (int)uVar17;
                uVar17 = (ulonglong)uVar8;
                uVar11 = uVar8;
                uVar8 = 6 - iVar16;
              }
            }
            if (uVar13 == 1) {
              if (3 < (int)uVar11 && 3 < (int)uVar8) goto LAB_180371b60;
              goto LAB_180371b20;
            }
            if (uVar13 == 2) {
              if (((int)uVar11 < 4) || (uVar8 - 2 < 3)) goto LAB_180371b20;
            }
            else if (((int)uVar8 < 5 || 1 < (int)uVar11) && (1 < (int)uVar8 || (int)uVar11 < 5))
            goto LAB_180371b20;
          }
LAB_180371b60:
          uVar19 = uVar18 + 1;
          if ((((int)(uVar20 | uVar19) < 0) || ((int)*param_2 <= (int)uVar19)) ||
             ((int)param_2[1] <= (int)uVar20)) goto LAB_180371c80;
          uVar13 = param_2[2];
          if (uVar13 == 0) {
LAB_180371c40:
            cVar4 = FUN_180371340(param_2,uVar19,uVar10);
            if (cVar4 == '\0') {
              uVar19 = uVar20 * uVar1 + uVar19;
              if (*(int *)(local_1d8 + (ulonglong)uVar19 * 4) < 0) {
                *(uint *)(local_1d8 + (ulonglong)uVar19 * 4) = uVar9;
                local_108[uVar14] = uVar19;
                uVar14 = (ulonglong)((int)uVar14 + 1);
              }
            }
          }
          else {
            uVar6 = param_2[3];
            uVar8 = uVar19;
            uVar11 = uVar20;
            if (uVar6 != 0) {
              if (7 < uVar6) {
                uVar12 = uVar6 & 0xfffffff8;
                do {
                  uVar12 = uVar12 - 8;
                } while (uVar12 != 0);
              }
              uVar17 = uVar10;
              for (uVar6 = uVar6 & 7; uVar6 != 0; uVar6 = uVar6 - 1) {
                iVar16 = (int)uVar17;
                uVar17 = (ulonglong)uVar8;
                uVar11 = uVar8;
                uVar8 = 6 - iVar16;
              }
            }
            if (uVar13 == 1) {
              if (3 < (int)uVar11 && 3 < (int)uVar8) goto LAB_180371c80;
              goto LAB_180371c40;
            }
            if (uVar13 == 2) {
              if (((int)uVar11 < 4) || (uVar8 - 2 < 3)) goto LAB_180371c40;
            }
            else if (((int)uVar8 < 5 || 1 < (int)uVar11) && (1 < (int)uVar8 || (int)uVar11 < 5))
            goto LAB_180371c40;
          }
LAB_180371c80:
          uVar19 = uVar20 - 1;
          if ((((int)(uVar19 | uVar18) < 0) || ((int)*param_2 <= (int)uVar18)) ||
             ((int)param_2[1] < (int)uVar20)) goto LAB_180371da0;
          uVar13 = param_2[2];
          if (uVar13 == 0) {
LAB_180371d60:
            cVar4 = FUN_180371340(param_2,uVar2,uVar19);
            if (cVar4 == '\0') {
              uVar19 = uVar19 * uVar1 + uVar18;
              if (*(int *)(local_1d8 + (ulonglong)uVar19 * 4) < 0) {
                *(uint *)(local_1d8 + (ulonglong)uVar19 * 4) = uVar9;
                local_108[uVar14] = uVar19;
                uVar14 = (ulonglong)((int)uVar14 + 1);
              }
            }
          }
          else {
            uVar6 = param_2[3];
            uVar8 = uVar19;
            uVar11 = uVar18;
            if (uVar6 != 0) {
              if (7 < uVar6) {
                uVar12 = uVar6 & 0xfffffff8;
                do {
                  uVar12 = uVar12 - 8;
                } while (uVar12 != 0);
              }
              uVar10 = uVar2;
              for (uVar6 = uVar6 & 7; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar12 = (uint)uVar10;
                uVar11 = 6 - uVar8;
                uVar10 = (ulonglong)uVar11;
                uVar8 = uVar12;
              }
            }
            if (uVar13 == 1) {
              if (3 < (int)uVar8 && 3 < (int)uVar11) goto LAB_180371da0;
              goto LAB_180371d60;
            }
            if (uVar13 == 2) {
              if (((int)uVar8 < 4) || (uVar11 - 2 < 3)) goto LAB_180371d60;
            }
            else if (((int)uVar11 < 5 || 1 < (int)uVar8) && (1 < (int)uVar11 || (int)uVar8 < 5))
            goto LAB_180371d60;
          }
LAB_180371da0:
          uVar20 = uVar20 + 1;
          if ((((int)(uVar20 | uVar18) < 0) || ((int)*param_2 <= (int)uVar18)) ||
             ((int)param_2[1] <= (int)uVar20)) goto LAB_180371a00;
          uVar19 = param_2[2];
          if (uVar19 == 0) {
LAB_1803719e0:
            cVar4 = FUN_180371340(param_2,uVar2,uVar20);
            if (cVar4 == '\0') {
              uVar18 = uVar20 * uVar1 + uVar18;
              if (*(int *)(local_1d8 + (ulonglong)uVar18 * 4) < 0) {
                *(uint *)(local_1d8 + (ulonglong)uVar18 * 4) = uVar9;
                local_108[uVar14] = uVar18;
                uVar14 = (ulonglong)((int)uVar14 + 1);
              }
            }
          }
          else {
            uVar13 = param_2[3];
            uVar11 = uVar20;
            uVar6 = uVar18;
            if (uVar13 != 0) {
              if (7 < uVar13) {
                uVar8 = uVar13 & 0xfffffff8;
                do {
                  uVar8 = uVar8 - 8;
                } while (uVar8 != 0);
              }
              uVar10 = uVar2;
              for (uVar13 = uVar13 & 7; uVar13 != 0; uVar13 = uVar13 - 1) {
                uVar8 = (uint)uVar10;
                uVar6 = 6 - uVar11;
                uVar10 = (ulonglong)uVar6;
                uVar11 = uVar8;
              }
            }
            if (uVar19 == 1) {
              if (3 < (int)uVar11 && 3 < (int)uVar6) goto LAB_180371a00;
              goto LAB_1803719e0;
            }
            if (uVar19 == 2) {
              if (((int)uVar11 < 4) || (uVar6 - 2 < 3)) goto LAB_1803719e0;
            }
            else if (((int)uVar6 < 5 || 1 < (int)uVar11) && (1 < (int)uVar6 || (int)uVar11 < 5))
            goto LAB_1803719e0;
          }
LAB_180371a00:
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar14);
        if ((param_7 & 1) != 0) {
          uVar9 = (*param_6 - param_4) * uVar1 + (*param_5 - param_3) + 1;
          do {
            uVar20 = *(uint *)(local_1d8 + (longlong)(int)uVar9 * 4);
            if ((int)uVar20 < 0) break;
            *(undefined1 *)
             (param_1 + 0x13 +
             (ulonglong)((uVar9 / uVar1 + param_4 & 0x3f) << 6 | uVar9 % uVar1 + param_3 & 0x3f) *
             0x18) = param_8;
            bVar21 = uVar20 != uVar9;
            uVar9 = uVar20;
          } while (bVar21);
        }
        if ((param_7 & 2) != 0) {
          uVar9 = ~param_3 + param_5[1] + (param_6[1] - param_4) * uVar1;
          do {
            uVar20 = *(uint *)(local_1d8 + (longlong)(int)uVar9 * 4);
            if ((int)uVar20 < 0) break;
            *(undefined1 *)
             (param_1 + 0x13 +
             (ulonglong)((uVar9 / uVar1 + param_4 & 0x3f) << 6 | uVar9 % uVar1 + param_3 & 0x3f) *
             0x18) = param_8;
            bVar21 = uVar20 != uVar9;
            uVar9 = uVar20;
          } while (bVar21);
        }
        if ((param_7 & 4) != 0) {
          uVar9 = (param_5[2] - param_3) + ((param_6[2] - param_4) + 1) * uVar1;
          do {
            uVar20 = *(uint *)(local_1d8 + (longlong)(int)uVar9 * 4);
            if ((int)uVar20 < 0) break;
            *(undefined1 *)
             (param_1 + 0x13 +
             (ulonglong)((uVar9 / uVar1 + param_4 & 0x3f) << 6 | uVar9 % uVar1 + param_3 & 0x3f) *
             0x18) = param_8;
            bVar21 = uVar20 != uVar9;
            uVar9 = uVar20;
          } while (bVar21);
        }
        if ((param_7 & 8) != 0) {
          uVar9 = (param_5[3] - param_3) + (~param_4 + param_6[3]) * uVar1;
          do {
            uVar20 = *(uint *)(local_1d8 + (longlong)(int)uVar9 * 4);
            if ((int)uVar20 < 0) {
              return;
            }
            *(undefined1 *)
             (param_1 + 0x13 +
             (ulonglong)((uVar9 / uVar1 + param_4 & 0x3f) << 6 | uVar9 % uVar1 + param_3 & 0x3f) *
             0x18) = param_8;
            bVar21 = uVar20 != uVar9;
            uVar9 = uVar20;
          } while (bVar21);
        }
      }
    }
  }
  return;
}

 (GhidraScript)  
