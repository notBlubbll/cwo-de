=== FUN_18036fc80 @ 18036fc80  (size 1944) === (GhidraScript)  

/* WARNING: Type propagation algorithm not settling */

void FUN_18036fc80(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined1 param_5)

{
  longlong lVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  byte bVar17;
  int iVar18;
  bool bVar19;
  uint local_10c;
  int local_108;
  int local_104;
  longlong local_100;
  ulonglong local_f8;
  undefined8 local_f0;
  int local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  int local_c8;
  byte local_c4;
  byte local_c3;
  uint local_c0;
  uint local_bc;
  uint auStack_b8 [14];
  undefined8 local_80;
  ulonglong local_78;
  ulonglong local_70;
  uint *local_68;
  uint *local_60;
  longlong local_58;
  uint *local_50;
  int *local_48;
  
  local_108 = (int)param_3;
  local_10c = (uint)param_2;
  local_f0 = param_2;
  local_80 = param_3;
  FUN_18036f4c0(&local_d0,param_4);
  local_f8 = (ulonglong)local_cc;
  if (0 < (int)local_cc) {
    uVar10 = local_c8 - 9;
    if (-1 < (int)(local_c8 - 0xcU)) {
      uVar10 = local_c8 - 0xcU;
    }
    iVar8 = (int)local_d0 / 2;
    if (0 < (int)local_d0) {
      uVar10 = (uVar10 & 0x3fc) << 6 |
               (uint)local_c4 << 4 | local_cc * 4 + 0xffe8 | local_d0 + 0xfffa;
      local_70 = (ulonglong)uVar10;
      local_d4 = local_d0 - 1;
      local_d8 = local_cc - 1;
      local_e8 = (local_cc >> 1) + 1;
      local_dc = local_bc;
      local_78 = (ulonglong)local_c3;
      uVar14 = 0;
      do {
        local_e0 = uVar14 * -0x9499d5b + 0x391b52f4;
        local_e4 = uVar14 - local_e8;
        if ((int)uVar14 < local_e8) {
          local_e4 = local_e8 - uVar14;
        }
        uVar7 = 0;
        do {
          uVar5 = (ulonglong)((int)local_f0 + uVar7 & 0x3f | ((int)local_80 + uVar14 & 0x3f) << 6);
          *(undefined1 *)(param_1 + 0x18 + uVar5 * 0x18) = 0;
          *(undefined1 *)(param_1 + 0x10 + uVar5 * 0x18) = 0xf6;
          *(undefined2 *)(param_1 + 0xe + uVar5 * 0x18) = 0;
          *(undefined2 *)(param_1 + 0x1a + uVar5 * 0x18) = 0x2400;
          *(undefined1 *)(param_1 + 0x1d + uVar5 * 0x18) = 0;
          *(undefined1 *)(param_1 + 0x1c + uVar5 * 0x18) = param_5;
          *(undefined4 *)(param_1 + 0x13 + uVar5 * 0x18) = 1;
          *(byte *)(param_1 + 0x17 + uVar5 * 0x18) = (byte)uVar7 | (byte)(uVar14 << 4);
          *(short *)(param_1 + 10 + uVar5 * 0x18) = (short)uVar10;
          uVar12 = (uint)*(byte *)(param_1 + 0x12 + uVar5 * 0x18) +
                   (uint)*(ushort *)(param_1 + 6 + uVar5 * 0x18);
          if (uVar12 < 0x1f7) {
            uVar12 = 0x1f6;
          }
          uVar11 = (undefined2)uVar12;
          if (64999 < uVar12) {
            uVar11 = 65000;
          }
          *(undefined2 *)(param_1 + 8 + uVar5 * 0x18) = uVar11;
          *(char *)(param_1 + 0x11 + uVar5 * 0x18) = (char)param_4;
          lVar1 = param_1 + 6 + uVar5 * 0x18;
          if ((uVar7 == local_d4 || uVar14 == local_d8) || (uVar7 == 0 || uVar14 == 0)) {
            *(undefined1 *)(lVar1 + 0xf) = 0x1f;
            *(undefined1 *)(lVar1 + 9) = 0x10;
          }
          if (local_c3 != 0) {
            uVar12 = (uVar7 * -0x61c88647 ^ param_4) * 0x165667b1 + local_e0;
            iVar4 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
            bVar17 = (byte)((uint)iVar4 >> 0x10) ^ (byte)iVar4;
            uVar12 = uVar7 - iVar8;
            if ((int)uVar7 < iVar8) {
              uVar12 = iVar8 - uVar7;
            }
            cVar16 = ((int)uVar14 < local_e8) * '\x04' + '\x04';
            if (local_e4 <= uVar12) {
              cVar16 = ((int)uVar7 < iVar8) + '\x01';
            }
            uVar5 = 0;
            if (local_c3 != 1) {
              do {
                if ((uVar7 == auStack_b8[uVar5 * 2]) && (uVar14 == auStack_b8[uVar5 * 2 + 1])) {
                  *(undefined2 *)(lVar1 + 0xf) = 0x11d;
                  *(undefined1 *)(lVar1 + 9) = 0x14;
                  *(byte *)(lVar1 + 0xb) = bVar17;
                  *(char *)(lVar1 + 0x11) = cVar16;
                }
                if ((uVar7 == auStack_b8[uVar5 * 2 + 2]) && (uVar14 == auStack_b8[uVar5 * 2 + 3])) {
                  *(undefined2 *)(lVar1 + 0xf) = 0x11d;
                  *(undefined1 *)(lVar1 + 9) = 0x14;
                  *(byte *)(lVar1 + 0xb) = bVar17;
                  *(char *)(lVar1 + 0x11) = cVar16;
                }
                uVar5 = uVar5 + 2;
              } while ((local_c3 & 0xfffffffe) != uVar5);
            }
            if ((((local_c3 & 1) != 0) && (uVar7 == auStack_b8[uVar5 * 2])) &&
               (uVar14 == auStack_b8[uVar5 * 2 + 1])) {
              *(undefined2 *)(lVar1 + 0xf) = 0x11d;
              *(undefined1 *)(lVar1 + 9) = 0x14;
              *(byte *)(lVar1 + 0xb) = bVar17;
              *(char *)(lVar1 + 0x11) = cVar16;
            }
          }
          if ((uVar7 == local_c0) && (uVar14 == local_bc)) {
            *(undefined2 *)(lVar1 + 0xf) = 0x11e;
            *(undefined1 *)(lVar1 + 9) = 0x15;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != local_d0);
        uVar14 = uVar14 + 1;
        local_104 = iVar8;
        local_100 = param_1;
      } while (uVar14 != local_cc);
    }
  }
  auStack_b8[0xc] = (int)local_d0 / 2;
  auStack_b8[0xd] = (int)local_cc / 2 + 1;
  local_68 = &local_d0;
  local_60 = auStack_b8 + 0xc;
  local_58 = param_1;
  local_50 = &local_10c;
  local_48 = &local_108;
  if (local_c3 != 0) {
    uVar5 = 0;
    do {
      cVar16 = *(char *)(param_1 + 0x17 +
                        (ulonglong)
                        ((local_108 + auStack_b8[uVar5 * 2 + 1] & 0x3f) << 6 |
                        local_10c + auStack_b8[uVar5 * 2] & 0x3f) * 0x18);
      iVar8 = -(uint)(cVar16 == '\x04');
      if (cVar16 == '\b') {
        iVar8 = 1;
      }
      cVar6 = (cVar16 == '\x04') * '\x04' + '\x04';
      if (cVar16 == '\x01') {
        cVar6 = '\x02';
      }
      iVar4 = -(uint)(cVar16 == '\x01');
      if (cVar16 == '\x02') {
        iVar4 = 1;
      }
      if (cVar16 == '\x02') {
        cVar6 = '\x01';
      }
      FUN_180370460(&local_68,
                    CONCAT44(iVar8 + auStack_b8[uVar5 * 2 + 1],iVar4 + auStack_b8[uVar5 * 2]),cVar6)
      ;
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_c3);
  }
  if ((local_c4 & 4) != 0) {
    FUN_180370460(&local_68,(int)local_d0 / 2,4);
  }
  if ((local_c4 & 8) != 0) {
    FUN_180370460(&local_68,CONCAT44(local_cc - 1,(int)local_d0 / 2),8);
  }
  if ((local_c4 & 1) != 0) {
    FUN_180370460(&local_68,(ulonglong)(uint)((int)local_cc / 2) << 0x20,1);
  }
  if ((local_c4 & 2) != 0) {
    FUN_180370460(&local_68,CONCAT44((int)local_cc / 2,local_d0 - 1),2);
  }
  if (0 < (int)local_cc) {
    lVar1 = param_1 + 6;
    if (0 < (int)local_d0) {
      uVar10 = 0;
      do {
        uVar14 = (local_108 + uVar10 & 0x3f) << 6;
        uVar7 = 0;
        if (local_d0 != 1) {
          uVar7 = 0;
          uVar12 = local_10c;
          do {
            uVar5 = (ulonglong)(uVar12 & 0x3f | uVar14);
            if (0xfff < *(ushort *)(param_1 + 10 + uVar5 * 0x18)) {
              *(undefined1 *)(lVar1 + uVar5 * 0x18 + 0xd) = 2;
            }
            uVar5 = (ulonglong)(uVar12 + 1 & 0x3f | uVar14);
            if (0xfff < *(ushort *)(param_1 + 10 + uVar5 * 0x18)) {
              *(undefined1 *)(lVar1 + uVar5 * 0x18 + 0xd) = 2;
            }
            uVar7 = uVar7 + 2;
            uVar12 = uVar12 + 2;
          } while ((local_d0 & 0x7ffffffe) != uVar7);
        }
        if (((local_d0 & 1) != 0) &&
           (uVar5 = (ulonglong)(uVar14 | uVar7 + local_10c & 0x3f),
           0xfff < *(ushort *)(param_1 + 10 + uVar5 * 0x18))) {
          *(undefined1 *)(lVar1 + uVar5 * 0x18 + 0xd) = 2;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != local_cc);
    }
    if ((2 < (int)local_cc) && (2 < (int)local_d0)) {
      iVar3 = -1;
      iVar4 = 0x7fffffff;
      iVar9 = -1;
      iVar8 = 1;
      do {
        iVar18 = iVar8 - (local_cc >> 1);
        iVar18 = iVar18 * iVar18;
        iVar13 = 1;
        do {
          uVar5 = (ulonglong)(local_10c + iVar13 & 0x3f | (local_108 + iVar8 & 0x3fU) << 6);
          if (*(char *)(param_1 + 0x15 + uVar5 * 0x18) == '\0') {
            iVar15 = iVar13 - (int)local_d0 / 2;
            iVar15 = iVar15 * iVar15;
            if ((*(byte *)(lVar1 + uVar5 * 0x18 + 0xd) & 0xfe) == 2) {
              iVar15 = iVar15 + iVar18 + 10000;
            }
            else {
              iVar15 = iVar15 + iVar18;
            }
            if (iVar15 < iVar4) {
              iVar4 = iVar15;
              iVar9 = iVar13;
              iVar3 = iVar8;
            }
          }
          iVar15 = iVar13 - local_d0;
          iVar13 = iVar13 + 1;
        } while (iVar15 != -2);
        bVar19 = iVar8 != local_cc - 2;
        iVar8 = iVar8 + 1;
      } while (bVar19);
      if (-1 < iVar9) {
        puVar2 = (ushort *)
                 (param_1 + 10 +
                 (ulonglong)(((iVar3 + local_108 & 0x3fU) << 6 | iVar9 + local_10c & 0x3f) * 0x18));
        *puVar2 = *puVar2 | 0x400;
      }
    }
  }
  return;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
