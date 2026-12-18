=== FUN_18036e020 @ 18036e020  (size 4514) === (GhidraScript)  

undefined8 FUN_18036e020(int param_1,int param_2,longlong param_3,undefined8 param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  short *psVar3;
  byte *pbVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  char cVar30;
  uint uVar31;
  ulonglong uVar32;
  char cVar33;
  uint uVar34;
  uint uVar35;
  ulonglong uVar36;
  undefined1 uVar37;
  uint uVar38;
  
  lVar1 = param_3 + 6;
  uVar8 = (uint)param_4;
  uVar38 = uVar8 * 0x165667b1;
  uVar25 = uVar8 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x49a1af2b;
  uVar35 = param_2 * 0x27d4eb2f + uVar38 + 0xb467abb3;
  iVar23 = 0x80;
  do {
    uVar17 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
    uVar17 = uVar17 >> 0x10 ^ uVar17;
    uVar34 = uVar17 % 0x3c;
    uVar20 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
    uVar20 = uVar20 >> 0x10 ^ uVar20;
    uVar26 = uVar20 % 0x3c;
    uVar18 = uVar17 % 0x3c + 2;
    uVar17 = uVar20 % 0x3c + 2;
    if (param_5 == '\x17') {
      uVar20 = (uVar17 & 0x3f) * 0x40;
      if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar34) * 0x18) == '\0') {
        lVar2 = lVar1 + (ulonglong)(uVar20 | uVar34) * 0x18;
        if ((((9 < *(byte *)(lVar2 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)
             ) && (*(char *)(lVar2 + 0xf) == '\0')) && (*(char *)(lVar2 + 0x12) == '\0')) {
          uVar31 = uVar26 * 0x40;
          uVar19 = uVar31 + 0x40 & 0xfc0;
          uVar9 = (ulonglong)(uVar34 + uVar19 + 1);
          if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
            lVar2 = lVar1 + uVar9 * 0x18;
            if (((9 < *(byte *)(lVar2 + 0xd)) ||
                ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
               ((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) {
              uVar9 = (ulonglong)(uVar20 | uVar34 + 1);
              if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
                lVar2 = lVar1 + uVar9 * 0x18;
                if (((9 < *(byte *)(lVar2 + 0xd)) ||
                    ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                   ((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) {
                  uVar21 = uVar31 + 0xc0 & 0xfc0;
                  uVar9 = (ulonglong)(uVar34 + 1 | uVar21);
                  if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
                    lVar2 = lVar1 + uVar9 * 0x18;
                    if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                         ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                        (*(char *)(lVar2 + 0xf) == '\0')) &&
                       ((*(char *)(lVar2 + 0x12) == '\0' &&
                        (*(char *)(param_3 + 0x1b + (ulonglong)(uVar31 | uVar18) * 0x18) == '\0'))))
                    {
                      lVar2 = lVar1 + (ulonglong)(uVar31 | uVar18) * 0x18;
                      if (((9 < *(byte *)(lVar2 + 0xd)) ||
                          ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                         (((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')) &&
                          (*(char *)(param_3 + 0x1b + (ulonglong)(uVar19 | uVar18) * 0x18) == '\0'))
                         )) {
                        lVar2 = lVar1 + (ulonglong)(uVar19 | uVar18) * 0x18;
                        if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                             ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                            (*(char *)(lVar2 + 0xf) == '\0')) &&
                           ((*(char *)(lVar2 + 0x12) == '\0' &&
                            (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar18) * 0x18) == '\0'
                            )))) {
                          lVar2 = lVar1 + (ulonglong)(uVar20 | uVar18) * 0x18;
                          if (((9 < *(byte *)(lVar2 + 0xd)) ||
                              ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                             (((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0'))
                              && (*(char *)(param_3 + 0x1b + (ulonglong)(uVar21 | uVar18) * 0x18) ==
                                  '\0')))) {
                            lVar2 = lVar1 + (ulonglong)(uVar21 | uVar18) * 0x18;
                            if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                                 ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                (*(char *)(lVar2 + 0xf) == '\0')) &&
                               ((*(char *)(lVar2 + 0x12) == '\0' &&
                                (uVar9 = (ulonglong)(uVar31 + 0x100 & 0xfc0 | uVar18),
                                *(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0')))) {
                              lVar2 = lVar1 + uVar9 * 0x18;
                              if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                  ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                 (((*(char *)(lVar2 + 0xf) == '\0' &&
                                   (*(char *)(lVar2 + 0x12) == '\0')) &&
                                  (uVar9 = (ulonglong)(uVar19 + uVar34 + 3),
                                  *(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0')))) {
                                lVar2 = lVar1 + uVar9 * 0x18;
                                if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                                     ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                    (*(char *)(lVar2 + 0xf) == '\0')) &&
                                   (*(char *)(lVar2 + 0x12) == '\0')) {
                                  uVar9 = (ulonglong)(uVar20 | uVar34 + 3);
                                  if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
                                    lVar2 = lVar1 + uVar9 * 0x18;
                                    if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                        ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                       ((*(char *)(lVar2 + 0xf) == '\0' &&
                                        ((*(char *)(lVar2 + 0x12) == '\0' &&
                                         (uVar9 = (ulonglong)(uVar21 | uVar34 + 3),
                                         *(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0')))))) {
                                      lVar2 = lVar1 + uVar9 * 0x18;
                                      if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                          ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                         (((*(char *)(lVar2 + 0xf) == '\0' &&
                                           (*(char *)(lVar2 + 0x12) == '\0')) &&
                                          (uVar9 = (ulonglong)(uVar20 + uVar34 + 4),
                                          *(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0')))) {
                                        lVar2 = lVar1 + uVar9 * 0x18;
                                        if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                            ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))
                                           && ((*(char *)(lVar2 + 0xf) == '\0' &&
                                               (*(char *)(lVar2 + 0x12) == '\0'))))
                                        goto LAB_18036e58b;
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
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      cVar24 = FUN_18036f1e0(param_3,uVar18 + param_1 * 0x40);
      if (cVar24 != '\0') {
LAB_18036e58b:
        uVar25 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
        uVar25 = (uVar18 & 7 | (uVar25 >> 0x10 ^ uVar25) & 0xc0) + (uVar17 & 7) * 8;
        uVar35 = uVar25 + 2 & 0xff;
        if (uVar25 < 0xfe) {
          uVar35 = uVar25;
        }
        cVar24 = (char)uVar35 + '\x01';
        uVar37 = (undefined1)uVar25;
        if (param_5 == '\x17') {
          uVar25 = (uVar17 & 0x3f) * 0x40;
          uVar9 = (ulonglong)(uVar25 | uVar18);
          uVar6 = *(undefined2 *)(lVar1 + uVar9 * 0x18);
          uVar5 = *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18);
          uVar10 = (ulonglong)(uVar25 | uVar34);
          *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar10 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar10 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar10 * 0x18) = uVar37;
          uVar26 = uVar26 * 0x40;
          uVar38 = uVar26 + 0x40 & 0xfc0;
          uVar11 = (ulonglong)(uVar38 + uVar34 + 1);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar11 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar11 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar11 * 0x18) = uVar37;
          uVar12 = (ulonglong)(uVar25 + uVar34 + 1);
          *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar12 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar12 * 0x18) = uVar37;
          uVar35 = uVar26 + 0xc0 & 0xfc0;
          uVar13 = (ulonglong)(uVar35 + uVar34 + 1);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar13 * 0x18) = uVar37;
          uVar14 = (ulonglong)(uVar26 | uVar18);
          *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar14 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar14 * 0x18) = uVar37;
          uVar15 = (ulonglong)(uVar38 | uVar18);
          *(undefined4 *)(param_3 + 8 + uVar15 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar15 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar15 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar15 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar15 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar15 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar15 * 0x18) = uVar37;
          *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
          uVar32 = (ulonglong)(uVar35 | uVar18);
          *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar32 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar32 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar32 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar27 = (ulonglong)(uVar26 + 0x100 & 0xfc0 | uVar18);
          *(undefined1 *)(param_3 + 0x1b + uVar32 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar32 * 0x18) = uVar37;
          *(undefined4 *)(param_3 + 8 + uVar27 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar27 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar27 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar27 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar27 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar28 = (ulonglong)(uVar38 + uVar34 + 3);
          *(undefined1 *)(param_3 + 0x1b + uVar27 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar27 * 0x18) = uVar37;
          *(undefined4 *)(param_3 + 8 + uVar28 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar28 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar28 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar28 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar28 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar28 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar28 * 0x18) = uVar37;
          uVar29 = (ulonglong)(uVar25 + uVar34 + 3);
          *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar29 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar22 = (ulonglong)(uVar35 + uVar34 + 3);
          *(undefined1 *)(param_3 + 0x1b + uVar29 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar29 * 0x18) = uVar37;
          *(undefined4 *)(param_3 + 8 + uVar22 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar22 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar22 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar22 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar22 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar36 = (ulonglong)(uVar34 + uVar25 + 4);
          *(undefined1 *)(param_3 + 0x1b + uVar22 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar22 * 0x18) = uVar37;
          *(undefined4 *)(param_3 + 8 + uVar36 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar36 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar36 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar36 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar36 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar36 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar36 * 0x18) = uVar37;
          *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar12 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar13 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar14 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar15 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar15 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar9 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar32 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar32 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar27 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar27 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar28 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar28 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar29 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar22 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar22 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar36 * 0x18) = uVar6;
          uVar25 = ((uint)((ulonglong)param_4 >> 0x10) & 0xffff ^ uVar8 ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x12 + uVar36 * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar10 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar10 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x65 >> 0x10 ^ uVar8 + 0x65 ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar11 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar11 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar11 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0xca >> 0x10 ^ uVar8 + 0xca ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar14 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar14 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar14 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x12f >> 0x10 ^ uVar8 + 0x12f ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar28 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar28 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar28 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x194 >> 0x10 ^ uVar8 + 0x194 ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar36 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar36 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar36 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x1f9 >> 0x10 ^ uVar8 + 0x1f9 ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar22 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar22 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar22 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x25e >> 0x10 ^ uVar8 + 0x25e ^ 0x3d) * 9;
          uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar25 = uVar25 >> 0xf ^ uVar25;
          *(undefined1 *)(param_3 + 0x14 + uVar27 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar27 * 0x18) = (char)uVar25 + (char)(uVar25 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar27 * 0x18) = cVar24;
          uVar25 = (uVar8 + 0x2c3 >> 0x10 ^ uVar8 + 0x2c3 ^ 0x3d) * 9;
          uVar8 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
          uVar8 = uVar8 >> 0xf ^ uVar8;
          uVar25 = uVar8 / 5;
          *(undefined1 *)(param_3 + 0x14 + uVar13 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar13 * 0x18) = (char)uVar8 + (char)uVar25 * -5 + '\x06';
          *(char *)(param_3 + 0x11 + uVar13 * 0x18) = cVar24;
          return CONCAT71((uint7)(uint3)(uVar25 * 5 >> 8),1);
        }
        uVar8 = (param_2 * 0x40 + uVar26 + 2) * 0x40;
        uVar25 = uVar8 & 0xfc0;
        uVar11 = (ulonglong)(uVar25 + uVar34 + 1);
        uVar12 = (ulonglong)(uVar25 + uVar34 + 3);
        uVar9 = (ulonglong)(uVar25 | uVar18);
        uVar6 = *(undefined2 *)(lVar1 + uVar9 * 0x18);
        uVar5 = *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18);
        uVar35 = uVar8 + 0xfc0 & 0xfc0;
        uVar10 = (ulonglong)(uVar35 + uVar34 + 1);
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar10 * 0x18) = uVar37;
        psVar3 = (short *)(lVar1 + uVar9 * 0x18);
        *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar11 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar11 * 0x18) = uVar37;
        uVar25 = uVar8 + 0x40 & 0xfc0;
        uVar10 = (ulonglong)(uVar25 + uVar34 + 1);
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar10 * 0x18) = uVar37;
        uVar11 = (ulonglong)(uVar35 + uVar34 + 3);
        uVar10 = (ulonglong)(uVar35 | uVar18);
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar10 * 0x18) = uVar37;
        *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar9 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        uVar9 = (ulonglong)(uVar25 | uVar18);
        *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar9 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar11 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar11 * 0x18) = uVar37;
        *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar12 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar12 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar12 * 0x18) = uVar37;
        uVar9 = (ulonglong)(uVar25 + 3 + uVar34);
        *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar9 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        if (param_5 == '\x15') {
          psVar3[7] = 0x1500;
          psVar3[4] = 0x800;
          psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
          psVar3[2] = 0;
          *(undefined1 *)(psVar3 + 8) = 1;
          *(char *)((longlong)psVar3 + 0xb) = cVar24;
          return CONCAT71((uint7)(byte)((ushort)((ushort)*(byte *)(psVar3 + 6) + *psVar3) >> 8),1);
        }
        cVar30 = (param_5 == '\x16') * '\x02';
        cVar33 = cVar30 + '\x14';
        bVar7 = (param_5 == '\x16') << 5 | 8;
        cVar30 = cVar30 + '\x01';
        uVar25 = (uVar17 & 0x3f) * 0x40;
        uVar9 = (ulonglong)(uVar25 | uVar18);
        *(undefined1 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar9 * 0x18) = cVar33;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar9 * 0x18) + *(short *)(lVar1 + uVar9 * 0x18);
        *(byte *)(param_3 + 0xf + uVar9 * 0x18) = bVar7;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar9 * 0x18) = cVar30;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar24;
        uVar8 = uVar26 * 0x40 + 0xc0 & 0xfc0;
        uVar9 = (ulonglong)(uVar18 | uVar8);
        *(undefined1 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar9 * 0x18) = cVar33;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar9 * 0x18) + *(short *)(lVar1 + uVar9 * 0x18);
        *(byte *)(param_3 + 0xf + uVar9 * 0x18) = bVar7;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar9 * 0x18) = cVar30;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar24;
        uVar9 = (ulonglong)(uVar25 + 3 + uVar34);
        *(undefined1 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar9 * 0x18) = cVar33;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar9 * 0x18) + *(short *)(lVar1 + uVar9 * 0x18);
        *(byte *)(param_3 + 0xf + uVar9 * 0x18) = bVar7;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar9 * 0x18) = cVar30;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar24;
        uVar9 = (ulonglong)(uVar8 + uVar34 + 3);
        *(undefined1 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar9 * 0x18) = cVar33;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar9 * 0x18) + *(short *)(lVar1 + uVar9 * 0x18);
        *(byte *)(param_3 + 0xf + uVar9 * 0x18) = bVar7;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar9 * 0x18) = cVar30;
        *(char *)(param_3 + 0x1b + uVar9 * 0x18) = param_5;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar37;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar24;
        uVar16 = CONCAT71((uint7)(byte)((ushort)uVar6 >> 8),1);
        if (param_5 != '\x16') {
          return uVar16;
        }
        *(undefined1 *)((longlong)psVar3 + 0x11) = 1;
        return uVar16;
      }
    }
    uVar38 = uVar38 + 0x27d4eb2f;
    uVar25 = uVar25 + 0x17ad1ccf;
    uVar35 = uVar35 + 0xe4a9ff9f;
    iVar23 = iVar23 + -1;
    if (iVar23 == 0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
