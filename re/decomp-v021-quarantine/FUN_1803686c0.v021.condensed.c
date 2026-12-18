// FUN_1803686c0 @ 1803686c0 size 1889
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project; function boundary force-created at this exact entry via DecompForced.java/CreateFunctionCmd, then decompiled)
  (GhidraScript)  
=== FUN_1803686c0 @ 1803686c0  (size 1889) === (GhidraScript)  

undefined8 FUN_1803686c0(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  ulonglong uVar3;
  uint unaff_EBX;
  uint uVar4;
  int unaff_ESI;
  ulonglong uVar5;
  uint unaff_EDI;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int in_R11D;
  longlong lVar12;
  int unaff_R13D;
  uint uVar13;
  longlong unaff_R14;
  bool bVar14;
  bool bVar15;
  uint uStackX_c;
  uint auStackX_10 [6];
  undefined8 uStack0000000000000028;
  undefined8 uStack0000000000000030;
  longlong in_stack_00000040;
  ulonglong uStack0000000000000048;
  int in_stack_00000050;
  undefined1 in_stack_000000d0;
  
  while( true ) {
    lVar12 = unaff_R14;
    param_2 = param_2 + 1;
    unaff_EDI = unaff_EDI + 0x165667b1;
    if (param_2 == 0x3e) break;
    lVar8 = 0xc4b;
    uVar10 = unaff_EDI;
    iVar9 = unaff_ESI;
    do {
      if ((((*(char *)(lVar12 + 0x15 + lVar8) == '\x01') &&
           (*(char *)(lVar12 + 0x18 + lVar8) == '\0')) &&
          ((uVar4 = (uint)*(byte *)(lVar12 + 0x10 + lVar8), 9 < uVar4 ||
           ((unaff_EBX >> (uVar4 & 0x1f) & 1) == 0)))) &&
         ((*(char *)(lVar12 + 0x12 + lVar8) == '\0' &&
          (uVar4 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61, uVar4 = uVar4 >> 0x10 ^ uVar4,
          uVar4 < uStackX_c)))) {
        in_EAX = in_R11D + (int)param_2;
        uStackX_c = uVar4;
        unaff_R13D = iVar9;
      }
      uVar10 = uVar10 + 0x27d4eb2f;
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0x600;
      unaff_R14 = lVar12 + 0x18;
    } while (lVar8 != 0x1744b);
  }
  if (uStackX_c != 0xffffffff) {
    lVar12 = in_stack_00000040 + 6;
    uVar10 = uStackX_c * 0x27d4eb2f + in_stack_00000050 * 0x165667b1;
    iVar9 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
    auStackX_10[0] = in_EAX;
    auStackX_10[1] = unaff_R13D;
    auStackX_10[2] = 0;
    auStackX_10[3] = 0;
    auStackX_10[4] = 0;
    auStackX_10[5] = 0;
    uStack0000000000000028 = 0;
    uStack0000000000000030 = 0;
    uVar5 = 1;
    uVar11 = 0;
    do {
      uVar4 = auStackX_10[uVar11 * 2];
      uVar6 = auStackX_10[uVar11 * 2 + 1];
      uVar10 = uVar4 - 1;
      uVar2 = in_EAX - uVar10;
      if ((int)in_EAX < (int)uVar10) {
        uVar2 = uVar10 - in_EAX;
      }
      if (uVar2 < 3) {
        uVar2 = unaff_R13D - uVar6;
        if (unaff_R13D < (int)uVar6) {
          uVar2 = uVar6 - unaff_R13D;
        }
        if ((((2 < uVar2) ||
             (uVar3 = (ulonglong)((uVar6 & 0x3f) << 6 | uVar10 & 0x3f),
             *(char *)(in_stack_00000040 + 0x18 + uVar3 * 0x18) != '\x01')) ||
            (lVar8 = lVar12 + uVar3 * 0x18, *(char *)(lVar8 + 0x15) != '\0')) ||
           ((uVar2 = (uint)*(byte *)(lVar8 + 0xd), uVar2 < 10 &&
            ((0x3ecU >> (uVar2 & 0x1f) & 1) != 0)))) goto LAB_180368870;
        uVar2 = (uint)uVar5;
        if (uVar2 == 0) {
          *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar10);
          uVar3 = 1;
LAB_180368c1e:
          uVar4 = auStackX_10[uVar11 * 2];
          uVar6 = auStackX_10[uVar11 * 2 + 1];
          uVar5 = uVar3;
          goto LAB_180368870;
        }
        if (uVar2 == 1) {
          uVar3 = 0;
          bVar7 = false;
        }
        else {
          uVar3 = 0;
          bVar7 = false;
          do {
            bVar14 = false;
            if (auStackX_10[uVar3 * 2] == uVar10) {
              bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
            }
            bVar15 = false;
            if (auStackX_10[uVar3 * 2 + 2] == uVar10) {
              bVar15 = auStackX_10[uVar3 * 2 + 3] == uVar6;
            }
            bVar7 = (bool)(bVar14 | bVar7 | bVar15);
            uVar3 = uVar3 + 2;
          } while ((uVar2 & 0xfffffffe) != uVar3);
        }
        if ((uVar5 & 1) != 0) {
          bVar14 = false;
          if (auStackX_10[uVar3 * 2] == uVar10) {
            bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
          }
          bVar7 = (bool)(bVar14 | bVar7);
        }
        if (bVar7) goto LAB_180368870;
        uVar3 = (ulonglong)(uVar2 + 1);
        *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar10);
        if (uVar2 + 1 != 5) goto LAB_180368c1e;
LAB_180368e3f:
        uVar5 = 5;
        goto LAB_180368dc6;
      }
LAB_180368870:
      uVar10 = uVar4 + 1;
      uVar2 = in_EAX - uVar10;
      if ((int)in_EAX < (int)uVar10) {
        uVar2 = uVar10 - in_EAX;
      }
      uStack0000000000000048 = uVar5;
      if (uVar2 < 3) {
        uVar2 = unaff_R13D - uVar6;
        if (unaff_R13D < (int)uVar6) {
          uVar2 = uVar6 - unaff_R13D;
        }
        if (((uVar2 < 3) &&
            (uVar3 = (ulonglong)((uVar6 & 0x3f) << 6 | uVar10 & 0x3f),
            *(char *)(in_stack_00000040 + 0x18 + uVar3 * 0x18) == '\x01')) &&
           ((lVar8 = lVar12 + uVar3 * 0x18, *(char *)(lVar8 + 0x15) == '\0' &&
            ((uVar2 = (uint)*(byte *)(lVar8 + 0xd), 9 < uVar2 ||
             ((0x3ecU >> (uVar2 & 0x1f) & 1) == 0)))))) {
          uVar2 = (uint)uVar5;
          if (uVar2 == 0) {
            *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar10);
            uStack0000000000000048 = 1;
          }
          else {
            if (uVar2 == 1) {
              uVar3 = 0;
              bVar7 = false;
            }
            else {
              uVar3 = 0;
              bVar7 = false;
              do {
                bVar14 = false;
                if (auStackX_10[uVar3 * 2] == uVar10) {
                  bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
                }
                bVar15 = false;
                if (auStackX_10[uVar3 * 2 + 2] == uVar10) {
                  bVar15 = auStackX_10[uVar3 * 2 + 3] == uVar6;
                }
                bVar7 = (bool)(bVar14 | bVar7 | bVar15);
                uVar3 = uVar3 + 2;
              } while ((uVar2 & 0xfffffffe) != uVar3);
            }
            if ((uVar5 & 1) != 0) {
              bVar14 = false;
              if (auStackX_10[uVar3 * 2] == uVar10) {
                bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
              }
              bVar7 = (bool)(bVar14 | bVar7);
            }
            if (bVar7) goto LAB_1803688e0;
            uStack0000000000000048 = (ulonglong)(uVar2 + 1);
            *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar10);
            if (uVar2 + 1 == 5) goto LAB_180368e3f;
          }
          uVar4 = auStackX_10[uVar11 * 2];
          uVar6 = auStackX_10[uVar11 * 2 + 1];
        }
      }
