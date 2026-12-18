// FUN_180372050 @ 180372050 size 1865
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_180372050(longlong param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
                  int param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  byte local_9048 [4096];
  uint local_8048 [4096];
  uint local_4048 [4096];
  undefined8 uStack_48;
  
  uStack_48 = 0x180372066;
  uVar9 = (param_7 + 0x2fU >> 0x10 ^ param_7 + 0x2fU ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  if (0x2c < (uVar9 >> 0xf ^ uVar9) % 100) {
    return;
  }
  uVar12 = 0;
  memset(local_9048,0,0x1000);
  memset(local_8048,(int)CONCAT71((int7)((ulonglong)uVar12 >> 8),0xff),0x4000);
  bVar22 = (param_6 & 1) != 0;
  if (bVar22) {
    local_4048[0] = *param_5 * 0x40 + *param_4;
    local_8048[local_4048[0]] = local_4048[0];
  }
  uVar9 = (uint)bVar22;
  if ((param_6 & 2) != 0) {
    uVar10 = param_5[1] * 0x40 + param_4[1];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  if ((param_6 & 4) != 0) {
    uVar10 = param_5[2] * 0x40 + param_4[2];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  if ((param_6 & 8) == 0) {
    if (uVar9 == 0) {
      return;
    }
  }
  else {
    uVar10 = param_5[3] * 0x40 + param_4[3];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  lVar15 = param_1 + 6;
  uVar11 = 0;
  do {
    uVar10 = local_4048[uVar11];
    bVar4 = local_9048[uVar10];
    if (bVar4 < 0x18) {
      uVar18 = uVar10 & 0x3f;
      uVar19 = uVar10 >> 6;
      uVar17 = (uVar10 + param_7 >> 0x10 ^ uVar10 + param_7 ^ 0x3d) * 9;
      uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
      uVar17 = uVar17 >> 0xf ^ uVar17;
      puVar1 = (ushort *)(lVar15 + (ulonglong)(uVar10 & 0xfff) * 0x18);
      uVar13 = (ulonglong)((uVar17 & 3) * 4);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar21 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar20 = iVar14 * 0x40 | uVar21;
        uVar13 = (ulonglong)uVar20;
        if (((((int)local_8048[uVar13] < 0) &&
             (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
               (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
               *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
            ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
             (bVar5 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar5 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = bVar4 + 1;
            if ((bVar5 & 0xfe) == 2) {
              uVar20 = param_2 - uVar21;
              if (param_2 < (int)uVar21) {
                uVar20 = uVar21 - param_2;
              }
              if (3 < uVar20) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) {
LAB_180372767:
                  do {
                    uVar9 = local_8048[uVar13];
                    if (uVar9 == (uint)uVar13) {
                      return;
                    }
                    lVar3 = lVar15 + uVar13 * 0x18;
                    if ((*(byte *)(param_1 + 0x13 + uVar13 * 0x18) & 0xfe) != 2) {
                      *(undefined1 *)(lVar3 + 0xd) = 2;
                    }
                    *(undefined1 *)(lVar3 + 0xe) = 0;
                    *(undefined1 *)(lVar3 + 8) = 0;
                    uVar13 = (ulonglong)uVar9;
                  } while (-1 < (int)uVar9);
                  return;
                }
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar20;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 + 1 & 3) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar20 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar21 = iVar14 * 0x40 | uVar20;
        uVar13 = (ulonglong)uVar21;
        if ((((int)local_8048[uVar13] < 0) &&
            (((((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
                (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
                *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')) &&
              (((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')))) &&
             (bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar21 = param_2 - uVar20;
              if (param_2 < (int)uVar20) {
                uVar21 = uVar20 - param_2;
              }
              if (3 < uVar21) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar21;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 & 3 ^ 2) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar20 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar21 = iVar14 * 0x40 | uVar20;
        uVar13 = (ulonglong)uVar21;
        if (((((int)local_8048[uVar13] < 0) &&
             (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
               (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
               *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
            ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
             (bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar21 = param_2 - uVar20;
              if (param_2 < (int)uVar20) {
                uVar21 = uVar20 - param_2;
              }
              if (3 < uVar21) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar21;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 - 1 & 3) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar18 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar17 = iVar14 * 0x40 | uVar18;
        uVar13 = (ulonglong)uVar17;
        if ((((int)local_8048[uVar13] < 0) &&
            (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
              (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
              *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
           ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
            ((bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5) &&
             ((byte)puVar2[6] < 5)))))) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar10 = param_2 - uVar18;
              if (param_2 < (int)uVar18) {
                uVar10 = uVar18 - param_2;
              }
              if (3 < uVar10) {
                uVar10 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar10 = iVar14 - param_3;
                }
                if (3 < uVar10) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar17;
            }
          }
        }
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar9 <= uVar11) {
      return;
    }
  } while( true );
}

 (GhidraScript)  
