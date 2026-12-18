// FUN_18035a9c0 @ 18035a9c0 size 4225
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18035a9c0(int param_1,int param_2,longlong param_3,char param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  char cVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  char *pcVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM7 [64];
  char local_50a0;
  char acStack_509f [23];
  int local_5088;
  char local_5084 [24];
  int local_506c;
  char local_5068 [4096];
  uint local_4068 [2];
  char local_4060;
  undefined1 local_405c [16];
  undefined4 local_404c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x18035a9d6;
  local_58 = in_ZMM7._0_16_;
  local_68 = in_ZMM6._0_16_;
  lVar16 = param_3 + 6;
  lVar15 = param_3 + 0x1a;
  lVar29 = 0;
  do {
    lVar24 = 0;
    do {
      if (((*(byte *)(lVar15 + -7 + lVar24) & 0xfe) == 2) ||
         (*(char *)(lVar15 + -2 + lVar24) == '\x01')) {
        if ((byte)(*(char *)(lVar15 + -6 + lVar24) - 1U) < 6) {
          *(undefined1 *)(lVar15 + -6 + lVar24) = 0;
        }
        *(byte *)(lVar15 + lVar24) = *(byte *)(lVar15 + lVar24) & 0xdf;
      }
      if ((*(char *)(lVar15 + -8 + lVar24) == '\0') &&
         (*(ushort *)(lVar15 + -0x14 + lVar24) < 0x1fe)) {
        *(undefined1 *)(lVar15 + -7 + lVar24) = 4;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x18000);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x40);
  lVar15 = param_3 + 0xc44;
  lVar29 = 1;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      if (*(char *)(lVar15 + -0x618 + lVar24) == '\a') {
        if ((byte)(*(char *)(lVar15 + -0xc30 + lVar24) - 1U) < 6) {
          *(undefined1 *)(lVar15 + -0xc30 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0xc18 + lVar24) - 1U) < 6) goto LAB_18035abef;
LAB_18035ab0b:
          if (5 < (byte)(*(char *)(lVar15 + -0xc00 + lVar24) - 1U)) goto LAB_18035ab21;
LAB_18035ac0e:
          *(undefined1 *)(lVar15 + -0xc00 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x630 + lVar24) - 1U) < 6) goto LAB_18035ac2d;
LAB_18035ab37:
          if (5 < (byte)(*(char *)(lVar15 + -0x600 + lVar24) - 1U)) goto LAB_18035ab4d;
LAB_18035ac4c:
          *(undefined1 *)(lVar15 + -0x600 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x30 + lVar24) - 1U) < 6) goto LAB_18035ac68;
LAB_18035ab60:
          if (5 < (byte)(*(char *)(lVar15 + -0x18 + lVar24) - 1U)) goto LAB_18035ab73;
LAB_18035ac81:
          *(undefined1 *)(lVar15 + -0x18 + lVar24) = 0;
          cVar12 = *(char *)(lVar15 + lVar24);
        }
        else {
          if (5 < (byte)(*(char *)(lVar15 + -0xc18 + lVar24) - 1U)) goto LAB_18035ab0b;
LAB_18035abef:
          *(undefined1 *)(lVar15 + -0xc18 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0xc00 + lVar24) - 1U) < 6) goto LAB_18035ac0e;
LAB_18035ab21:
          if (5 < (byte)(*(char *)(lVar15 + -0x630 + lVar24) - 1U)) goto LAB_18035ab37;
LAB_18035ac2d:
          *(undefined1 *)(lVar15 + -0x630 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x600 + lVar24) - 1U) < 6) goto LAB_18035ac4c;
LAB_18035ab4d:
          if (5 < (byte)(*(char *)(lVar15 + -0x30 + lVar24) - 1U)) goto LAB_18035ab60;
LAB_18035ac68:
          *(undefined1 *)(lVar15 + -0x30 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x18 + lVar24) - 1U) < 6) goto LAB_18035ac81;