LAB_1803688e0:
      uVar10 = in_EAX - uVar4;
      if ((int)in_EAX < (int)uVar4) {
        uVar10 = uVar4 - in_EAX;
      }
      uVar5 = uStack0000000000000048;
      if (uVar10 < 3) {
        uVar13 = uVar6 - 1;
        uVar2 = unaff_R13D - uVar13;
        if (unaff_R13D < (int)uVar13) {
          uVar2 = uVar13 - unaff_R13D;
        }
        if ((((uVar2 < 3) &&
             (uVar3 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar4 & 0x3f),
             *(char *)(in_stack_00000040 + 0x18 + uVar3 * 0x18) == '\x01')) &&
            (lVar8 = lVar12 + uVar3 * 0x18, *(char *)(lVar8 + 0x15) == '\0')) &&
           ((uVar2 = (uint)*(byte *)(lVar8 + 0xd), 9 < uVar2 ||
            ((0x3ecU >> (uVar2 & 0x1f) & 1) == 0)))) {
          uVar2 = (uint)uStack0000000000000048;
          if (uVar2 == 0) {
            *(ulonglong *)(auStackX_10 + uStack0000000000000048 * 2) = CONCAT44(uVar13,uVar4);
            uVar5 = 1;
LAB_180368d20:
            uVar4 = auStackX_10[uVar11 * 2];
            uVar6 = auStackX_10[uVar11 * 2 + 1];
            uVar10 = in_EAX - uVar4;
            if ((int)in_EAX < (int)uVar4) {
              uVar10 = uVar4 - in_EAX;
            }
          }
          else {
            if (uVar2 == 1) {
              uVar3 = 0;
              bVar7 = false;
            }
            else {
              uVar3 = 0;
              bVar7 = false;
              do {
                bVar14 = false;
                if (auStackX_10[uVar3 * 2] == uVar4) {
                  bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar13;
                }
                bVar15 = false;
                if (auStackX_10[uVar3 * 2 + 2] == uVar4) {
                  bVar15 = auStackX_10[uVar3 * 2 + 3] == uVar13;
                }
                bVar7 = (bool)(bVar14 | bVar7 | bVar15);
                uVar3 = uVar3 + 2;
              } while ((uVar2 & 0xfffffffe) != uVar3);
            }
            if ((uStack0000000000000048 & 1) != 0) {
              bVar14 = false;
              if (auStackX_10[uVar3 * 2] == uVar4) {
                bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar13;
              }
              bVar7 = (bool)(bVar14 | bVar7);
            }
            if (!bVar7) {
              uVar5 = (ulonglong)(uVar2 + 1);
              *(ulonglong *)(auStackX_10 + uStack0000000000000048 * 2) = CONCAT44(uVar13,uVar4);
              if (uVar2 + 1 == 5) goto LAB_180368e3f;
              goto LAB_180368d20;
            }
          }
          if (2 < uVar10) goto LAB_1803689b0;
        }
        uVar6 = uVar6 + 1;
        uVar10 = unaff_R13D - uVar6;
        if (unaff_R13D < (int)uVar6) {
          uVar10 = uVar6 - unaff_R13D;
        }
        if (((uVar10 < 3) &&
            (uVar3 = (ulonglong)((uVar6 & 0x3f) << 6 | uVar4 & 0x3f),
            *(char *)(in_stack_00000040 + 0x18 + uVar3 * 0x18) == '\x01')) &&
           ((lVar8 = lVar12 + uVar3 * 0x18, *(char *)(lVar8 + 0x15) == '\0' &&
            ((uVar10 = (uint)*(byte *)(lVar8 + 0xd), 9 < uVar10 ||
             ((0x3ecU >> (uVar10 & 0x1f) & 1) == 0)))))) {
          uVar10 = (uint)uVar5;
          if (uVar10 == 0) {
            *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar4);
            uVar5 = 1;
          }
          else {
            if (uVar10 == 1) {
              uVar3 = 0;
              bVar7 = false;
            }
            else {
              uVar3 = 0;
              bVar7 = false;
              do {
                bVar14 = false;
                if (auStackX_10[uVar3 * 2] == uVar4) {
                  bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
                }
                bVar15 = false;
                if (auStackX_10[uVar3 * 2 + 2] == uVar4) {
                  bVar15 = auStackX_10[uVar3 * 2 + 3] == uVar6;
                }
                bVar7 = (bool)(bVar14 | bVar7 | bVar15);
                uVar3 = uVar3 + 2;
              } while ((uVar10 & 0xfffffffe) != uVar3);
            }
            if ((uVar5 & 1) != 0) {
              bVar14 = false;
              if (auStackX_10[uVar3 * 2] == uVar4) {
                bVar14 = auStackX_10[uVar3 * 2 + 1] == uVar6;
              }
              bVar7 = (bool)(bVar14 | bVar7);
            }
            if (!bVar7) {
              *(ulonglong *)(auStackX_10 + uVar5 * 2) = CONCAT44(uVar6,uVar4);
              uVar5 = (ulonglong)(uVar10 + 1);
              if (uVar10 + 1 == 5) goto LAB_180368e3f;
            }
          }
        }
      }
