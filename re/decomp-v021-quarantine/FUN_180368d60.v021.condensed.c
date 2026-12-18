// FUN_180368d60 @ 180368d60 size 233
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project; function boundary force-created at this exact entry via DecompForced.java/CreateFunctionCmd, then decompiled)
  (GhidraScript)  
=== FUN_180368d60 @ 180368d60  (size 233) === (GhidraScript)  

undefined8 FUN_180368d60(ulonglong param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  longlong lVar1;
  byte *pbVar2;
  int in_EAX;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint unaff_EBX;
  byte unaff_BPL;
  uint unaff_ESI;
  uint uVar7;
  uint unaff_EDI;
  ulonglong in_R10;
  ulonglong uVar8;
  uint in_R11D;
  byte unaff_R12B;
  longlong unaff_R13;
  uint uVar9;
  ulonglong unaff_R14;
  ulonglong unaff_R15;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iStackX_c;
  uint auStackX_10 [6];
  longlong lStack0000000000000040;
  ulonglong uStack0000000000000048;
  
code_r0x000180368d60:
  unaff_R12B = param_3 | unaff_R12B & 1 | unaff_BPL;
  param_1 = param_1 + 2;
  if (unaff_R15 == param_1) {
    do {
      if ((unaff_R14 & 1) != 0) {
        bVar11 = false;
        if (auStackX_10[param_1 * 2] == unaff_EBX) {
          bVar11 = auStackX_10[param_1 * 2 + 1] == unaff_EDI;
        }
        unaff_R12B = bVar11 | unaff_R12B;
      }
      if ((unaff_R12B & 1) == 0) {
        unaff_ESI = unaff_ESI + 1;
        *(ulonglong *)(auStackX_10 + unaff_R14 * 2) = CONCAT44(unaff_EDI,unaff_EBX);
        if (unaff_ESI == 5) {
LAB_180368e3f:
          uVar6 = 5;
LAB_180368dc6:
          uVar3 = 0;
          do {
            uVar8 = (ulonglong)
                    ((auStackX_10[uVar3 * 2 + 1] & 0x3f) << 6 | auStackX_10[uVar3 * 2] & 0x3f);
            *(undefined2 *)(unaff_R13 + 8 + uVar8 * 0x18) = 0;
            *(undefined1 *)(unaff_R13 + 0xb + uVar8 * 0x18) = 0;
            *(undefined4 *)(unaff_R13 + 2 + uVar8 * 0x18) = 0;
            *(undefined4 *)(unaff_R13 + 0xe + uVar8 * 0x18) = 0;
            pbVar2 = (byte *)(unaff_R13 + 0x14 + uVar8 * 0x18);
            *pbVar2 = *pbVar2 & 0xc0;
            *(undefined1 *)(unaff_R13 + 0x15 + uVar8 * 0x18) = param_2;
            *(undefined1 *)(unaff_R13 + 0x16 + uVar8 * 0x18) = param_4;
            uVar3 = uVar3 + 1;
          } while (uVar6 != uVar3);
          return CONCAT71((int7)(uVar3 >> 8),1);
        }
      }
LAB_1803689b0:
      do {
        uVar6 = (ulonglong)unaff_ESI;
        if ((4 < unaff_ESI) || (in_R10 = in_R10 + 1, uVar6 <= in_R10)) {
          if (unaff_ESI < 2) {
            return 0;
          }
          goto LAB_180368dc6;
        }
        unaff_EBX = auStackX_10[in_R10 * 2];
        uVar7 = auStackX_10[in_R10 * 2 + 1];
        uVar5 = unaff_EBX - 1;
        uVar4 = in_EAX - uVar5;
        if (in_EAX < (int)uVar5) {
          uVar4 = uVar5 - in_EAX;
        }
        if (uVar4 < 3) {
          uVar4 = iStackX_c - uVar7;
          if (iStackX_c < (int)uVar7) {
            uVar4 = uVar7 - iStackX_c;
          }
          if ((((uVar4 < 3) &&
               (uVar6 = (ulonglong)((uVar7 & 0x3f) << 6 | uVar5 & 0x3f),
               *(char *)(unaff_R13 + 0x12 + uVar6 * 0x18) == '\x01')) &&
              (lVar1 = unaff_R13 + uVar6 * 0x18, *(char *)(lVar1 + 0x15) == '\0')) &&
             ((uVar4 = (uint)*(byte *)(lVar1 + 0xd), 9 < uVar4 ||
              ((in_R11D >> (uVar4 & 0x1f) & 1) == 0)))) {
            uVar6 = (ulonglong)unaff_ESI;
            if (unaff_ESI == 0) {
              *(ulonglong *)(auStackX_10 + uVar6 * 2) = CONCAT44(uVar7,uVar5);
              unaff_ESI = 1;
            }
            else {
              lStack0000000000000040 = unaff_R13;
              if (unaff_ESI == 1) {
                uVar3 = 0;
                bVar11 = false;
              }
              else {
                uVar3 = 0;
                bVar11 = false;
                do {
                  bVar10 = false;
                  if (auStackX_10[uVar3 * 2] == uVar5) {
                    bVar10 = auStackX_10[uVar3 * 2 + 1] == uVar7;
                  }
                  bVar12 = false;
                  if (auStackX_10[uVar3 * 2 + 2] == uVar5) {
                    bVar12 = auStackX_10[uVar3 * 2 + 3] == uVar7;
                  }
                  bVar11 = (bool)(bVar10 | bVar11 | bVar12);
                  uVar3 = uVar3 + 2;
                } while ((unaff_ESI & 0xfffffffe) != uVar3);
              }
              if ((unaff_ESI & 1) != 0) {
                bVar10 = false;
                if (auStackX_10[uVar3 * 2] == uVar5) {
                  bVar10 = auStackX_10[uVar3 * 2 + 1] == uVar7;
                }
                bVar11 = (bool)(bVar10 | bVar11);
              }
              unaff_R13 = lStack0000000000000040;
              if (bVar11) goto LAB_180368870;
              unaff_ESI = unaff_ESI + 1;
              *(ulonglong *)(auStackX_10 + uVar6 * 2) = CONCAT44(uVar7,uVar5);
              if (unaff_ESI == 5) goto LAB_180368e3f;
            }
            unaff_EBX = auStackX_10[in_R10 * 2];
            uVar7 = auStackX_10[in_R10 * 2 + 1];
          }
        }
LAB_180368870:
        uVar5 = unaff_EBX + 1;
        uVar4 = in_EAX - uVar5;
        if (in_EAX < (int)uVar5) {
          uVar4 = uVar5 - in_EAX;
        }
        if (uVar4 < 3) {
          uVar4 = iStackX_c - uVar7;
          if (iStackX_c < (int)uVar7) {
            uVar4 = uVar7 - iStackX_c;
          }
          if (((uVar4 < 3) &&
              (uVar6 = (ulonglong)((uVar7 & 0x3f) << 6 | uVar5 & 0x3f),
              *(char *)(unaff_R13 + 0x12 + uVar6 * 0x18) == '\x01')) &&
             ((lVar1 = unaff_R13 + uVar6 * 0x18, *(char *)(lVar1 + 0x15) == '\0' &&
              ((uVar4 = (uint)*(byte *)(lVar1 + 0xd), 9 < uVar4 ||
               ((in_R11D >> (uVar4 & 0x1f) & 1) == 0)))))) {
            uVar6 = (ulonglong)unaff_ESI;
            if (unaff_ESI == 0) {
              *(ulonglong *)(auStackX_10 + uVar6 * 2) = CONCAT44(uVar7,uVar5);
              unaff_ESI = 1;
            }
            else {
              lStack0000000000000040 = unaff_R13;
              if (unaff_ESI == 1) {
                uVar3 = 0;
                bVar11 = false;
              }
              else {
                uVar3 = 0;
                bVar11 = false;
                do {
                  bVar10 = false;
                  if (auStackX_10[uVar3 * 2] == uVar5) {
                    bVar10 = auStackX_10[uVar3 * 2 + 1] == uVar7;
                  }
                  bVar12 = false;
                  if (auStackX_10[uVar3 * 2 + 2] == uVar5) {
                    bVar12 = auStackX_10[uVar3 * 2 + 3] == uVar7;
                  }
                  bVar11 = (bool)(bVar10 | bVar11 | bVar12);
                  uVar3 = uVar3 + 2;
                } while ((unaff_ESI & 0xfffffffe) != uVar3);
              }
              if ((unaff_ESI & 1) != 0) {
                bVar10 = false;
                if (auStackX_10[uVar3 * 2] == uVar5) {
                  bVar10 = auStackX_10[uVar3 * 2 + 1] == uVar7;
                }
                bVar11 = (bool)(bVar10 | bVar11);
              }
              unaff_R13 = lStack0000000000000040;
              if (bVar11) goto LAB_1803688e0;
              unaff_ESI = unaff_ESI + 1;
              *(ulonglong *)(auStackX_10 + uVar6 * 2) = CONCAT44(uVar7,uVar5);
              if (unaff_ESI == 5) goto LAB_180368e3f;
            }
            unaff_EBX = auStackX_10[in_R10 * 2];
            uVar7 = auStackX_10[in_R10 * 2 + 1];
          }
        }
LAB_1803688e0:
        uVar5 = in_EAX - unaff_EBX;
        if (in_EAX < (int)unaff_EBX) {
          uVar5 = unaff_EBX - in_EAX;
        }
      } while (2 < uVar5);
      uVar9 = uVar7 - 1;
      uVar4 = iStackX_c - uVar9;
      if (iStackX_c < (int)uVar9) {
        uVar4 = uVar9 - iStackX_c;
      }
      if ((((uVar4 < 3) &&
           (uVar6 = (ulonglong)((uVar9 & 0x3f) << 6 | unaff_EBX & 0x3f),
           *(char *)(unaff_R13 + 0x12 + uVar6 * 0x18) == '\x01')) &&
          (lVar1 = unaff_R13 + uVar6 * 0x18, *(char *)(lVar1 + 0x15) == '\0')) &&
         ((uVar4 = (uint)*(byte *)(lVar1 + 0xd), 9 < uVar4 || ((in_R11D >> (uVar4 & 0x1f) & 1) == 0)
          ))) {
        uStack0000000000000048 = (ulonglong)unaff_ESI;
        if (unaff_ESI == 0) {
          *(ulonglong *)(auStackX_10 + uStack0000000000000048 * 2) = CONCAT44(uVar9,unaff_EBX);
          unaff_ESI = 1;
LAB_180368d20:
          unaff_EBX = auStackX_10[in_R10 * 2];
          uVar7 = auStackX_10[in_R10 * 2 + 1];
          uVar5 = in_EAX - unaff_EBX;
          if (in_EAX < (int)unaff_EBX) {
            uVar5 = unaff_EBX - in_EAX;
          }
        }
        else {
          lStack0000000000000040 = unaff_R13;
          if (unaff_ESI == 1) {
            uVar6 = 0;
            bVar11 = false;
          }
          else {
            uVar6 = 0;
            bVar11 = false;
            do {
              bVar10 = false;
              if (auStackX_10[uVar6 * 2] == unaff_EBX) {
                bVar10 = auStackX_10[uVar6 * 2 + 1] == uVar9;
              }
              bVar12 = false;
              if (auStackX_10[uVar6 * 2 + 2] == unaff_EBX) {
                bVar12 = auStackX_10[uVar6 * 2 + 3] == uVar9;
              }
              bVar11 = (bool)(bVar10 | bVar11 | bVar12);
              uVar6 = uVar6 + 2;
            } while ((unaff_ESI & 0xfffffffe) != uVar6);
          }
          if ((unaff_ESI & 1) != 0) {
            bVar10 = false;
            if (auStackX_10[uVar6 * 2] == unaff_EBX) {
              bVar10 = auStackX_10[uVar6 * 2 + 1] == uVar9;
            }
            bVar11 = (bool)(bVar10 | bVar11);
          }
          if (!bVar11) {
            unaff_ESI = unaff_ESI + 1;
            *(ulonglong *)(auStackX_10 + uStack0000000000000048 * 2) = CONCAT44(uVar9,unaff_EBX);
            if (unaff_ESI != 5) goto LAB_180368d20;
            goto LAB_180368e3f;
          }
        }
        if (2 < uVar5) goto LAB_1803689b0;
      }
      unaff_EDI = uVar7 + 1;
      uVar5 = iStackX_c - unaff_EDI;
      if (iStackX_c < (int)unaff_EDI) {
        uVar5 = unaff_EDI - iStackX_c;
      }
      if (((2 < uVar5) ||
          (uVar6 = (ulonglong)((unaff_EDI & 0x3f) << 6 | unaff_EBX & 0x3f),
          *(char *)(unaff_R13 + 0x12 + uVar6 * 0x18) != '\x01')) ||
         ((lVar1 = unaff_R13 + uVar6 * 0x18, *(char *)(lVar1 + 0x15) != '\0' ||
          ((uVar5 = (uint)*(byte *)(lVar1 + 0xd), uVar5 < 10 &&
           ((in_R11D >> (uVar5 & 0x1f) & 1) != 0)))))) goto LAB_1803689b0;
      unaff_R14 = (ulonglong)unaff_ESI;
      if (unaff_ESI == 0) {
        *(ulonglong *)(auStackX_10 + unaff_R14 * 2) = CONCAT44(unaff_EDI,unaff_EBX);
        unaff_ESI = 1;
        goto LAB_1803689b0;
      }
      if (unaff_ESI != 1) goto LAB_180368d43;
      param_1 = 0;
      unaff_R12B = 0;
    } while( true );
  }
  goto LAB_180368d7e;
LAB_180368d43:
  unaff_R15 = (ulonglong)(unaff_ESI & 0xfffffffe);
  param_1 = 0;
  unaff_R12B = 0;
LAB_180368d7e:
  param_3 = false;
  if (auStackX_10[param_1 * 2] == unaff_EBX) {
    param_3 = auStackX_10[param_1 * 2 + 1] == unaff_EDI;
  }
  unaff_BPL = 0;
  if (auStackX_10[param_1 * 2 + 2] == unaff_EBX) {
    unaff_BPL = auStackX_10[param_1 * 2 + 3] == unaff_EDI;
  }
  goto code_r0x000180368d60;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
