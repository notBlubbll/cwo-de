// FUN_1803c64fb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803c64fb(undefined8 param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  ulonglong in_R10;
  uint in_R11D;
  undefined8 unaff_R12;
  longlong unaff_R14;
  uint uVar18;
  undefined8 unaff_R15;
  bool bVar19;
  undefined1 auVar20 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 in_register_000012c4 [12];
  float unaff_XMM6_Da;
  float unaff_XMM7_Da;
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  float fVar23;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  uint in_stack_00000060;
  uint uStack0000000000000068;
  uint in_stack_00000078;
  uint uStack0000000000000080;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  uint in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uStack0000000000000080 = in_R11D + 2;
  if ((int)in_stack_00000248 < 1) {
    uVar16 = (ulonglong)uStack0000000000000080;
  }
  else {
    uVar8 = (in_R11D + 1 >> 0x10 ^ in_R11D + 1 ^ 0x3d) * 9;
    uVar7 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    uVar8 = (in_R11D >> 0x10 ^ in_R11D ^ 0x3d) * 9;
    uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    auVar21 = ZEXT1664(CONCAT124(in_register_000012c4,(float)(((uVar8 >> 0xf ^ uVar8) & 3) + 1)));
    auVar22 = ZEXT1664(CONCAT124(in_register_000012c4,(float)(((uVar7 >> 0xf ^ uVar7) & 3) + 1)));
    fVar23 = (float)(int)in_stack_00000248 + DAT_1804fb3c0;
    uStack0000000000000054 = in_stack_00000248 - 1;
    uVar8 = in_stack_00000250 + (int)in_stack_000000c8;
    uStack0000000000000068 = (in_stack_00000250 + (int)in_stack_000000c8) - 2;
    uVar7 = 0;
    do {
      fVar3 = auVar21._0_4_ * (unaff_XMM7_Da - (float)(int)uVar7 / fVar23) +
              auVar22._0_4_ * ((float)(int)uVar7 / fVar23);
      auVar20 = ZEXT464((uint)fVar3);
      iVar5 = (int)fVar3;
      uVar15 = uVar7 + (int)unaff_R15;
      iVar6 = (int)in_R10;
      if (uVar7 == uStack0000000000000054 || uVar7 == 0) {
        if (0 < iVar5) {
          uVar14 = uStack0000000000000068;
          do {
            uVar18 = iVar6 - iVar5;
            do {
              uVar18 = uVar18 + 1;
              uVar16 = (ulonglong)uVar15;
              auVar20._0_8_ =
                   FUN_180483da0(auVar20._0_8_,(longlong)&stack0x00000088 + 4,uVar16,uVar14,uVar18);
              auVar20._8_56_ = extraout_var;
              in_R10 = (ulonglong)in_stack_00000240;
              if (((-1 < (int)(uVar14 | uVar15 | uVar18)) && ((int)uVar15 < *(int *)(unaff_R14 + 4))
                  ) && (((int)uVar14 < *(int *)(unaff_R14 + 8) &&
                        ((int)uVar18 < *(int *)(unaff_R14 + 0xc))))) {
                auVar20 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
                param_3 = CONCAT44((int)(uVar16 >> 0x20),
                                   (int)(unaff_XMM6_Da * fStack0000000000000090));
                uVar9 = (*(int *)(unaff_R14 + 8) * uVar18 + uVar14) * *(int *)(unaff_R14 + 4) +
                        uVar15;
                lVar4 = (ulonglong)uVar9 * 3;
                *(char *)(in_stack_00000048 + lVar4) =
                     (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                *(char *)(in_stack_00000048 + 1 + lVar4) =
                     (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                *(char *)(in_stack_00000048 + 2 + lVar4) =
                     (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                if (0x1ffff < uVar9) goto LAB_1803c576d;
                bVar2 = (byte)uVar9 & 0x3f;
                puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
              }
            } while ((int)uVar18 < (int)in_stack_00000240);
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 < (int)uVar8);
        }
      }
      else if (0 < iVar5) {
        uVar14 = uStack0000000000000068;
        do {
          uVar18 = iVar6 - iVar5;
          do {
            uVar18 = uVar18 + 1;
            uVar16 = (ulonglong)uVar15;
            auVar20._0_8_ =
                 FUN_180483da0(auVar20._0_8_,(longlong)&stack0x00000088 + 4,uVar16,uVar14,uVar18);
            auVar20._8_56_ = extraout_var_00;
            in_R10 = (ulonglong)in_stack_00000240;
            if ((((-1 < (int)(uVar14 | uVar15 | uVar18)) && ((int)uVar15 < *(int *)(unaff_R14 + 4)))
                && ((int)uVar14 < *(int *)(unaff_R14 + 8))) &&
               ((int)uVar18 < *(int *)(unaff_R14 + 0xc))) {
              auVar20 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
              param_3 = CONCAT44((int)(uVar16 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090)
                                );
              uVar9 = (*(int *)(unaff_R14 + 8) * uVar18 + uVar14) * *(int *)(unaff_R14 + 4) + uVar15
              ;
              lVar4 = (ulonglong)uVar9 * 3;
              *(char *)(in_stack_00000048 + lVar4) =
                   (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
              *(char *)(in_stack_00000048 + 1 + lVar4) =
                   (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
              *(char *)(in_stack_00000048 + 2 + lVar4) =
                   (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
              if (0x1ffff < uVar9) goto LAB_1803c576d;
              bVar2 = (byte)uVar9 & 0x3f;
              puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
              *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
            }
          } while ((int)uVar18 < (int)in_stack_00000240);
          bVar19 = (int)uVar14 < (int)uVar8;
          uVar14 = uVar14 + 1;
        } while (bVar19);
      }
      uVar7 = uVar7 + 1;
      unaff_R15 = in_stack_000000d0;
    } while (uVar7 != in_stack_00000248);
    if (4 < (int)in_stack_00000248) {
      uVar15 = (int)in_stack_000000d0 + 2;
      iVar5 = (int)in_stack_000000d0 + in_stack_00000248 + -2;
      uVar7 = uVar15;
      do {
        auVar20._0_8_ =
             FUN_180483da0(auVar20._0_8_,(longlong)&stack0x00000088 + 4,uVar7,uVar8,
                           in_stack_00000060);
        auVar20._8_56_ = extraout_var_01;
        if (((-1 < (int)(uVar7 | uVar8 | in_stack_00000060)) &&
            ((int)uVar7 < *(int *)(unaff_R14 + 4))) &&
           (((int)uVar8 < *(int *)(unaff_R14 + 8) &&
            ((int)in_stack_00000060 < *(int *)(unaff_R14 + 0xc))))) {
          auVar20 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
          param_3 = (ulonglong)(uint)(int)(unaff_XMM6_Da * fStack0000000000000090);
          uVar14 = (*(int *)(unaff_R14 + 8) * in_stack_00000060 + uVar8) * *(int *)(unaff_R14 + 4) +
                   uVar7;
          lVar4 = (ulonglong)uVar14 * 3;
          *(char *)(in_stack_00000048 + lVar4) = (char)(int)(unaff_XMM6_Da * fStack000000000000008c)
          ;
          *(char *)(in_stack_00000048 + 1 + lVar4) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar4) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
          in_R10 = in_stack_00000048;
          if (0x1ffff < uVar14) goto LAB_1803c576d;
          bVar2 = (byte)uVar14 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar5);
      uVar7 = uVar8 - 1;
      do {
        uVar16 = (ulonglong)uVar15;
        auVar20._0_8_ =
             FUN_180483da0(auVar20._0_8_,(longlong)&stack0x00000088 + 4,uVar16,uVar7,
                           in_stack_00000078);
        auVar20._8_56_ = extraout_var_02;
        if ((((-1 < (int)(uVar15 | uVar7 | in_stack_00000078)) &&
             ((int)uVar15 < *(int *)(unaff_R14 + 4))) && ((int)uVar8 <= *(int *)(unaff_R14 + 8))) &&
           ((int)in_stack_00000078 < *(int *)(unaff_R14 + 0xc))) {
          auVar20 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
          param_3 = CONCAT44((int)(uVar16 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
          uVar14 = (*(int *)(unaff_R14 + 8) * in_stack_00000078 + uVar7) * *(int *)(unaff_R14 + 4) +
                   uVar15;
          lVar4 = (ulonglong)uVar14 * 3;
          *(char *)(in_stack_00000048 + lVar4) = (char)(int)(unaff_XMM6_Da * fStack000000000000008c)
          ;
          *(char *)(in_stack_00000048 + 1 + lVar4) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar4) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
          in_R10 = in_stack_00000048;
          if (0x1ffff < uVar14) goto LAB_1803c576d;
          bVar2 = (byte)uVar14 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < iVar5);
      in_R10 = (ulonglong)in_stack_00000240;
    }
    uVar16 = (ulonglong)uStack0000000000000080;
    param_3 = in_stack_00000048;
    unaff_R15 = in_stack_000000d0;
    unaff_R12 = in_stack_000000e0;
    param_4 = in_stack_00000258;
  }
joined_r0x0001803c75b9:
  if (((-2 < (int)in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
    in_stack_000000b0 = (int)in_stack_000000c8 - 4;
    uStack0000000000000080 = (int)in_stack_000000c8 - 3;
    uStack0000000000000068 = (int)in_R10 - in_stack_00000260;
    uVar8 = 0xffffffff;
    do {
      uVar15 = uVar8 + (int)unaff_R15;
      uVar14 = (uint)unaff_R12;
      uVar7 = uStack0000000000000068;
      iVar5 = -in_stack_00000260;
      do {
        uVar18 = iVar5 + (int)in_R10;
        if ((-1 < (int)(uVar18 | uVar15 | uVar14)) &&
           (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar15 < iVar6)) {
          uVar9 = (uint)unaff_R12;
          if (((int)uVar9 < *(int *)(unaff_R14 + 8)) && ((int)uVar18 < *(int *)(unaff_R14 + 0xc))) {
            iVar10 = *(int *)(unaff_R14 + 8) * uVar18;
            lVar4 = (ulonglong)((iVar10 + uVar9) * iVar6 + uVar15) * 3;
            if (((*(char *)(param_3 + lVar4) != '\0') || (*(char *)(param_3 + 1 + lVar4) != '\0'))
               || (*(char *)(param_3 + 2 + lVar4) != '\0')) {
              uVar13 = uVar18 | uVar15;
              if ((((-1 < (int)(uVar13 | uVar9)) &&
                   (uVar9 = (uint)in_stack_000000c8, -1 < (int)(uVar13 | uVar9))) &&
                  ((lVar4 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar15) * 3,
                   *(char *)(param_3 + lVar4) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar4) != '\0' ||
                    (*(char *)(param_3 + 2 + lVar4) != '\0')))))) &&
                 ((((uVar9 = (uint)in_stack_00000108, -1 < (int)(uVar13 | uVar9) &&
                    ((((lVar4 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar15) * 3,
                       *(char *)(param_3 + lVar4) != '\0' ||
                       (*(char *)(param_3 + 1 + lVar4) != '\0')) ||
                      (*(char *)(param_3 + 2 + lVar4) != '\0')) &&
                     (uVar9 = (uint)in_stack_00000110, -1 < (int)(uVar13 | uVar9))))) &&
                   (((lVar4 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar15) * 3,
                     *(char *)(param_3 + lVar4) != '\0' || (*(char *)(param_3 + 1 + lVar4) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar4) != '\0')))) &&
                  ((uVar9 = uStack0000000000000080, -1 < (int)(uVar13 | uStack0000000000000080) &&
                   (lVar4 = (ulonglong)((iVar10 + uStack0000000000000080) * iVar6 + uVar15) * 3,
                   uVar9 = in_stack_000000b0,
                   (*(char *)(param_3 + 1 + lVar4) == '\0' && *(char *)(param_3 + lVar4) == '\0') &&
                   *(char *)(param_3 + 2 + lVar4) == '\0')))))) {
                uVar9 = uStack0000000000000080;
              }
              uStack0000000000000054 = (uint)uVar16 + 1;
              uVar11 = ((uint)(uVar16 >> 0x10) & 0xffff ^ (uint)uVar16 ^ 0x3d) * 9;
              uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
              iVar6 = ((uVar11 >> 0xf ^ uVar11) % 5 - (uint)(iVar5 < 2)) + -2;
              if (0 < iVar6) {
                uVar11 = (uVar9 - iVar6) + 1;
                do {
                  uVar17 = 0;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar11 | uVar13)) && ((int)uVar15 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar11 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar18 < *(int *)(unaff_R14 + 0xc))) {
                    param_3 = CONCAT44(uVar17,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar12 = (*(int *)(unaff_R14 + 8) * uVar7 + uVar11) * *(int *)(unaff_R14 + 4) +
                             uVar15;
                    lVar4 = (ulonglong)uVar12 * 3;
                    *(char *)(in_stack_00000048 + lVar4) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar4) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar4) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    in_R10 = in_stack_00000048;
                    if (0x1ffff < uVar12) goto LAB_1803c576d;
                    bVar2 = (byte)uVar12 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar12 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < (int)(uVar9 + 1));
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                param_4 = in_stack_00000258;
              }
              uVar16 = (ulonglong)uStack0000000000000054;
              unaff_R12 = in_stack_000000e0;
            }
          }
        }
        uVar7 = uVar7 + 1;
        bVar19 = iVar5 != param_4;
        iVar5 = iVar5 + 1;
      } while (bVar19);
      bVar19 = uVar8 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      uVar8 = uVar8 + 1;
    } while (bVar19);
  }
  return;
LAB_1803c576d:
  FUN_18013ae60();
  if (in_stack_00000270 == '\0') {
    uVar8 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar16 = (ulonglong)((int)in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar16 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  unaff_R12 = in_stack_000000e0;
  param_4 = in_stack_00000258;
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
  goto joined_r0x0001803c75b9;
}