LAB_1803689b0:
    } while (((uint)uVar5 < 5) && (uVar11 = uVar11 + 1, uVar11 < uVar5));
    if (1 < (uint)uVar5) {
LAB_180368dc6:
      uVar11 = 0;
      do {
        uVar3 = (ulonglong)
                ((auStackX_10[uVar11 * 2 + 1] & 0x3f) << 6 | auStackX_10[uVar11 * 2] & 0x3f);
        *(undefined2 *)(in_stack_00000040 + 0xe + uVar3 * 0x18) = 0;
        *(undefined1 *)(in_stack_00000040 + 0x11 + uVar3 * 0x18) = 0;
        *(undefined4 *)(in_stack_00000040 + 8 + uVar3 * 0x18) = 0;
        *(undefined4 *)(in_stack_00000040 + 0x14 + uVar3 * 0x18) = 0;
        pbVar1 = (byte *)(in_stack_00000040 + 0x1a + uVar3 * 0x18);
        *pbVar1 = *pbVar1 & 0xc0;
        *(undefined1 *)(in_stack_00000040 + 0x1b + uVar3 * 0x18) = in_stack_000000d0;
        *(byte *)(in_stack_00000040 + 0x1c + uVar3 * 0x18) =
             ((byte)in_EAX & 7) + ((byte)unaff_R13D & 7) * '\b' |
             ((byte)((uint)iVar9 >> 0x10) ^ (byte)iVar9) & 0xc0;
        uVar11 = uVar11 + 1;
      } while (uVar5 != uVar11);
      return CONCAT71((int7)(uVar11 >> 8),1);
    }
  }
  return 0;
}

 (GhidraScript)  
note: 180368d60 was inside FUN_1803686c0 @ 1803686c0 (GhidraScript)  
INFO  Function FUN_180368d60 (ConsoleTaskMonitor)  
note: CreateFunctionCmd -> true : null (GhidraScript)  
