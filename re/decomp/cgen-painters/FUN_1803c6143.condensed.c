// FUN_1803c6143 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803c6143(undefined8 param_1,int param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  uint in_R11D;
  uint uVar17;
  undefined8 unaff_R12;
  uint uVar18;
  longlong unaff_R14;
  int iVar19;
  undefined8 unaff_R15;
  bool bVar20;
  float fVar21;
  undefined1 extraout_var [56];
  undefined1 auVar22 [64];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  float fVar23;
  float unaff_XMM6_Da;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iStack0000000000000028;
  undefined4 uStack0000000000000030;
  undefined4 uStack0000000000000038;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  undefined4 in_stack_00000060;
  uint in_stack_00000078;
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
  int in_stack_00000248;
  undefined4 in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uVar4 = (in_R11D >> 0x10 ^ in_R11D ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar24 = ((float)((uVar4 >> 0xf ^ uVar4) % 1000) / DAT_18050ae90) * DAT_1804fe5ec + DAT_1804fe690;
  uVar4 = (in_R11D + 1 >> 0x10 ^ in_R11D + 1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar28 = (float)in_stack_00000248;
  fVar25 = ((float)((uVar4 >> 0xf ^ uVar4) % 1000) / DAT_18050ae90) * DAT_1804fe5ec + DAT_1804fe690;
  iStack0000000000000028 = (int)fVar28;
  fVar26 = (float)(param_2 + 1 + (int)in_stack_000000c8);
  fVar21 = fVar28 * unaff_XMM6_Da;
  fVar27 = fVar21 + (float)(int)unaff_R15;
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 6;
  fVar23 = DAT_18050ae90;
  FUN_1804825a0(fVar27 - fVar21,fVar21,(int)(fVar27 - fVar21),(int)(fVar26 + DAT_1804fe60c));
  fVar28 = fVar28 * DAT_1804fe5a0;
  iStack0000000000000028 = (int)(fVar28 + unaff_XMM6_Da);
  fVar21 = fVar24 * unaff_XMM6_Da + (fVar27 - fVar28 * unaff_XMM6_Da);
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 5;
  fVar29 = DAT_1804fe5a0;
  FUN_1804825a0(fVar21,fVar24 * unaff_XMM6_Da,(int)fVar21,
                (int)(fVar25 * unaff_XMM6_Da + fVar26 + DAT_180512d40),in_stack_00000060);
  iStack0000000000000028 = (int)(fVar28 * fVar29 + unaff_XMM6_Da);
  fVar21 = fVar25 + fVar26 + DAT_18052ed8c;
  fVar28 = (fVar27 - fVar28 * fVar29 * unaff_XMM6_Da) + fVar24;
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 3;
  FUN_1804825a0(fVar28,fVar21,(int)fVar28,(int)fVar21,in_stack_00000078);
  uVar4 = (in_R11D + 2 >> 0x10 ^ in_R11D + 2 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar21 = (float)((uVar4 >> 0xf ^ uVar4) % 1000) / fVar23;
  fVar21 = fVar21 + fVar21;
  auVar22 = ZEXT464((uint)fVar21);
  uVar13 = (ulonglong)(in_R11D + 4);
  if ((int)(fVar21 + unaff_XMM6_Da) < 1) {
    uVar16 = (ulonglong)in_stack_00000240;
  }
  else {
    uVar4 = (in_R11D + 3 >> 0x10 ^ in_R11D + 3 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    fVar23 = (float)((uVar4 >> 0xf ^ uVar4) % 1000) / fVar23;
    fVar23 = fVar23 + fVar23;
    iVar7 = (int)(fVar23 + DAT_1804fb6e8);
    if (0 < iVar7) {
      uStack0000000000000054 = (uint)(fVar25 + (fVar26 - fVar23));
      fVar24 = fVar24 + (fVar27 - fVar21 * unaff_XMM6_Da);
      auVar22 = ZEXT464((uint)fVar24);
      uVar14 = (uint)fVar24;
      iVar5 = (int)(fVar21 + unaff_XMM6_Da) + uVar14;
      iVar7 = iVar7 + uStack0000000000000054;
      uVar4 = uStack0000000000000054;
      do {
        uVar18 = in_stack_00000078;
        do {
          uVar18 = uVar18 + 1;
          uVar13 = (ulonglong)uVar14;
          auVar22._0_8_ =
               FUN_180483da0(auVar22._0_8_,(longlong)&stack0x00000088 + 4,uVar13,uVar4,uVar18);
          auVar22._8_56_ = extraout_var_00;
          if ((((-1 < (int)(uVar4 | uVar14 | uVar18)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
              ((int)uVar4 < *(int *)(unaff_R14 + 8))) && ((int)uVar18 < *(int *)(unaff_R14 + 0xc)))
          {
            auVar22 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
            param_3 = CONCAT44((int)(uVar13 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
            uVar8 = (*(int *)(unaff_R14 + 8) * uVar18 + uVar4) * *(int *)(unaff_R14 + 4) + uVar14;
            lVar3 = (ulonglong)uVar8 * 3;
            *(char *)(in_stack_00000048 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
            if (0x1ffff < uVar8) goto LAB_1803c576d;
            bVar2 = (byte)uVar8 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
        } while ((int)uVar18 < (int)(in_stack_00000240 + 5));
        uVar4 = uVar4 + 1;
      } while (((int)uVar4 < iVar7) ||
              (uVar14 = uVar14 + 1, param_3 = in_stack_00000048, unaff_R12 = in_stack_000000e0,
              unaff_R15 = in_stack_000000d0, uVar4 = uStack0000000000000054, (int)uVar14 < iVar5));
    }
    uVar13 = (ulonglong)(in_R11D + 4);
    uVar16 = (ulonglong)in_stack_00000240;
  }
joined_r0x0001803c7597:
  if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(in_stack_00000258,-in_stack_00000260) == in_stack_00000258 + in_stack_00000260 < 0))
  {
    in_stack_000000b0 = (int)in_stack_000000c8 - 4;
    uVar4 = (int)in_stack_000000c8 - 3;
    iVar5 = (int)uVar16;
    iVar7 = -1;
    do {
      uVar14 = iVar7 + (int)unaff_R15;
      uVar18 = (uint)unaff_R12;
      iVar19 = iVar5 - in_stack_00000260;
      iVar15 = -in_stack_00000260;
      do {
        uVar8 = iVar15 + (int)uVar16;
        if ((-1 < (int)(uVar8 | uVar14 | uVar18)) &&
           (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar14 < iVar6)) {
          uVar17 = (uint)unaff_R12;
          if (((int)uVar17 < *(int *)(unaff_R14 + 8)) && ((int)uVar8 < *(int *)(unaff_R14 + 0xc))) {
            iVar9 = *(int *)(unaff_R14 + 8) * uVar8;
            lVar3 = (ulonglong)((iVar9 + uVar17) * iVar6 + uVar14) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uVar12 = uVar8 | uVar14;
              if ((((-1 < (int)(uVar12 | uVar17)) &&
                   (uVar17 = (uint)in_stack_000000c8, -1 < (int)(uVar12 | uVar17))) &&
                  ((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                   *(char *)(param_3 + lVar3) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                    (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                 (((uVar17 = (uint)in_stack_00000108, -1 < (int)(uVar12 | uVar17) &&
                   ((((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                      *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')
                      ) || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                    (uVar17 = (uint)in_stack_00000110, -1 < (int)(uVar12 | uVar17))))) &&
                  ((((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                   ((uVar17 = uVar4, -1 < (int)(uVar12 | uVar4) &&
                    (lVar3 = (ulonglong)((iVar9 + uVar4) * iVar6 + uVar14) * 3,
                    uVar17 = in_stack_000000b0,
                    (*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0')))))))) {
                uVar17 = uVar4;
              }
              uStack0000000000000054 = (uint)uVar13 + 1;
              uVar10 = ((uint)(uVar13 >> 0x10) & 0xffff ^ (uint)uVar13 ^ 0x3d) * 9;
              uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
              iVar6 = ((uVar10 >> 0xf ^ uVar10) % 5 - (uint)(iVar15 < 2)) + -2;
              if (0 < iVar6) {
                uVar10 = (uVar17 - iVar6) + 1;
                do {
                  uVar13 = (ulonglong)uVar14;
                  auVar22._0_8_ =
                       FUN_180483da0(auVar22._0_8_,(longlong)&stack0x00000088 + 4,uVar13,uVar10,
                                     uVar8);
                  auVar22._8_56_ = extraout_var_01;
                  if ((((-1 < (int)(uVar10 | uVar12)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar10 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar8 < *(int *)(unaff_R14 + 0xc))) {
                    auVar22 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44((int)(uVar13 >> 0x20),
                                       (int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar11 = (*(int *)(unaff_R14 + 8) * iVar19 + uVar10) * *(int *)(unaff_R14 + 4) +
                             uVar14;
                    lVar3 = (ulonglong)uVar11 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar11) goto LAB_1803c576d;
                    bVar2 = (byte)uVar11 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar11 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar10 = uVar10 + 1;
                } while ((int)uVar10 < (int)(uVar17 + 1));
                uVar16 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
              }
              uVar13 = (ulonglong)uStack0000000000000054;
              unaff_R12 = in_stack_000000e0;
            }
          }
        }
        iVar19 = iVar19 + 1;
        bVar20 = iVar15 != in_stack_00000258;
        iVar15 = iVar15 + 1;
      } while (bVar20);
      bVar20 = iVar7 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar7 = iVar7 + 1;
    } while (bVar20);
  }
  return;
LAB_1803c576d:
  uVar16 = in_stack_00000048;
  auVar22._0_8_ = FUN_18013ae60();
  auVar22._8_56_ = extraout_var;
  if (in_stack_00000270 == '\0') {
    uVar4 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar13 = (ulonglong)((int)in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar13 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  unaff_R12 = in_stack_000000e0;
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
  goto joined_r0x0001803c7597;
}
