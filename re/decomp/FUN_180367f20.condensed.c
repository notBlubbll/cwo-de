=== FUN_180367f20 @ 180367f20  (size 1242) === (GhidraScript)  

undefined8 FUN_180367f20(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  bool bVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  uint local_88 [12];
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_50 = (ulonglong)(uint)(param_1 << 6);
  local_48 = (ulonglong)(param_2 << 6 | 2);
  iVar10 = 0;
  do {
    uVar3 = (iVar10 * 0x29 + param_4) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x19b82269;
    uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
    uVar3 = uVar3 >> 0x10 ^ uVar3;
    uVar5 = uVar3 % 0x3c;
    uVar4 = (iVar10 * 0x3b + param_4) * 0x27d4eb2f + param_1 * 0x165667b1 + 0xdc5c3a1;
    uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    uVar18 = (uVar4 >> 0x10 ^ uVar4) % 0x3c;
    iVar17 = uVar18 + (int)local_48;
    uVar4 = iVar17 * 0x40;
    uVar15 = uVar4 & 0xfc0;
    uVar9 = (ulonglong)(uVar15 + uVar5 + 2);
    if ((((*(char *)(param_3 + 0x18 + uVar9 * 0x18) == '\0') &&
         (lVar12 = param_3 + 6 + uVar9 * 0x18, *(char *)(lVar12 + 0x15) == '\0')) &&
        ((9 < *(byte *)(lVar12 + 0xd) || ((0x3ecU >> (*(byte *)(lVar12 + 0xd) & 0x1f) & 1) == 0))))
       && ((*(char *)(lVar12 + 0xf) == '\0' &&
           ((((uVar3 = uVar3 % 0x3c + 2,
              *(char *)(param_3 + 0x18 + (ulonglong)(uVar5 + uVar15 + 1) * 0x18) == '\x01' ||
              (*(char *)(param_3 + 0x18 + (ulonglong)(uVar5 + uVar15 + 3) * 0x18) == '\x01')) ||
             (*(char *)(param_3 + 0x18 + (ulonglong)(uVar4 + 0xfc0 & 0xfc0 | uVar3) * 0x18) ==
              '\x01')) ||
            (*(char *)(param_3 + 0x18 + (ulonglong)(uVar4 + 0x40 & 0xfc0 | uVar3) * 0x18) == '\x01')
            ))))) {
      uVar5 = (int)local_50 + 2 + uVar5;
      local_88[0] = uVar5;
      local_88[1] = iVar17;
      local_88[2] = 0;
      local_88[3] = 0;
      local_88[4] = 0;
      local_88[5] = 0;
      local_88[6] = 0;
      local_88[7] = 0;
      local_88[8] = 0;
      local_88[9] = 0;
      uVar4 = 1;
      uVar9 = 0;
      do {
        lVar12 = 0;
        do {
          uVar6 = *(int *)((longlong)&DAT_18050fc50 + lVar12) + local_88[uVar9 * 2];
          uVar15 = uVar5 - uVar6;
          if ((int)uVar5 < (int)uVar6) {
            uVar15 = uVar6 - uVar5;
          }
          if (uVar15 < 3) {
            uVar11 = *(int *)((longlong)&DAT_18050fc54 + lVar12) + local_88[uVar9 * 2 + 1];
            uVar15 = iVar17 - uVar11;
            if (iVar17 < (int)uVar11) {
              uVar15 = uVar11 - iVar17;
            }
            if (uVar15 < 3) {
              uVar15 = uVar6 & 0x3f;
              uVar16 = uVar11 * 0x40;
              uVar13 = uVar16 & 0xfc0;
              if (((*(char *)(param_3 + 0x18 + (ulonglong)(uVar13 + uVar15) * 0x18) == '\0') &&
                  (lVar1 = param_3 + 6 + (ulonglong)(uVar13 + uVar15) * 0x18,
                  *(char *)(lVar1 + 0x15) == '\0')) &&
                 ((((9 < *(byte *)(lVar1 + 0xd) ||
                    ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                   (*(char *)(lVar1 + 0xf) == '\0')) &&
                  (((*(char *)(param_3 + 0x18 + (ulonglong)(uVar6 - 1 & 0x3f | uVar13) * 0x18) ==
                     '\x01' ||
                    (*(char *)(param_3 + 0x18 + (ulonglong)(uVar13 | uVar6 + 1 & 0x3f) * 0x18) ==
                     '\x01')) ||
                   ((*(char *)(param_3 + 0x18 + (ulonglong)(uVar16 + 0xfc0 & 0xfc0 | uVar15) * 0x18)
                     == '\x01' ||
                    (*(char *)(param_3 + 0x18 + (ulonglong)(uVar16 + 0x40 & 0xfc0 | uVar15) * 0x18)
                     == '\x01')))))))) {
                if (uVar4 == 0) {
                  local_58 = 0;
LAB_180368128:
                  uVar4 = uVar4 + 1;
                  *(ulonglong *)(local_88 + local_58 * 2) = CONCAT44(uVar11,uVar6);
                }
                else {
                  local_58 = (ulonglong)uVar4;
                  if (uVar4 == 1) {
                    uVar7 = 0;
                    bVar8 = false;
                  }
                  else {
                    uVar7 = 0;
                    bVar8 = false;
                    do {
                      bVar20 = false;
                      if (local_88[uVar7 * 2] == uVar6) {
                        bVar20 = local_88[uVar7 * 2 + 1] == uVar11;
                      }
                      bVar19 = false;
                      if (local_88[uVar7 * 2 + 2] == uVar6) {
                        bVar19 = local_88[uVar7 * 2 + 3] == uVar11;
                      }
                      bVar8 = (bool)(bVar20 | bVar8 | bVar19);
                      uVar7 = uVar7 + 2;
                    } while ((uVar4 & 0xfffffffe) != uVar7);
                  }
                  if ((uVar4 & 1) == 0) {
                    if (!bVar8) goto LAB_180368128;
                  }
                  else {
                    bVar20 = false;
                    if (local_88[uVar7 * 2] == uVar6) {
                      bVar20 = local_88[uVar7 * 2 + 1] == uVar11;
                    }
                    if (!bVar20 && !bVar8) goto LAB_180368128;
                  }
                }
                if (uVar4 == 5) {
                  uVar7 = 5;
                  goto LAB_180368359;
                }
              }
            }
          }
          lVar12 = lVar12 + 8;
        } while (lVar12 != 0x20);
        uVar9 = uVar9 + 1;
        uVar7 = (ulonglong)uVar4;
      } while ((uVar9 < uVar7) && (uVar4 < 5));
      if (2 < uVar4) {
LAB_180368359:
        uVar4 = iVar10 * 0x27d4eb2f + param_4 * 0x165667b1;
        iVar10 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
        uVar9 = 0;
        do {
          uVar14 = (ulonglong)((local_88[uVar9 * 2 + 1] & 0x3f) << 6 | local_88[uVar9 * 2] & 0x3f);
          *(undefined2 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x11 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
          pbVar2 = (byte *)(param_3 + 0x1a + uVar14 * 0x18);
          *pbVar2 = *pbVar2 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 10;
          *(byte *)(param_3 + 0x1c + uVar14 * 0x18) =
               (char)uVar18 * '\b' + 0x10U & 0x38 |
               (byte)uVar3 & 7 | ((byte)((uint)iVar10 >> 0x10) ^ (byte)iVar10) & 0xc0;
          uVar9 = uVar9 + 1;
        } while (uVar7 != uVar9);
        return CONCAT71((int7)(uVar14 * 3 >> 8),1);
      }
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 0xc0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
