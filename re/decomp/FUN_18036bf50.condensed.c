=== FUN_18036bf50 @ 18036bf50  (size 974) === (GhidraScript)  

undefined8 FUN_18036bf50(int param_1,int param_2,longlong param_3,int param_4)

{
  ushort *puVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_88;
  int local_84;
  
  bVar2 = *(byte *)(param_3 + 4);
  if (((bVar2 < 0xc) && ((0xb3dU >> (bVar2 & 0x1f) & 1) != 0)) || ((byte)(bVar2 - 0xf) < 5)) {
    FUN_18036f4c0(&local_88,param_4);
    iVar12 = 0;
    do {
      uVar7 = (iVar12 * 0x4f + param_4) * 0x165667b1 + param_1 * 0x27d4eb2f;
      uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
      uVar3 = (ulonglong)(uVar7 >> 0x10 ^ uVar7) % (ulonglong)(0x3a - local_88);
      uVar7 = (iVar12 * 0x61 + param_4) * 0x165667b1 + param_2 * 0x27d4eb2f;
      uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
      uVar4 = (ulonglong)(uVar7 >> 0x10 ^ uVar7) % (ulonglong)(0x3a - local_84);
      iVar5 = (int)uVar4;
      uVar13 = iVar5 + 1;
      uVar8 = iVar5 + local_84 + 5;
      uVar7 = 0x7fffffff;
      iVar6 = (int)uVar3;
      if (uVar13 < uVar8) {
        uVar15 = iVar6 + local_88 + 5;
        uVar16 = 0;
        if (iVar6 + 1U < uVar15) {
          uVar16 = 0;
          uVar14 = uVar13;
          uVar7 = 0x7fffffff;
          do {
            uVar11 = iVar6 + 1U;
            do {
              uVar10 = (ulonglong)(uVar11 & 0x3f | (uVar14 & 0x3f) << 6);
              if (*(char *)(param_3 + 0x1b + uVar10 * 0x18) != '\0') goto LAB_18036c000;
              puVar1 = (ushort *)(param_3 + 6 + uVar10 * 0x18);
              if (((((*(byte *)((longlong)puVar1 + 0xd) < 10) &&
                    ((0x3ecU >> (*(byte *)((longlong)puVar1 + 0xd) & 0x1f) & 1) != 0)) ||
                   ((*(char *)((longlong)puVar1 + 0xf) != '\0' ||
                    (((char)puVar1[9] != '\0' || ((char)puVar1[10] != '\0')))))) ||
                  (*(char *)((longlong)puVar1 + 0x17) != '\0')) ||
                 ((4 < (byte)puVar1[6] || (6 < (byte)puVar1[7])))) goto LAB_18036c000;
              uVar9 = (uint)*puVar1 + (uint)(byte)puVar1[6];
              if (uVar9 < uVar7) {
                uVar7 = uVar9;
              }
              if (uVar16 <= uVar9) {
                uVar16 = uVar9;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 != uVar15);
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      else {
        uVar16 = 0;
      }
      if ((0x1fe < uVar7) && ((int)(uVar16 - uVar7) < 0x31)) {
        uVar7 = iVar12 * 0x27d4eb2f + param_4 * 0x165667b1;
        iVar12 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
        if (uVar13 < uVar8) {
          uVar7 = local_88 + iVar6 + 3 + 2;
          if (iVar6 + 1U < uVar7) {
            do {
              uVar14 = (uVar13 & 0x3f) << 6;
              uVar16 = iVar6 + 1U;
              for (uVar15 = local_88 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
                uVar10 = (ulonglong)(uVar16 & 0x3f | uVar14);
                *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
                *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
                uVar16 = uVar16 + 1;
              }
              if (local_88 < 0xfffffffd) {
                do {
                  uVar10 = (ulonglong)(uVar16 & 0x3f | uVar14);
                  *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
                  uVar10 = (ulonglong)(uVar16 + 1 & 0x3f | uVar14);
                  *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
                  uVar10 = (ulonglong)(uVar16 + 2 & 0x3f | uVar14);
                  *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
                  uVar10 = (ulonglong)(uVar16 + 3 & 0x3f | uVar14);
                  *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
                  uVar16 = uVar16 + 4;
                } while (uVar7 != uVar16);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != uVar8);
          }
        }
        FUN_18036fc80(param_3,iVar6 + 3,iVar5 + 3,param_4,
                      ((char)(local_88 - ((int)local_88 >> 0x1f) >> 1) + (char)uVar3 + 3U & 7 |
                      ((byte)((uint)iVar12 >> 0x10) ^ (byte)iVar12) & 0xc0) +
                      ((char)uVar4 + (char)((uint)(local_84 - (local_84 >> 0x1f)) >> 1) + 3U & 7) *
                      '\b');
        return 1;
      }
LAB_18036c000:
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x80);
  }
  return 0;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
