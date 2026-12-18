// FUN_1803c60cb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803c60cb(undefined8 param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  ulonglong uVar20;
  ulonglong in_R10;
  uint in_R11D;
  uint uVar21;
  longlong unaff_R14;
  uint unaff_R15D;
  uint uVar22;
  bool bVar23;
  float unaff_XMM6_Da;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  uint in_stack_00000058;
  uint in_stack_00000060;
  uint uStack0000000000000068;
  uint in_stack_00000070;
  uint uStack0000000000000078;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  ulonglong in_stack_000000b8;
  undefined8 in_stack_000000c0;
  uint in_stack_000000c8;
  uint in_stack_000000d0;
  uint in_stack_000000d8;
  uint in_stack_000000e0;
  ulonglong in_stack_000000e8;
  int in_stack_000000f0;
  int in_stack_000000f8;
  uint in_stack_00000108;
  uint in_stack_00000110;
  uint in_stack_00000240;
  uint in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uVar4 = in_R11D + 1;
  uVar9 = (in_R11D >> 0x10 ^ in_R11D ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  if ((int)in_stack_00000248 < -1 || (uVar9 >> 0xf ^ uVar9) * -0x55555555 < 0x55555556) {
code_r0x0001803c611e:
    if ((int)in_stack_00000248 < -1) goto code_r0x0001803c7739;
  }
  else if (-1 < param_4) {
    uVar16 = in_stack_00000250 + in_stack_000000c8;
    in_stack_000000b8 = (ulonglong)uVar16;
    uVar21 = (in_stack_00000250 + in_stack_000000c8) - 2;
    uVar11 = uVar16 - 1;
    uVar22 = uVar16 + 1;
    in_stack_000000e8 = (ulonglong)uVar22;
    uVar17 = uVar16 + 2;
    uVar9 = 0xffffffff;
    do {
      in_stack_000000d8 = uVar9;
      uVar14 = unaff_R15D + in_stack_000000d8;
      uVar9 = uVar14 | uVar21;
      uVar20 = in_R10 & 0xffffffff;
      iVar12 = 0;
      uStack0000000000000068 = uVar9;
      do {
        uVar15 = iVar12 + (int)in_R10;
        if ((((-1 < (int)(uVar15 | uVar9)) && (iVar8 = *(int *)(unaff_R14 + 4), (int)uVar14 < iVar8)
             ) && (iVar13 = *(int *)(unaff_R14 + 8), (int)uVar21 < iVar13)) &&
           ((int)uVar15 < *(int *)(unaff_R14 + 0xc))) {
          iVar6 = iVar13 * uVar15;
          lVar3 = (ulonglong)((iVar6 + uVar21) * iVar8 + uVar14) * 3;
          uVar9 = uStack0000000000000068;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (param_4 = in_stack_00000258, *(char *)(param_3 + 2 + lVar3) != '\0')) {
            uStack0000000000000054 = uVar15 | uVar14;
            uVar18 = (ulonglong)uVar21;
            if ((((((-1 < (int)(uStack0000000000000054 | uVar21)) &&
                   (in_R10 = (ulonglong)in_stack_00000240, uVar18 = (ulonglong)uVar11,
                   (int)uVar16 <= iVar13 && -1 < (int)(uStack0000000000000054 | uVar11))) &&
                  ((((lVar3 = (ulonglong)((uVar11 + iVar6) * iVar8 + uVar14) * 3,
                     *(char *)(param_3 + lVar3) != '\0' ||
                     ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                      (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                    (in_R10 = (ulonglong)in_stack_00000240, uVar18 = in_stack_000000b8,
                    (int)uVar16 < iVar13 && -1 < (int)(uStack0000000000000054 | uVar16))) &&
                   (((lVar3 = (ulonglong)((uVar16 + iVar6) * iVar8 + uVar14) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                 (in_R10 = (ulonglong)in_stack_00000240, uVar18 = in_stack_000000e8,
                 (int)uVar22 < iVar13 && -1 < (int)(uStack0000000000000054 | uVar22))) &&
                (((lVar3 = (ulonglong)((uVar22 + iVar6) * iVar8 + uVar14) * 3,
                  *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                 (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
               (uVar18 = (ulonglong)uVar17,
               (int)uVar17 < iVar13 && -1 < (int)(uStack0000000000000054 | uVar17))) {
              lVar3 = (ulonglong)((iVar6 + uVar17) * iVar8 + uVar14) * 3;
              uVar18 = (ulonglong)(uVar16 + 3);
              if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0') &&
                  *(char *)(param_3 + 2 + lVar3) == '\0') {
                uVar18 = (ulonglong)uVar17;
              }
            }
            uVar10 = uVar4 + 1;
            uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
            uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
            uVar5 = (uVar4 >> 0xf ^ uVar4) % 5;
            uVar4 = uVar10;
            param_4 = in_stack_00000258;
            if (2 < uVar5) {
              iVar8 = (int)uVar18;
              do {
                uVar19 = 0;
                uVar9 = (uint)uVar18;
                FUN_180483da0();
                if (((-1 < (int)(uVar9 | uStack0000000000000054)) &&
                    ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar9 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar15 < *(int *)(unaff_R14 + 0xc))))) {
                  param_3 = CONCAT44(uVar19,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar10 = (*(int *)(unaff_R14 + 8) * (int)uVar20 + uVar9) * *(int *)(unaff_R14 + 4)
                           + uVar14;
                  lVar3 = (ulonglong)uVar10 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar10) goto LAB_1803c576d;
                  bVar2 = (byte)uVar10 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar18 = (ulonglong)(uVar9 + 1);
              } while ((int)(uVar9 + 1) < (int)(iVar8 + uVar5 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              uVar9 = uStack0000000000000068;
            }
          }
        }
        uVar20 = (ulonglong)((int)uVar20 + 1);
        bVar23 = iVar12 != param_4;
        iVar12 = iVar12 + 1;
      } while (bVar23);
      uVar9 = in_stack_000000d8 + 1;
      unaff_R15D = in_stack_000000d0;
    } while (in_stack_000000d8 != in_stack_00000248);
    goto code_r0x0001803c611e;
  }
  if (-2 < in_stack_00000250) {
    iVar12 = (int)in_R10;
    uStack0000000000000068 = iVar12 + 2;
    uVar11 = iVar12 + 4;
    uVar9 = 0xffffffff;
    do {
      uVar22 = unaff_R15D + uVar9;
      iVar8 = -1;
      do {
        uVar17 = iVar8 + in_stack_000000c8;
        uVar21 = uVar17 | uVar22;
        uVar16 = (uint)in_R10;
        if ((-1 < (int)(uVar21 | uVar16)) &&
           (iVar13 = *(int *)(unaff_R14 + 4), (int)uVar22 < iVar13)) {
          iVar6 = *(int *)(unaff_R14 + 8);
          uVar14 = *(uint *)(unaff_R14 + 0xc);
          param_3 = in_stack_00000048;
          param_4 = in_stack_00000258;
          if ((int)uVar16 < (int)uVar14 && (int)uVar17 < iVar6) {
            uVar20 = (ulonglong)((iVar6 * uVar16 + uVar17) * iVar13 + uVar22);
            lVar3 = uVar20 * 3;
            if (((*(char *)(in_stack_00000048 + lVar3) == '\0') &&
                (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
               (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')) {
              in_R10 = (ulonglong)in_stack_00000240;
            }
            else {
              uVar16 = in_stack_00000240;
              if (((((int)in_stack_00000240 < (int)uVar14) &&
                   (((((lVar3 = uVar20 * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                       (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                      (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                     ((uVar16 = in_stack_00000060, -1 < (int)(in_stack_00000060 | uVar21) &&
                      (iVar7 = uVar14 - in_stack_00000240, uVar16 = uVar14, iVar7 != 1)))) &&
                    ((lVar3 = (ulonglong)((iVar6 * in_stack_00000060 + uVar17) * iVar13 + uVar22) *
                              3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                     ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                      (uVar16 = in_stack_00000060, *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')
                      ))))))) &&
                  ((uVar16 = uStack0000000000000068, -1 < (int)(uStack0000000000000068 | uVar21) &&
                   (((uVar16 = uVar14, iVar7 != 2 &&
                     ((((lVar3 = (ulonglong)
                                 ((iVar6 * uStack0000000000000068 + uVar17) * iVar13 + uVar22) * 3,
                        *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                        (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                       (uVar16 = uStack0000000000000068,
                       *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                      ((uVar16 = in_stack_000000c0._4_4_,
                       -1 < (int)(in_stack_000000c0._4_4_ | uVar21) && (uVar16 = uVar14, iVar7 != 3)
                       ))))) &&
                    ((lVar3 = (ulonglong)
                              ((iVar6 * in_stack_000000c0._4_4_ + uVar17) * iVar13 + uVar22) * 3,
                     *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                     ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                      (uVar16 = in_stack_000000c0._4_4_,
                      *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))))))) &&
                 ((uVar16 = uVar11, -1 < (int)(uVar11 | uVar21) &&
                  ((uVar16 = uVar14, iVar7 != 4 &&
                   (lVar3 = (ulonglong)((iVar6 * uVar11 + uVar17) * iVar13 + uVar22) * 3,
                   uVar16 = iVar12 + 5,
                   (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                   *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                   *(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))))) {
                uVar16 = uVar11;
              }
              uStack0000000000000054 = uVar4 + 1;
              uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
              uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
              uVar4 = (uVar4 >> 0xf ^ uVar4) % 5;
              if (uVar4 < 3) {
                in_R10 = (ulonglong)in_stack_00000240;
                uVar4 = uStack0000000000000054;
              }
              else {
                iVar13 = uVar16 + uVar4;
                do {
                  uVar19 = 0;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar21 | uVar16)) && ((int)uVar22 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar17 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar16 < *(int *)(unaff_R14 + 0xc))) {
                    param_3 = CONCAT44(uVar19,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar4 = (*(int *)(unaff_R14 + 8) * uVar16 + uVar17) * *(int *)(unaff_R14 + 4) +
                            uVar22;
                    lVar3 = (ulonglong)uVar4 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar4) goto LAB_1803c576d;
                    bVar2 = (byte)uVar4 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar4 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar16 = uVar16 + 1;
                } while ((int)uVar16 < iVar13 + -2);
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                uVar4 = uStack0000000000000054;
              }
            }
          }
        }
        bVar23 = iVar8 != in_stack_00000250;
        iVar8 = iVar8 + 1;
      } while (bVar23);
      bVar23 = uVar9 != in_stack_00000248;
      unaff_R15D = in_stack_000000d0;
      uVar9 = uVar9 + 1;
    } while (bVar23);
  }
code_r0x0001803c7739:
  uVar20 = (ulonglong)(uVar4 + 1);
  uVar9 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
  uVar4 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar9 = unaff_R15D;
  if ((1 < in_stack_00000250 && 0x55555555 < (uVar4 >> 0xf ^ uVar4) * -0x55555555) && (-3 < param_4)
     ) {
    uVar9 = unaff_R15D - 5;
    uVar4 = unaff_R15D - 2;
    uVar11 = unaff_R15D - 3;
    in_stack_000000b8 = (ulonglong)uVar11;
    in_stack_000000d8 = unaff_R15D - 4;
    iVar12 = -1;
    uStack0000000000000078 = in_stack_00000108;
    do {
      uVar17 = iVar12 + in_stack_000000c8;
      uVar22 = uVar17 | unaff_R15D;
      iVar8 = in_stack_000000f0;
      iVar13 = -2;
      do {
        uVar16 = (int)in_R10 + iVar13;
        if (((-1 < (int)(uVar16 | uVar22)) && ((int)unaff_R15D < *(int *)(unaff_R14 + 4))) &&
           (((int)uVar17 < *(int *)(unaff_R14 + 8) && ((int)uVar16 < *(int *)(unaff_R14 + 0xc))))) {
          iVar6 = (*(int *)(unaff_R14 + 8) * uVar16 + uVar17) * *(int *)(unaff_R14 + 4);
          lVar3 = (ulonglong)(iVar6 + unaff_R15D) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (*(char *)(param_3 + 2 + lVar3) != '\0')) {
            uStack0000000000000054 = uVar16 | uVar17;
            uVar21 = unaff_R15D;
            if ((((-1 < (int)(uStack0000000000000054 | unaff_R15D)) &&
                 (uVar21 = in_stack_00000058, -1 < (int)(uStack0000000000000054 | in_stack_00000058)
                 )) && ((lVar3 = (ulonglong)(in_stack_00000058 + iVar6) * 3,
                        *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                        ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                         (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))) &&
               ((((uVar21 = uVar4, -1 < (int)(uStack0000000000000054 | uVar4) &&
                  ((((lVar3 = (ulonglong)(uVar4 + iVar6) * 3,
                     *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                     (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                    (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                   (uVar21 = uVar11, -1 < (int)(uStack0000000000000054 | uVar11))))) &&
                 (((lVar3 = (ulonglong)(uVar11 + iVar6) * 3,
                   *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                   (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                  (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                ((uVar21 = in_stack_000000d8, -1 < (int)(uStack0000000000000054 | in_stack_000000d8)
                 && (lVar3 = (ulonglong)(iVar6 + in_stack_000000d8) * 3, uVar21 = uVar9,
                    (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                    *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                    *(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))))) {
              uVar21 = in_stack_000000d8;
            }
            uStack0000000000000068 = (uint)uVar20 + 1;
            uVar14 = ((uint)(uVar20 >> 0x10) ^ (uint)uVar20 ^ 0x3d) * 9;
            uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
            uVar14 = (uVar14 >> 0xf ^ uVar14) % 5;
            if (2 < uVar14) {
              uVar14 = (uVar21 - uVar14) + 3;
              do {
                uVar19 = 0;
                FUN_180483da0();
                if ((((-1 < (int)(uVar14 | uStack0000000000000054)) &&
                     ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                    ((int)uVar17 < *(int *)(unaff_R14 + 8))) &&
                   ((int)uVar16 < *(int *)(unaff_R14 + 0xc))) {
                  param_3 = CONCAT44(uVar19,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar15 = *(int *)(unaff_R14 + 4) *
                           (*(int *)(unaff_R14 + 8) * iVar8 + uStack0000000000000078) + uVar14;
                  lVar3 = (ulonglong)uVar15 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar15) goto LAB_1803c576d;
                  bVar2 = (byte)uVar15 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                bVar23 = (int)uVar14 < (int)uVar21;
                uVar14 = uVar14 + 1;
              } while (bVar23);
              in_R10 = (ulonglong)in_stack_00000240;
              param_4 = in_stack_00000258;
              unaff_R15D = in_stack_000000d0;
            }
            uVar20 = (ulonglong)uStack0000000000000068;
            param_3 = in_stack_00000048;
          }
        }
        iVar8 = iVar8 + 1;
        bVar23 = iVar13 != param_4;
        iVar13 = iVar13 + 1;
      } while (bVar23);
      iVar12 = iVar12 + 1;
      uStack0000000000000078 = uStack0000000000000078 + 1;
    } while (iVar12 != in_stack_000000f8);
    uVar22 = in_stack_00000070 - 1;
    uVar4 = in_stack_00000070 + 1;
    uVar11 = in_stack_00000070 + 2;
    in_stack_000000b8 = (ulonglong)uVar11;
    in_stack_000000d8 = in_stack_00000070 + 3;
    iVar12 = -1;
    uStack0000000000000054 = in_stack_00000108;
    do {
      uVar9 = iVar12 + in_stack_000000c8;
      iVar8 = in_stack_000000f0;
      iVar13 = -2;
      do {
        uVar17 = (int)in_R10 + iVar13;
        if (((-1 < (int)(uVar17 | uVar9 | uVar22)) &&
            (iVar6 = *(int *)(unaff_R14 + 4), (int)in_stack_00000070 <= iVar6)) &&
           (((int)uVar9 < *(int *)(unaff_R14 + 8) && ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
          iVar7 = (*(int *)(unaff_R14 + 8) * uVar17 + uVar9) * iVar6;
          lVar3 = (ulonglong)(iVar7 + uVar22) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (*(char *)(param_3 + 2 + lVar3) != '\0')) {
            uVar16 = uVar17 | uVar9;
            uVar18 = (ulonglong)uVar22;
            if (((((int)in_stack_00000070 <= iVar6 && -1 < (int)(uVar16 | uVar22)) &&
                 (uVar18 = (ulonglong)in_stack_00000070,
                 (int)in_stack_00000070 < iVar6 && -1 < (int)(uVar16 | in_stack_00000070))) &&
                ((((lVar3 = (ulonglong)(in_stack_00000070 + iVar7) * 3,
                   *(char *)(param_3 + lVar3) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                    (uVar18 = (ulonglong)in_stack_00000070, *(char *)(param_3 + 2 + lVar3) != '\0'))
                   )) && (uVar18 = (ulonglong)uVar4,
                         (int)uVar4 < iVar6 && -1 < (int)(uVar16 | uVar4))) &&
                 (((((lVar3 = (ulonglong)(uVar4 + iVar7) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                     (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                    (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                   (uVar18 = in_stack_000000b8, (int)uVar11 < iVar6 && -1 < (int)(uVar16 | uVar11)))
                  && (((lVar3 = (ulonglong)(uVar11 + iVar7) * 3, *(char *)(param_3 + lVar3) != '\0'
                       || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                      (*(char *)(param_3 + 2 + lVar3) != '\0')))))))) &&
               (uVar18 = (ulonglong)in_stack_000000d8,
               (int)in_stack_000000d8 < iVar6 && -1 < (int)(uVar16 | in_stack_000000d8))) {
              lVar3 = (ulonglong)(iVar7 + in_stack_000000d8) * 3;
              uVar18 = (ulonglong)(in_stack_00000248 + unaff_R15D + 4);
              if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0') &&
                  *(char *)(param_3 + 2 + lVar3) == '\0') {
                uVar18 = (ulonglong)in_stack_000000d8;
              }
            }
            uStack0000000000000068 = (uint)uVar20 + 1;
            uVar21 = ((uint)(uVar20 >> 0x10) ^ (uint)uVar20 ^ 0x3d) * 9;
            uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
            uVar21 = (uVar21 >> 0xf ^ uVar21) % 5;
            if (2 < uVar21) {
              iVar6 = (int)uVar18;
              do {
                uVar14 = (uint)uVar18;
                uVar19 = 0;
                FUN_180483da0();
                if (((-1 < (int)(uVar14 | uVar16)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar9 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
                  param_3 = CONCAT44(uVar19,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar15 = *(int *)(unaff_R14 + 4) *
                           (*(int *)(unaff_R14 + 8) * iVar8 + uStack0000000000000054) + uVar14;
                  lVar3 = (ulonglong)uVar15 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar15) goto LAB_1803c576d;
                  bVar2 = (byte)uVar15 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar18 = (ulonglong)(uVar14 + 1);
              } while ((int)(uVar14 + 1) < (int)(iVar6 + uVar21 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              param_4 = in_stack_00000258;
            }
            uVar20 = (ulonglong)uStack0000000000000068;
          }
        }
        iVar8 = iVar8 + 1;
        bVar23 = iVar13 != param_4;
        iVar13 = iVar13 + 1;
      } while (bVar23);
      iVar12 = iVar12 + 1;
      uStack0000000000000054 = uStack0000000000000054 + 1;
      uVar9 = in_stack_000000d0;
    } while (iVar12 != in_stack_000000f8);
  }
  uStack0000000000000088 = 1;
joined_r0x0001803c7794:
  if (((-2 < (int)in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
    uVar11 = in_stack_000000c8 - 3;
    uStack0000000000000068 = (int)in_R10 - in_stack_00000260;
    uVar4 = 0xffffffff;
    do {
      uVar9 = uVar4 + uVar9;
      uVar22 = uStack0000000000000068;
      iVar12 = -in_stack_00000260;
      do {
        uVar17 = iVar12 + (int)in_R10;
        if (((-1 < (int)(uVar17 | uVar9 | in_stack_000000e0)) &&
            (iVar8 = *(int *)(unaff_R14 + 4), (int)uVar9 < iVar8)) &&
           (((int)in_stack_000000e0 < *(int *)(unaff_R14 + 8) &&
            ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
          iVar13 = *(int *)(unaff_R14 + 8) * uVar17;
          lVar3 = (ulonglong)((iVar13 + in_stack_000000e0) * iVar8 + uVar9) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (*(char *)(param_3 + 2 + lVar3) != '\0')) {
            uVar21 = uVar17 | uVar9;
            uVar16 = in_stack_000000e0;
            if (((-1 < (int)(uVar21 | in_stack_000000e0)) &&
                (uVar16 = in_stack_000000c8, -1 < (int)(uVar21 | in_stack_000000c8))) &&
               ((((lVar3 = (ulonglong)((in_stack_000000c8 + iVar13) * iVar8 + uVar9) * 3,
                  *(char *)(param_3 + lVar3) != '\0' ||
                  ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                   (uVar16 = in_stack_000000c8, *(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                 ((uVar16 = in_stack_00000108, -1 < (int)(uVar21 | in_stack_00000108) &&
                  ((((lVar3 = (ulonglong)((in_stack_00000108 + iVar13) * iVar8 + uVar9) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (uVar16 = in_stack_00000108, *(char *)(param_3 + 2 + lVar3) != '\0')) &&
                   (uVar16 = in_stack_00000110, -1 < (int)(uVar21 | in_stack_00000110))))))) &&
                ((((lVar3 = (ulonglong)((in_stack_00000110 + iVar13) * iVar8 + uVar9) * 3,
                   *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                  || (uVar16 = in_stack_00000110, *(char *)(param_3 + 2 + lVar3) != '\0')) &&
                 ((uVar16 = uVar11, -1 < (int)(uVar21 | uVar11) &&
                  (lVar3 = (ulonglong)((iVar13 + uVar11) * iVar8 + uVar9) * 3,
                  uVar16 = in_stack_000000c8 - 4,
                  (*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0') &&
                  *(char *)(param_3 + 2 + lVar3) == '\0')))))))) {
              uVar16 = uVar11;
            }
            uStack0000000000000054 = (uint)uVar20 + 1;
            uVar14 = ((uint)(uVar20 >> 0x10) & 0xffff ^ (uint)uVar20 ^ 0x3d) * 9;
            uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
            iVar8 = ((uVar14 >> 0xf ^ uVar14) % 5 - (uint)(iVar12 < 2)) + -2;
            if (0 < iVar8) {
              uVar14 = (uVar16 - iVar8) + 1;
              do {
                uVar19 = 0;
                FUN_180483da0();
                if ((((-1 < (int)(uVar14 | uVar21)) && ((int)uVar9 < *(int *)(unaff_R14 + 4))) &&
                    ((int)uVar14 < *(int *)(unaff_R14 + 8))) &&
                   ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
                  param_3 = CONCAT44(uVar19,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar15 = (*(int *)(unaff_R14 + 8) * uVar22 + uVar14) * *(int *)(unaff_R14 + 4) +
                           uVar9;
                  lVar3 = (ulonglong)uVar15 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar15) goto LAB_1803c576d;
                  bVar2 = (byte)uVar15 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar14 = uVar14 + 1;
              } while ((int)uVar14 < (int)(uVar16 + 1));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              param_4 = in_stack_00000258;
            }
            uVar20 = (ulonglong)uStack0000000000000054;
          }
        }
        uVar22 = uVar22 + 1;
        bVar23 = iVar12 != param_4;
        iVar12 = iVar12 + 1;
      } while (bVar23);
      bVar23 = uVar4 != in_stack_00000248;
      uVar9 = in_stack_000000d0;
      uVar4 = uVar4 + 1;
    } while (bVar23);
  }
  return;
LAB_1803c576d:
  in_R10 = in_stack_00000048;
  FUN_18013ae60();
  if (in_stack_00000270 == '\0') {
    uVar9 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar20 = (ulonglong)(in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar20 = in_stack_000000e8;
  }
  param_4 = in_stack_00000258;
  uVar9 = in_stack_000000d0;
  if ((int)in_stack_000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto joined_r0x0001803c7794;
}
