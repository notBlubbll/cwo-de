=== FUN_1800df240 @ 1800df240  (size 857) === (GhidraScript)

uint FUN_1800df240(uint *param_1,ulonglong param_2,undefined8 *param_3,int *param_4,int param_5,
                  int param_6,float *param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;

  if (*param_1 <= (uint)param_2) {
    return 0;
  }
  uVar15 = param_2 & 0xffffffff;
  uVar16 = param_2 >> 6 & 0x3ffffff;
  uVar17 = 1L << ((byte)param_2 & 0x3f);
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8) >> (param_2 & 0x3f) & 1) == 0) {
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    lVar13 = uVar15 * 0x50;
    if (((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) {
      cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13);
      if (cVar12 != '\0') goto LAB_1800df321;
      lVar14 = *(longlong *)(param_1 + 0xdd6);
    }
    lVar13 = uVar15 * 0x50;
    *(int *)(lVar14 + 0x48 + lVar13) = param_4[2];
    *(undefined8 *)(lVar14 + 0x40 + lVar13) = *(undefined8 *)param_4;
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    uVar5 = *param_3;
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    uVar9 = param_3[5];
    uVar10 = param_3[6];
    uVar11 = param_3[7];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar13);
    *puVar2 = param_3[4];
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined8 *)(lVar14 + lVar13);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df321:
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8) & uVar17) == 0) &&
     (param_5 != *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4) = param_5;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8) & uVar17) == 0) &&
     (param_6 != *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4) = param_6;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8) & uVar17) == 0) {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      if ((param_7[1] == *(float *)((longlong)puVar2 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)((longlong)puVar2 + 4)))) {
        if ((param_7[2] == *(float *)(puVar2 + 1)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(puVar2 + 1)))) {
          if ((param_7[3] == *(float *)((longlong)puVar2 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)((longlong)puVar2 + 0xc)))) {
            if ((param_7[4] == *(float *)(puVar2 + 2)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(puVar2 + 2)))) {
              if ((param_7[5] == *(float *)((longlong)puVar2 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)((longlong)puVar2 + 0x14)))) {
                if ((param_7[6] == *(float *)(puVar2 + 3)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(puVar2 + 3)))) {
                  if ((param_7[7] == *(float *)((longlong)puVar2 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)((longlong)puVar2 + 0x1c)))) {
                    if ((param_7[8] == *(float *)(puVar2 + 4)) &&
                       (!NAN(param_7[8]) && !NAN(*(float *)(puVar2 + 4)))) goto LAB_1800df463;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(puVar2 + 4) = param_7[8];
    uVar5 = *(undefined8 *)(param_7 + 2);
    uVar6 = *(undefined8 *)(param_7 + 4);
    uVar7 = *(undefined8 *)(param_7 + 6);
    *puVar2 = *(undefined8 *)param_7;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df463:
  lVar14 = *(longlong *)(param_1 + 0xdd6);
  lVar13 = uVar15 * 0x50;
  if (((((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) &&
      ((cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13), cVar12 != '\0' &&
       (param_5 == *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))))) &&
     (param_6 == *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      lVar14 = *(longlong *)(param_1 + 0xe02) + uVar15 * 0x30;
      if ((param_7[1] == *(float *)(lVar14 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)(lVar14 + 4)))) {
        if ((param_7[2] == *(float *)(lVar14 + 8)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(lVar14 + 8)))) {
          if ((param_7[3] == *(float *)(lVar14 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)(lVar14 + 0xc)))) {
            if ((param_7[4] == *(float *)(lVar14 + 0x10)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(lVar14 + 0x10)))) {
              if ((param_7[5] == *(float *)(lVar14 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)(lVar14 + 0x14)))) {
                if ((param_7[6] == *(float *)(lVar14 + 0x18)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(lVar14 + 0x18)))) {
                  if ((param_7[7] == *(float *)(lVar14 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)(lVar14 + 0x1c)))) {
                    auVar4 = vcmpss_avx(ZEXT416(*(uint *)(lVar14 + 0x20)),ZEXT416((uint)param_7[8]),
                                        0);
                    return auVar4._0_4_ & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

 (GhidraScript)
=== FUN_180207bf0 @ 180207bf0  (size 857) === (GhidraScript)

uint FUN_180207bf0(uint *param_1,ulonglong param_2,undefined8 *param_3,int *param_4,int param_5,
                  int param_6,float *param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;

  if (*param_1 <= (uint)param_2) {
    return 0;
  }
  uVar15 = param_2 & 0xffffffff;
  uVar16 = param_2 >> 6 & 0x3ffffff;
  uVar17 = 1L << ((byte)param_2 & 0x3f);
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0x13c4) + uVar16 * 8) >> (param_2 & 0x3f) & 1) == 0) {
    lVar14 = *(longlong *)(param_1 + 0x1324);
    lVar13 = uVar15 * 0x50;
    if (((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) {
      cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13);
      if (cVar12 != '\0') goto LAB_180207cd1;
      lVar14 = *(longlong *)(param_1 + 0x1324);
    }
    lVar13 = uVar15 * 0x50;
    *(int *)(lVar14 + 0x48 + lVar13) = param_4[2];
    *(undefined8 *)(lVar14 + 0x40 + lVar13) = *(undefined8 *)param_4;
    lVar14 = *(longlong *)(param_1 + 0x1324);
    uVar5 = *param_3;
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    uVar9 = param_3[5];
    uVar10 = param_3[6];
    uVar11 = param_3[7];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar13);
    *puVar2 = param_3[4];
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined8 *)(lVar14 + lVar13);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13c4) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_180207cd1:
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0x13d0) + uVar16 * 8) & uVar17) == 0) &&
     (param_5 != *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4) = param_5;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13d0) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0x13d6) + uVar16 * 8) & uVar17) == 0) &&
     (param_6 != *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4) = param_6;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13d6) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0x13ca) + uVar16 * 8) & uVar17) == 0) {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      if ((param_7[1] == *(float *)((longlong)puVar2 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)((longlong)puVar2 + 4)))) {
        if ((param_7[2] == *(float *)(puVar2 + 1)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(puVar2 + 1)))) {
          if ((param_7[3] == *(float *)((longlong)puVar2 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)((longlong)puVar2 + 0xc)))) {
            if ((param_7[4] == *(float *)(puVar2 + 2)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(puVar2 + 2)))) {
              if ((param_7[5] == *(float *)((longlong)puVar2 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)((longlong)puVar2 + 0x14)))) {
                if ((param_7[6] == *(float *)(puVar2 + 3)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(puVar2 + 3)))) {
                  if ((param_7[7] == *(float *)((longlong)puVar2 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)((longlong)puVar2 + 0x1c)))) {
                    if ((param_7[8] == *(float *)(puVar2 + 4)) &&
                       (!NAN(param_7[8]) && !NAN(*(float *)(puVar2 + 4)))) goto LAB_180207e13;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(puVar2 + 4) = param_7[8];
    uVar5 = *(undefined8 *)(param_7 + 2);
    uVar6 = *(undefined8 *)(param_7 + 4);
    uVar7 = *(undefined8 *)(param_7 + 6);
    *puVar2 = *(undefined8 *)param_7;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x13ca) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_180207e13:
  lVar14 = *(longlong *)(param_1 + 0x1324);
  lVar13 = uVar15 * 0x50;
  if (((((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) &&
      ((cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13), cVar12 != '\0' &&
       (param_5 == *(int *)(*(longlong *)(param_1 + 0x12f8) + uVar15 * 4))))) &&
     (param_6 == *(int *)(*(longlong *)(param_1 + 0x130e) + uVar15 * 4))) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0x1350) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      lVar14 = *(longlong *)(param_1 + 0x1350) + uVar15 * 0x30;
      if ((param_7[1] == *(float *)(lVar14 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)(lVar14 + 4)))) {
        if ((param_7[2] == *(float *)(lVar14 + 8)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(lVar14 + 8)))) {
          if ((param_7[3] == *(float *)(lVar14 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)(lVar14 + 0xc)))) {
            if ((param_7[4] == *(float *)(lVar14 + 0x10)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(lVar14 + 0x10)))) {
              if ((param_7[5] == *(float *)(lVar14 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)(lVar14 + 0x14)))) {
                if ((param_7[6] == *(float *)(lVar14 + 0x18)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(lVar14 + 0x18)))) {
                  if ((param_7[7] == *(float *)(lVar14 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)(lVar14 + 0x1c)))) {
                    auVar4 = vcmpss_avx(ZEXT416(*(uint *)(lVar14 + 0x20)),ZEXT416((uint)param_7[8]),
                                        0);
                    return auVar4._0_4_ & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

 (GhidraScript)