LAB_18035ab73:
          cVar12 = *(char *)(lVar15 + lVar24);
        }
        if ((byte)(cVar12 - 1U) < 6) {
          *(undefined1 *)(lVar15 + lVar24) = 0;
        }
      }
      if ((((*(byte *)(lVar15 + -0x619 + lVar24) & 0xfe) == 2) &&
          (uVar17 = (uint)*(byte *)(lVar15 + -0x618 + lVar24), uVar17 < 0xc)) &&
         ((0xb80U >> (uVar17 & 0x1f) & 1) != 0)) {
        *(undefined1 *)(lVar15 + -0x618 + lVar24) = 0;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17400);
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x3f);
  uVar34 = 0;
  memset(local_5068,0,0x1000);
  do {
    uVar31 = 0;
    do {
      uVar35 = uVar31 << 6 | uVar34;
      if (((local_5068[uVar35] == '\0') &&
          (lVar15 = lVar16 + uVar35 * 0x18, *(char *)(lVar15 + 0x12) == '\x01')) &&
         (((*(byte *)(lVar15 + 0xd) & 0xfe) == 2 && (*(char *)(lVar15 + 0xe) != '\n')))) {
        FUN_18035f680(local_5084,param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff,1);
        FUN_18035f680(&local_50a0,param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff,0);
        if ((local_5084[0] != '\0') || (local_50a0 == '\x01')) {
          local_4068[0] = (uint)uVar35;
          local_5068[uVar35] = '\x01';
          uVar17 = 1;
          uVar35 = 0;
          do {
            uVar20 = local_4068[uVar35];
            uVar22 = uVar20 & 0x3f;
            if (uVar22 != 0 && uVar20 < 0x1000) {
              uVar21 = (ulonglong)(uVar22 - 1 | uVar20 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar15 = (ulonglong)(uVar22 - 1) + (ulonglong)(uVar20 & 0xfc0),
                 local_5068[lVar15] == '\0')) {
                local_5068[lVar15] = '\x01';
                uVar21 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar21] = (uint)lVar15;
              }
            }
            if (uVar22 != 0x3f && uVar20 < 0x1000) {
              lVar15 = (ulonglong)uVar22 + 1;
              uVar21 = (ulonglong)((uint)lVar15 | uVar20 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar15 = lVar15 + (ulonglong)(uVar20 & 0xfc0), local_5068[lVar15] == '\0')) {
                local_5068[lVar15] = '\x01';
                uVar21 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar21] = (uint)lVar15;
              }
            }
            if (uVar20 - 0x40 < 0x1000) {
              uVar27 = (uVar20 & 0x1fc0) - 0x40;
              uVar21 = (ulonglong)(uVar27 & 0xfc0 | uVar22);
              if ((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                 ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) {
                uVar27 = uVar27 | uVar22;
                if (local_5068[uVar27] == '\0') {
                  local_5068[uVar27] = '\x01';
                  uVar21 = (ulonglong)uVar17;
                  uVar17 = uVar17 + 1;
                  local_4068[uVar21] = uVar27;
                }
              }
            }
            if (uVar20 < 0xfc0) {
              uVar21 = (ulonglong)(uVar20 & 0xffffffc0) + 0x40;
              uVar25 = (ulonglong)((uint)uVar21 & 0xfc0 | uVar22);
              if (((*(char *)(param_3 + 0x18 + uVar25 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar25 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (uVar21 = uVar21 | uVar22, local_5068[uVar21] == '\0')) {
                local_5068[uVar21] = '\x01';
                uVar25 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar25] = (uint)uVar21;
              }
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 < uVar17);
          pcVar36 = local_5084;
          if (local_5084[0] == '\0') {
            bVar10 = 1;
            if (local_50a0 == '\x01') goto LAB_18035afbd;
LAB_18035ace2:
            FUN_18035ff60(param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff);
          }
          else {
            bVar10 = FUN_18035fcc0(param_3,local_5084);
            if (local_50a0 == '\0') {
              if (bVar10 != 0) goto LAB_18035ace2;
            }
            else {
LAB_18035afbd:
              bVar11 = FUN_18035fcc0(param_3,&local_50a0);
              if ((bVar10 & bVar11) != 0) goto LAB_18035ace2;
              if ((bVar11 == 0) && ((bVar10 != 0 || (local_5088 < local_506c)))) {
                pcVar36 = &local_50a0;
              }
            }
            FUN_1803601b0(param_3,pcVar36);
            uVar17 = *(uint *)(pcVar36 + 4);
            iVar18 = *(int *)(pcVar36 + 8);
            if ((int)uVar17 <= iVar18) {
              iVar19 = *(int *)(pcVar36 + 0xc);
              if (pcVar36[1] == '\0') {
                iVar23 = uVar17 * 0x40 + -4;
                do {
                  iVar28 = iVar19;
                  if ((int)uVar17 < 0x40) {
                    do {
                      uVar20 = iVar28 - 4;
                      if ((int)uVar20 < 0x40 && -1 < (int)(uVar20 | uVar17)) {
                        local_5068[(uint)(iVar23 + iVar28)] = '\x01';
                      }
                      iVar28 = iVar28 + 1;
                    } while ((int)uVar20 < iVar19 + 4);
                  }
                  uVar17 = uVar17 + 1;
                  iVar23 = iVar23 + 0x40;
                } while ((int)uVar17 <= iVar18);
              }
              else {
                uVar20 = (iVar19 * 0x40 + uVar17) - 0x100;
                do {
                  uVar22 = iVar19 - 5;
                  uVar27 = uVar20;
                  if ((int)uVar17 < 0x40) {
                    do {
                      uVar22 = uVar22 + 1;
                      if (((int)uVar22 < 0x40) && (-1 < (int)(uVar22 | uVar17))) {
                        local_5068[uVar27] = '\x01';
                      }
                      uVar27 = uVar27 + 0x40;
                    } while ((int)uVar22 < iVar19 + 4);
                  }
                  uVar17 = uVar17 + 1;
                  uVar20 = uVar20 + 1;
                } while ((int)uVar17 <= iVar18);
              }
            }
          }
        }
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 != 0x40);
    uVar34 = uVar34 + 1;
  } while (uVar34 != 0x40);
  lVar15 = param_3 + 0x19;
  lVar29 = 0;
  do {
    lVar24 = 0;
    do {
      if (((*(char *)(lVar15 + -1 + lVar24) == '\x01') &&
          ((*(byte *)(lVar15 + -6 + lVar24) & 0xfe) == 2)) &&
         (*(char *)(lVar15 + -5 + lVar24) != '\n')) {
        *(undefined2 *)(lVar15 + -1 + lVar24) = 0x400;
        *(undefined1 *)(lVar15 + -9 + lVar24) = 0;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x18000);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x40);
  FUN_180360440(param_1,param_2,param_3);
  uVar17 = DAT_1804e8204;
  fVar9 = DAT_1804e4580;
  fVar8 = DAT_1804e4510;
  fVar7 = DAT_1804e16e8;
  lVar15 = param_3 + 0x5ee;
  uVar20 = 0xffffffff;
  lVar29 = 0;
  auVar37 = ZEXT816(0) << 0x40;
  auVar39._4_4_ = DAT_180510010;
  auVar39._0_4_ = DAT_180510010;
  auVar39._8_4_ = DAT_180510010;
  auVar39._12_4_ = DAT_180510010;
  do {
    uVar34 = 0;
    lVar24 = lVar15;
    uVar22 = uVar20;
    do {
      lVar30 = uVar34 * 0x40 + lVar29;
      puVar1 = (ushort *)(lVar16 + lVar30 * 0x18);
      if (((*(byte *)(param_3 + 0x13 + lVar30 * 0x18) & 0xfe) == 2) || ((char)puVar1[9] == '\x01'))
      {
        lVar30 = 0;
        uVar27 = uVar20;
        uVar32 = uVar22;
        do {
          if (uVar27 < 0x40) {
            auVar38 = ZEXT416(uVar17);
            if (uVar34 - 1 < 0x40) {
              puVar2 = (ushort *)(lVar16 + (ulonglong)(uVar32 - 0x40) * 0x18);
              if ((((*(byte *)(param_3 + 0x13 + (ulonglong)(uVar32 - 0x40) * 0x18) & 0xfe) != 2) &&
                  ((char)puVar2[9] != '\x01')) &&
                 ((bVar10 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar10 - 3 &&
                  ((bVar10 != 1 && (bVar10 != 0x1c)))))) {
                auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar9 + (float)*puVar2)
                                 );
                auVar40 = vmaxss_avx(auVar37,auVar41);
                auVar41 = vcmpss_avx(auVar38,auVar41,1);
                auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar7)),auVar39,auVar41);
                *puVar2 = (ushort)(int)auVar41._0_4_;
              }
              auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
              *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            }
            puVar2 = (ushort *)(lVar16 + (ulonglong)uVar32 * 0x18);
            if (((((*(byte *)(param_3 + 0x13 + (ulonglong)uVar32 * 0x18) & 0xfe) != 2) &&
                 ((char)puVar2[9] != '\x01')) &&
                (bVar10 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar10 - 3)) &&
               ((bVar10 != 1 && (bVar10 != 0x1c)))) {
              auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar9 + (float)*puVar2));
              auVar40 = vmaxss_avx(auVar37,auVar41);
              auVar41 = vcmpss_avx(auVar38,auVar41,1);
              auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar7)),auVar39,auVar41);
              *puVar2 = (ushort)(int)auVar41._0_4_;
            }
            auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
            *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            if (uVar34 < 0x3f) {
              if ((((*(byte *)(lVar24 + 0xd + lVar30) & 0xfe) != 2) &&
                  (*(char *)(lVar24 + 0x12 + lVar30) != '\x01')) &&
                 ((bVar10 = *(byte *)(lVar24 + 0xf + lVar30), 0x15 < bVar10 - 3 &&
                  ((bVar10 != 1 && (bVar10 != 0x1c)))))) {
                auVar40 = ZEXT416((uint)(((float)*puVar1 - (float)*(ushort *)(lVar24 + lVar30)) *
                                         fVar9 + (float)*(ushort *)(lVar24 + lVar30)));
                auVar41 = vmaxss_avx(auVar37,auVar40);
                auVar38 = vcmpss_avx(auVar38,auVar40,1);
                auVar38 = vblendvps_avx(ZEXT416((uint)(auVar41._0_4_ + fVar7)),auVar39,auVar38);
                *(short *)(lVar24 + lVar30) = (short)(int)auVar38._0_4_;
              }
              auVar38 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
              *(char *)(lVar24 + 0xc + lVar30) = (char)(int)auVar38._0_4_;
            }
          }
          lVar30 = lVar30 + 0x18;
          uVar32 = uVar32 + 1;
          uVar27 = uVar27 + 1;
        } while ((int)lVar30 != 0x48);
      }
      uVar34 = uVar34 + 1;
      lVar24 = lVar24 + 0x600;
      uVar22 = uVar22 + 0x40;
    } while (uVar34 != 0x40);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
    uVar20 = uVar20 + 1;
  } while (lVar29 != 0x40);
  lVar15 = param_3 + 0x11;
  cVar12 = '\x01';
  lVar29 = 0;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      bVar10 = *(byte *)(lVar15 + 3 + lVar24);
      if (6 < bVar10) {
        cVar26 = *(char *)(lVar15 + lVar24);
        if (cVar26 == '\0') {
          *(char *)(lVar15 + lVar24) = cVar12;
          cVar13 = cVar12 + '\x01';
          cVar26 = cVar12;
          if (*(byte *)(lVar15 + 0x1b + lVar24) == bVar10) goto LAB_18035b4c3;
LAB_18035b49d:
          if (*(byte *)(lVar15 + 0x603 + lVar24) != bVar10) goto LAB_18035b4a7;
LAB_18035b4d2:
          *(char *)(lVar15 + 0x600 + lVar24) = cVar26;
          bVar11 = *(byte *)(lVar15 + 0x61b + lVar24);
          cVar12 = cVar13;
        }
        else {
          cVar13 = cVar12;
          if (*(byte *)(lVar15 + 0x1b + lVar24) != bVar10) goto LAB_18035b49d;
LAB_18035b4c3:
          *(char *)(lVar15 + 0x18 + lVar24) = cVar26;
          if (*(byte *)(lVar15 + 0x603 + lVar24) == bVar10) goto LAB_18035b4d2;
LAB_18035b4a7:
          bVar11 = *(byte *)(lVar15 + 0x61b + lVar24);
          cVar12 = cVar13;
        }
        if (bVar11 == bVar10) {
          *(char *)(lVar15 + 0x618 + lVar24) = cVar26;
        }
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17a00);
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x3f);
  lVar15 = param_3 + 0x11;
  lVar29 = 0;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      cVar26 = *(char *)(lVar15 + 4 + lVar24);
      if (cVar26 != '\0') {
        cVar13 = *(char *)(lVar15 + lVar24);
        if (cVar13 == '\0') {
          *(char *)(lVar15 + lVar24) = cVar12;
          cVar14 = cVar12 + '\x01';
          if (*(char *)(lVar15 + 0x1c + lVar24) == cVar26) goto LAB_18035b580;
LAB_18035b54c:
          if (*(char *)(lVar15 + 0x604 + lVar24) != cVar26) goto LAB_18035b556;
LAB_18035b58f:
          *(char *)(lVar15 + 0x600 + lVar24) = cVar12;
          cVar13 = *(char *)(lVar15 + 0x61c + lVar24);
          cVar6 = cVar12;
        }
        else {
          cVar14 = cVar12;
          cVar12 = cVar13;
          if (*(char *)(lVar15 + 0x1c + lVar24) != cVar26) goto LAB_18035b54c;
LAB_18035b580:
          *(char *)(lVar15 + 0x18 + lVar24) = cVar12;
          if (*(char *)(lVar15 + 0x604 + lVar24) == cVar26) goto LAB_18035b58f;
LAB_18035b556:
          cVar13 = *(char *)(lVar15 + 0x61c + lVar24);
          cVar6 = cVar12;
        }
        cVar12 = cVar14;
        if (cVar13 == cVar26) {
          *(char *)(lVar15 + 0x618 + lVar24) = cVar6;
        }
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17a00);
    lVar15 = lVar15 + 0x18;
    if (lVar29 == 0x3f) {
      local_405c._0_12_ = ZEXT812(0);
      local_405c._12_4_ = 0;
      local_404c = 0;
      FUN_1801122c0(param_1,param_2,local_4068);
      if ((byte)(local_4060 - 0xfU) < 5) {
        uVar17 = 0x10;
        uVar20 = 0x800;
      }
      else {
        uVar22 = param_2 * 0x40;
        uVar17 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf935f0a2;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar20 = param_1 * 0x40;
        uVar27 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x52e81374;
        uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
        uVar32 = uVar22 + (uVar17 >> 0x10 ^ uVar17) % 0x3c + 2 ^ 0x20;
        uVar27 = (uVar27 >> 0x10 ^ uVar27) % 0x3c + uVar20 + 2 ^ 0x20;
        uVar17 = uVar20 + 0x3e;
        if (uVar27 < uVar20 + 0x3e) {
          uVar17 = uVar27;
        }
        if (uVar27 <= uVar20) {
          uVar17 = uVar20 + 1;
        }
        uVar20 = uVar22 + 0x3e;
        if (uVar32 < uVar22 + 0x3e) {
          uVar20 = uVar32;
        }
        if (uVar32 <= uVar22) {
          uVar20 = uVar22 + 1;
        }
        uVar20 = uVar20 << 6;
      }
      uVar32 = uVar17 & 0x3f;
      uVar22 = uVar20 & 0xfc0;
      uVar34 = (ulonglong)(uVar22 + uVar32);
      uVar5 = *(undefined2 *)(lVar16 + uVar34 * 0x18);
      uVar4 = *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18);
      uVar27 = uVar20 + 0xfc0 & 0xfc0;
      uVar33 = uVar17 - 1 & 0x3f;
      uVar31 = (ulonglong)(uVar27 + uVar33);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar33 + uVar22);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar20 = uVar20 + 0x40 & 0xfc0;
      uVar31 = (ulonglong)(uVar33 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar27 + uVar32);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar32 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar17 = uVar17 + 1 & 0x3f;
      uVar34 = (ulonglong)(uVar27 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar22 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar17 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      if (param_4 != '\0') {
        FUN_180360c50(param_1,param_2,param_3);
        iVar19 = param_1 * 0x165667b1;
        iVar18 = param_2 * 0x27d4eb2f;
        uVar17 = iVar19 + iVar18 + 0xa6029621;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        if ((uVar17 >> 0x10 ^ uVar17) % 100 < 0x20) {
          FUN_180361770(param_1,param_2,param_3);
        }
        uVar17 = iVar19 + iVar18 + 0x20267e08;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar17 = uVar17 >> 0x10 ^ uVar17;
        if (uVar17 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar17,0);
        }
        uVar17 = iVar19 + iVar18 + 0x445d4a5a;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar17 = uVar17 >> 0x10 ^ uVar17;
        if (uVar17 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar17,1);
        }
        FUN_180363600(param_1,param_2,param_3);
      }
      lVar16 = 1;
      do {
        lVar16 = lVar16 + 1;
        lVar15 = 0xc2b;
        do {
          if (((*(char *)(param_3 + -0x600 + lVar15) == '\x01') &&
              (*(char *)(param_3 + -0x5ff + lVar15) == '\0')) &&
             (*(char *)(param_3 + -0x5fe + lVar15) == '\0')) {
            bVar10 = *(byte *)(param_3 + -0x618 + lVar15);
            bVar11 = *(byte *)(param_3 + -0x5e8 + lVar15);
            if ((((byte)(bVar10 - 5) < 5) && ((bVar11 & 0xfe) == 2)) ||
               (((bVar10 & 0xfe) == 2 && ((byte)(bVar11 - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar15);
              *pbVar3 = *pbVar3 | 1;
            }
            bVar10 = *(byte *)(param_3 + -0xc00 + lVar15);
            if ((((byte)(bVar10 - 5) < 5) && ((*(byte *)(param_3 + lVar15) & 0xfe) == 2)) ||
               (((bVar10 & 0xfe) == 2 && ((byte)(*(byte *)(param_3 + lVar15) - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar15);
              *pbVar3 = *pbVar3 | 2;
            }
          }
          lVar15 = lVar15 + 0x600;
        } while (lVar15 != 0x1802b);
        param_3 = param_3 + 0x18;
      } while (lVar16 != 0x3f);
      return;
    }
  } while( true );
}

 (GhidraScript)  
