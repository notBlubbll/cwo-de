// FUN_180360440 @ 180360440 size 1349
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_180360440(int param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  ushort *puVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ushort uVar18;
  ulonglong uVar19;
  bool bVar20;
  char cVar21;
  char local_5048 [64];
  char acStack_5008 [4032];
  uint local_4048 [4096];
  undefined8 uStack_48;
  
  uStack_48 = 0x180360456;
  uVar19 = 0;
  memset(local_5048,0,0x1000);
  lVar1 = param_3 + 6;
  uVar7 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  do {
    lVar16 = 0;
    do {
      uVar10 = lVar16 << 6 | uVar19;
      if ((local_5048[uVar10] == '\0') && (*(char *)(param_3 + 0x14 + uVar10 * 0x18) == '\n')) {
        uVar14 = *(ushort *)(lVar1 + uVar10 * 0x18);
        local_4048[0] = (uint)uVar10;
        local_5048[uVar10] = '\x01';
        uVar12 = 1;
        uVar17 = 0;
        do {
          uVar15 = local_4048[uVar17];
          uVar8 = uVar15 & 0x3f;
          if (uVar8 != 0 && uVar15 < 0x1000) {
            lVar6 = (ulonglong)(uVar8 - 1) + (ulonglong)(uVar15 & 0xfc0);
            if ((local_5048[lVar6] == '\0') &&
               (*(char *)(param_3 + 0x14 + (ulonglong)(uVar15 & 0xfc0 | uVar8 - 1) * 0x18) == '\n'))
            {
              local_5048[lVar6] = '\x01';
              uVar9 = (ulonglong)uVar12;
              uVar12 = uVar12 + 1;
              local_4048[uVar9] = (uint)lVar6;
            }
          }
          if (uVar8 != 0x3f && uVar15 < 0x1000) {
            lVar6 = (ulonglong)(uVar15 & 0xfc0) + (ulonglong)uVar8 + 1;
            if ((local_5048[lVar6] == '\0') &&
               (*(char *)(param_3 + 0x14 +
                         (ulonglong)(uVar15 & 0xfc0 | (uint)((ulonglong)uVar8 + 1)) * 0x18) == '\n')
               ) {
              local_5048[lVar6] = '\x01';
              uVar9 = (ulonglong)uVar12;
              uVar12 = uVar12 + 1;
              local_4048[uVar9] = (uint)lVar6;
            }
          }
          if (uVar15 - 0x40 < 0x1000) {
            uVar5 = ((uVar15 & 0x1fc0) + uVar8) - 0x40;
            if ((local_5048[uVar5] == '\0') &&
               (*(char *)(param_3 + 0x14 +
                         (ulonglong)((uVar15 & 0x1fc0) - 0x40 & 0xfc0 | uVar8) * 0x18) == '\n')) {
              local_5048[uVar5] = '\x01';
              uVar9 = (ulonglong)uVar12;
              uVar12 = uVar12 + 1;
              local_4048[uVar9] = uVar5;
            }
          }
          if (uVar15 < 0xfc0) {
            lVar6 = (ulonglong)uVar8 + (ulonglong)(uVar15 & 0xffffffc0);
            if ((acStack_5008[lVar6] == '\0') &&
               (*(char *)(param_3 + 0x14 +
                         (ulonglong)((uVar15 & 0xffffffc0) + 0x40 & 0xfc0 | uVar8) * 0x18) == '\n'))
            {
              acStack_5008[lVar6] = '\x01';
              uVar9 = (ulonglong)uVar12;
              uVar12 = uVar12 + 1;
              local_4048[uVar9] = (int)lVar6 + 0x40;
            }
          }
          uVar18 = *(ushort *)(lVar1 + (ulonglong)(uVar15 & 0xfff) * 0x18);
          uVar17 = uVar17 + 1;
          if (uVar18 < uVar14) {
            uVar18 = uVar14;
          }
          uVar14 = uVar18;
          uVar9 = (ulonglong)uVar12;
        } while (uVar17 < uVar9);
        uVar15 = 0;
        if (uVar12 == 0) {
          uVar8 = 0xffff0001;
        }
        else {
          uVar11 = 0xffff;
          uVar17 = 0;
          uVar18 = 0;
          do {
            uVar8 = local_4048[uVar17];
            uVar5 = uVar8 & 0x3f;
            if (uVar5 == 0) {
              cVar21 = false;
LAB_180360743:
              cVar21 = cVar21 + (*(char *)(param_3 + 0x14 +
                                          (ulonglong)((uVar8 & 0xfc0) + uVar5 + 1) * 0x18) == '\n');
              if (uVar8 < 0x40) goto LAB_1803607a0;
LAB_180360761:
              cVar21 = cVar21 + (*(char *)(param_3 + 0x14 +
                                          (ulonglong)(uVar8 + 0xfc0 & 0xfc0 | uVar5) * 0x18) == '\n'
                                );
              if (uVar8 < 0xfc0) goto LAB_1803607a0;
            }
            else {
              cVar21 = *(char *)(param_3 + 0x14 + (ulonglong)((uVar5 + (uVar8 & 0xfc0)) - 1) * 0x18)
                       == '\n';
              if (uVar5 != 0x3f) goto LAB_180360743;
              if (0x3f < uVar8) goto LAB_180360761;
LAB_1803607a0:
              cVar21 = cVar21 + (*(char *)(param_3 + 0x14 +
                                          (ulonglong)(uVar8 + 0x40 & 0xfc0 | uVar5) * 0x18) == '\n')
              ;
            }
            if (cVar21 == '\x01') {
              uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar8 & 0xfff) * 0x18);
              if (uVar4 < uVar11) {
                uVar11 = uVar4;
              }
              if (uVar18 <= uVar4) {
                uVar18 = uVar4;
              }
              uVar15 = uVar15 + 1;
            }
            uVar17 = uVar17 + 1;
          } while (uVar9 != uVar17);
          bVar20 = 1 < uVar15;
          uVar15 = (uint)bVar20;
          if (bVar20) {
            uVar14 = uVar18;
          }
          uVar8 = (uint)uVar18 - (uint)uVar11;
        }
        uVar5 = (uVar7 >> 0x10 ^ uVar7) + (uint)uVar10;
        uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
        uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = ((uVar5 >> 0xf ^ uVar5) & 7) + 1;
        if (0xe < uVar8) {
          uVar8 = 0xf;
        }
        uVar8 = 0x10 - uVar8;
        if ((char)uVar15 == '\0') {
          uVar8 = 0x10;
        }
        if (uVar5 <= uVar8) {
          uVar8 = uVar5;
        }
        if (uVar12 != 0) {
          uVar10 = 0;
          do {
            uVar12 = local_4048[uVar10];
            uVar15 = uVar12 & 0x3f;
            if (uVar15 == 0) {
              cVar21 = false;
LAB_1803608f2:
              cVar21 = cVar21 + (*(char *)(param_3 + 0x14 +
                                          (ulonglong)((uVar12 & 0xfc0) + uVar15 + 1) * 0x18) == '\n'
                                );
              if (uVar12 < 0x40) goto LAB_180360943;
LAB_180360912:
              cVar21 = cVar21 + (*(char *)(param_3 + 0x14 +
                                          (ulonglong)(uVar12 + 0xfc0 & 0xfc0 | uVar15) * 0x18) ==
                                '\n');
              bVar20 = false;
              if (uVar12 < 0xfc0) goto LAB_180360943;
            }
            else {
              cVar21 = *(char *)(param_3 + 0x14 +
                                (ulonglong)((uVar15 + (uVar12 & 0xfc0)) - 1) * 0x18) == '\n';
              if (uVar15 != 0x3f) goto LAB_1803608f2;
              if (0x3f < uVar12) goto LAB_180360912;
LAB_180360943:
              bVar20 = *(char *)(param_3 + 0x14 + (ulonglong)(uVar12 + 0x40 & 0xfc0 | uVar15) * 0x18
                                ) == '\n';
            }
            uVar17 = (ulonglong)(uVar12 & 0xfff);
            uVar18 = *(ushort *)(lVar1 + uVar17 * 0x18);
            cVar3 = *(char *)(param_3 + 0x10 + uVar17 * 0x18);
            puVar2 = (ushort *)(lVar1 + uVar17 * 0x18);
            *(undefined1 *)(puVar2 + 6) = 0;
            if ((char)(cVar21 + bVar20) == '\x01') {
              *(undefined1 *)(puVar2 + 4) = 0;
            }
            else {
              *puVar2 = uVar14;
              *(char *)(puVar2 + 4) = (char)uVar8;
              if ((char)puVar2[9] == '\x01') {
                iVar13 = ((uint)uVar18 - (uint)uVar14) + (int)cVar3;
                if (iVar13 < -0x7f) {
                  iVar13 = -0x80;
                }
                *(byte *)(puVar2 + 5) = (byte)(iVar13 >> 0x1f) & (byte)iVar13;
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar9 != uVar10);
        }
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x40);
    uVar19 = uVar19 + 1;
    if (uVar19 == 0x40) {
      return;
    }
  } while( true );
}

 (GhidraScript)  
