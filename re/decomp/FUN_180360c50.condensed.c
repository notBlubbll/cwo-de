// FUN_180360c50 @ 180360c50 size 2846
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_180360c50(uint param_1,ulonglong param_2,longlong param_3)

{
  uint3 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  char *pcVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  ulonglong uVar26;
  
  if (*(char *)(param_3 + 4) != '\r') {
    uVar19 = (ulonglong)param_1;
    iVar4 = param_1 * 0x165667b1;
    uVar8 = (int)param_2 * 0x27d4eb2f;
    uVar11 = (ulonglong)uVar8;
    uVar12 = uVar8 + iVar4 + 0xbec20426;
    uVar13 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
    uVar13 = uVar13 >> 0x10 ^ uVar13;
    uVar15 = (ulonglong)uVar13;
    iVar14 = uVar8 + iVar4;
    uVar12 = uVar8 + iVar4 + 0xa12979c4;
    uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
    uVar17 = (uVar12 >> 0x10 ^ uVar12) % 100;
    uVar16 = 2 - (uVar17 < 0x50);
    uVar22 = 0;
    uVar21 = 0;
    uVar26 = uVar19;
    uVar12 = 0;
    if (0x13 < uVar17) {
      uVar17 = (iVar14 + 0x4e961960U >> 0xd ^ iVar14 + 0x4e961960U) * 0x4bf19f61;
      uVar24 = uVar13 * 0x165667b1;
      uVar23 = (iVar14 + 0xaa223a86U >> 0xd ^ iVar14 + 0xaa223a86U) * 0x4bf19f61;
      uVar18 = uVar8 + iVar4 + 0x7be09570;
      uVar22 = 0;
      uVar8 = 0;
      do {
        uVar24 = uVar24 + 0x27d4eb2f;
        uVar12 = (uVar18 >> 0xd ^ uVar18) * 0x4bf19f61;
        uVar12 = uVar12 >> 0x10 ^ uVar12;
        uVar13 = uVar12 % 100;
        uVar1 = (uint3)((uVar12 / 100) * 100 >> 8);
        uVar11 = CONCAT71((uint7)uVar1,7);
        if ((((0xd < uVar13) && (uVar11 = (ulonglong)CONCAT31(uVar1,8), 0x19 < uVar13)) &&
            (uVar11 = CONCAT71((uint7)uVar1,9), 0x27 < uVar13)) &&
           (((uVar11 = (ulonglong)CONCAT31(uVar1,10), 0x2e < uVar13 &&
             (uVar11 = CONCAT71((uint7)uVar1,0xb), 0x35 < uVar13)) &&
            (uVar11 = (ulonglong)CONCAT31(uVar1,0xc), 0x3c < uVar13)))) {
          uVar11 = CONCAT71((uint7)uVar1,0xd);
          if ((0x44 < uVar13) && (uVar11 = (ulonglong)CONCAT31(uVar1,0xe), uVar13 != 0x45)) {
            uVar11 = (ulonglong)CONCAT31(uVar1,uVar13 < 0x56) ^ 0x13;
          }
        }
        uVar13 = 1 << (sbyte)uVar11;
        uVar12 = (uint)uVar11 & 0xff;
        if ((uVar22 >> uVar12 & 1) == 0) {
          if ((sbyte)uVar11 == 0xe) {
            if ((uVar17 >> 0x10 ^ uVar17) % 100 < 0x23) {
              bVar3 = FUN_180369370(uVar19 & 0xffffffff,param_2,param_3);
              uVar19 = uVar26;
              goto LAB_1803610f5;
            }
            uVar22 = uVar22 | 0x4000;
          }
          else if ((uVar12 == 9) && (0x40 < (uVar23 >> 0x10 ^ uVar23) % 100)) {
            uVar22 = uVar22 | 0x200;
          }
          else {
            uVar12 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            bVar3 = FUN_180364340(uVar11,uVar19 & 0xffffffff,param_2,param_3,uVar12 >> 0x10 ^ uVar12
                                 );
            uVar19 = uVar26;
LAB_1803610f5:
            uVar11 = 0;
            if (bVar3 == 0) {
              uVar13 = 0;
            }
            uVar22 = uVar22 | uVar13;
            uVar21 = uVar21 + bVar3;
            uVar26 = uVar19;
          }
        }
        uVar13 = (uint)uVar15;
        uVar12 = uVar16;
        if (uVar16 <= uVar21) break;
        uVar18 = uVar18 + 0x7730fa8e;
        bVar25 = uVar8 < 0xff;
        uVar8 = uVar8 + 1;
      } while (bVar25);
    }
    if (uVar21 < uVar12) {
      if (((uVar22 & 0x40000) == 0) &&
         (uVar15 = uVar19 & 0xffffffff, uVar19 = uVar26,
         cVar2 = FUN_180364340(CONCAT71((int7)(uVar11 >> 8),0x12),uVar15,param_2 & 0xffffffff,
                               param_3,uVar13 + 0x1b59), uVar26 = uVar19, cVar2 != '\0')) {
        uVar21 = uVar21 + 1;
      }
      if ((uVar21 < uVar12) && ((uVar22 & 0x80000) == 0)) {
        uVar11 = uVar19 & 0xffffffff;
        uVar19 = uVar26;
        FUN_180364340(0x13,uVar11,param_2 & 0xffffffff,param_3,uVar13 + 0x1b5a);
        uVar26 = uVar19;
      }
    }
    iVar4 = FUN_180370f50(uVar19 & 0xffffffff,param_2 & 0xffffffff,0x434f4e53);
    if ((iVar4 == 0) ||
       ((iVar4 == 1 &&
        (uVar12 = ((uint)(param_2 >> 1) & 0x7fffffff) * 0x27d4eb2f +
                  ((uint)(uVar26 >> 1) & 0x7fffffff) * 0x165667b1 + 0x63c0840b,
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, (uVar12 >> 0x10 ^ uVar12) % 100 < 0x28)))) {
      lVar5 = 0xc3;
      do {
        uVar12 = (uint)*(byte *)(param_3 + -0xa8 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x90 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x78 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x60 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x48 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x30 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x18 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        if ((*(byte *)(param_3 + lVar5) < 6) &&
           ((0x26U >> (*(byte *)(param_3 + lVar5) & 0x1f) & 1) != 0)) {
          return;
        }
        lVar5 = lVar5 + 0xc0;
      } while (lVar5 != 0x180c3);
      uVar12 = (iVar14 + 0xe18a3737U >> 0xd ^ iVar14 + 0xe18a3737U) * 0x4bf19f61;
      uVar12 = (uVar12 >> 0x10 ^ uVar12) * -0x33333333;
      if ((uVar12 >> 1 | (uint)((uVar12 & 1) != 0) << 0x1f) < 0x1999999a) {
        cVar2 = '$';
      }
      else {
        uVar12 = (iVar14 + 0x39cc9013U >> 0xd ^ iVar14 + 0x39cc9013U) * 0x4bf19f61;
        uVar12 = (uVar12 >> 0x10 ^ uVar12) % 100;
        cVar2 = '\x06';
        if ((0xd < uVar12) && (cVar2 = '\x11', 0x1f < uVar12)) {
          if (uVar12 < 0x3c) {
            uVar12 = (iVar14 + 0x27deef65U >> 0xd ^ iVar14 + 0x27deef65U) * 0x4bf19f61;
            cVar2 = (&DAT_18050fc74)[(uVar12 >> 0x10 ^ uVar12) % 3];
          }
          else {
            cVar2 = '\x14';
            if (((0x49 < uVar12) && (cVar2 = '\x15', 0x52 < uVar12)) &&
               (cVar2 = '\x16', 0x58 < uVar12)) {
              cVar2 = '\x18' - (uVar12 < 0x5e);
            }
          }
        }
      }
      cVar7 = cVar2;
      if ((byte)(cVar2 - 0xfU) < 2) {
        cVar7 = '\x0f';
      }
      if (cVar2 == '#') {
        cVar7 = '\x0f';
      }
      uVar16 = 1;
      uVar8 = 2;
      uVar21 = 3;
      uVar22 = 4;
      uVar24 = 5;
      uVar23 = 6;
      uVar17 = 7;
      uVar12 = 0xffffffff;
      uVar19 = 0;
      do {
        uVar18 = (int)uVar19 + 1;
        uVar16 = uVar16 + 1;
        uVar8 = uVar8 + 1;
        uVar21 = uVar21 + 1;
        uVar22 = uVar22 + 1;
        uVar24 = uVar24 + 1;
        uVar23 = uVar23 + 1;
        uVar17 = uVar17 + 1;
        uVar12 = uVar12 + 1;
        pcVar6 = &DAT_18050fc38 + uVar19;
        uVar19 = (ulonglong)uVar18;
      } while (*pcVar6 != cVar7);
      uVar9 = (iVar14 + 0x27deef65U >> 0xd ^ iVar14 + 0x27deef65U) * 0x4bf19f61;
      pcVar20 = &DAT_18050fc74 + (uVar9 >> 0x10 ^ uVar9) % 3;
      iVar4 = ((int)param_2 + (int)uVar26) * 0x27d4eb2f;
      uVar12 = ~((uVar12 / 9) * 9) + uVar18;
      pcVar6 = &DAT_18050fc38 + uVar12;
      if (uVar12 == 2) {
        pcVar6 = pcVar20;
      }
      iVar14 = uVar13 * 0x165667b1;
      uVar12 = iVar14 + iVar4 + 0xaa31923d;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      if (*pcVar6 == '\x06') {
        cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
      }
      else {
        cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                              uVar12 >> 0x10 ^ uVar12,uVar26,iVar14);
      }
      if (cVar2 == '\0') {
        iVar4 = iVar4 + -0x55ce6dc3;
        pcVar6 = &DAT_18050fc38 + uVar18 % 9;
        if (uVar18 % 9 == 2) {
          pcVar6 = pcVar20;
        }
        uVar12 = iVar14 + iVar4 + 0x807a97e9;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        if (*pcVar6 == '\x06') {
          cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
        }
        else {
          cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                uVar12 >> 0x10 ^ uVar12);
        }
        if (cVar2 == '\0') {
          pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar16 / 9) * -9 + 1);
          if ((uVar16 / 9) * 9 + 1 == uVar18) {
            pcVar6 = pcVar20;
          }
          uVar12 = iVar4 + iVar14 + 0xf52fd2;
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
          if (*pcVar6 == '\x06') {
            cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
          }
          else {
            cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                  uVar12 >> 0x10 ^ uVar12);
          }
          if (cVar2 == '\0') {
            iVar10 = uVar18 + (uVar8 / 9) * -9;
            pcVar6 = &DAT_18050fc38 + (iVar10 + 2);
            if (iVar10 == 0) {
              pcVar6 = pcVar20;
            }
            uVar12 = iVar4 + iVar14 + 0x816fc7bb;
            uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
            if (*pcVar6 == '\x06') {
              cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
            }
            else {
              cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                    uVar12 >> 0x10 ^ uVar12);
            }
            if (cVar2 == '\0') {
              pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar21 / 9) * -9 + 3);
              if ((uVar21 / 9) * 9 - 1 == uVar18) {
                pcVar6 = pcVar20;
              }
              uVar12 = iVar4 + iVar14 + 0x1ea5fa4;
              uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              if (*pcVar6 == '\x06') {
                cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
              }
              else {
                cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                      uVar12 >> 0x10 ^ uVar12);
              }
              if (cVar2 == '\0') {
                uVar12 = uVar18 + (uVar22 / 9) * -9 + 4;
                pcVar6 = &DAT_18050fc38 + uVar12;
                if (uVar12 == 2) {
                  pcVar6 = pcVar20;
                }
                uVar12 = iVar4 + iVar14 + 0x8264f78d;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                if (*pcVar6 == '\x06') {
                  cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
                }
                else {
                  cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                        uVar12 >> 0x10 ^ uVar12);
                }
                if (cVar2 == '\0') {
                  uVar12 = uVar18 + (uVar24 / 9) * -9 + 5;
                  pcVar6 = &DAT_18050fc38 + uVar12;
                  if (uVar12 == 2) {
                    pcVar6 = pcVar20;
                  }
                  uVar12 = iVar4 + iVar14 + 0x2df8f76;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  if (*pcVar6 == '\x06') {
                    cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
                  }
                  else {
                    cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                          uVar12 >> 0x10 ^ uVar12);
                  }
                  if (cVar2 == '\0') {
                    uVar12 = uVar18 + (uVar23 / 9) * -9 + 6;
                    pcVar6 = &DAT_18050fc38 + uVar12;
                    if (uVar12 == 2) {
                      pcVar6 = pcVar20;
                    }
                    uVar12 = iVar4 + iVar14 + 0x835a275f;
                    uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    if (*pcVar6 == '\x06') {
                      cVar2 = FUN_1803644d0(uVar26,param_2,param_3);
                    }
                    else {
                      cVar2 = FUN_180364340(*pcVar6,uVar26,param_2,param_3,uVar12 >> 0x10 ^ uVar12);
                    }
                    if (cVar2 == '\0') {
                      pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar17 / 9) * -9 + 7);
                      if ((uVar17 / 9) * 9 - 5 == uVar18) {
                        pcVar6 = pcVar20;
                      }
                      uVar12 = iVar4 + iVar14 + 0x3d4bf48;
                      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                      if (*pcVar6 == '\x06') {
                        FUN_1803644d0(uVar26,param_2,param_3);
                        return;
                      }
                      FUN_180364340(*pcVar6,uVar26,param_2,param_3,uVar12 >> 0x10 ^ uVar12);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
