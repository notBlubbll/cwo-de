// FUN_1804e5430 @ 1804e5430 size 1514
void FUN_1804e5430(longlong param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined4 local_7c;
  float local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  
  FUN_180113c80(param_2,&local_7c);
  lVar8 = (longlong)(DAT_1804fb6e8 * local_7c * DAT_1804fede4);
  uVar17 = (*(longlong *)(param_2 + 8) - lVar8) + 0x28f5c28U >> 0x20;
  local_60 = (lVar8 + *(longlong *)(param_2 + 8)) - 0x28f5c28U >> 0x20;
  if (uVar17 <= local_60) {
    lVar8 = (longlong)(DAT_1804fb6e8 * local_78 * DAT_1804fede4);
    uVar19 = (lVar8 + *(longlong *)(param_2 + 0x10)) - 0x28f5c28;
    uVar10 = (*(longlong *)(param_2 + 0x10) - lVar8) + 0x28f5c28;
    uVar11 = uVar10 >> 0x20;
    uVar20 = uVar19 >> 0x20;
    uVar9 = (uint)(uVar10 >> 0x20);
    uVar5 = (uint)(uVar19 >> 0x20);
    if (uVar9 <= uVar5) {
      uVar23 = *(uint *)(param_2 + 0x1c);
      local_58 = param_1 + 0xa0;
      uVar5 = uVar5 + 1;
      uVar12 = uVar9 + 1;
      if (uVar9 + 1 < uVar5) {
        uVar12 = uVar5;
      }
      uVar12 = uVar12 - uVar9;
      local_70 = (ulonglong)(uVar12 & 0xffffffe0);
      uVar5 = (uVar12 & 0xffffffe0) + uVar9;
      uVar6 = uVar12 & 0xfffffffc;
      local_68 = (ulonglong)uVar6;
      local_50 = uVar20;
      local_48 = param_2;
      do {
        uVar16 = (uint)uVar17;
        if (uVar16 < (uVar16 & 0xffffffe0) + 0x20) {
          uVar10 = uVar11;
          uVar7 = uVar23;
          do {
            uVar20 = *(ulonglong *)(param_2 + 0x18) >> 0x20;
            uVar22 = (uint)(*(ulonglong *)(param_2 + 0x18) >> 0x20);
            uVar24 = (uint)uVar10;
            uVar23 = 0xffffffff;
            if ((uVar20 != 0xffffffff) && (uVar23 = uVar22, uVar24 < (uVar24 & 0xffffffe0) + 0x20))
            {
              uVar22 = -uVar22 - 2;
              if (0x1e < uVar22) {
                uVar22 = 0x1f;
              }
              uVar22 = ~uVar22;
              while( true ) {
                uVar2 = *(uint *)(param_1 + 4);
                uVar19 = (uVar17 >> 5) % (ulonglong)uVar2;
                uVar18 = (uVar10 >> 5) % (ulonglong)uVar2;
                uVar23 = (uint)uVar20;
                puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar18 * 0x90d20 + 0x18 +
                                 uVar19 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                uVar14 = uVar23 - *puVar1;
                if ((uVar23 < *puVar1) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar14)) break;
                lVar8 = *(longlong *)(param_1 + 0x10);
                lVar21 = *(longlong *)(param_1 + 0x18) * lVar8;
                if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar19 * 4 + uVar18 * lVar8 * 4 +
                            (ulonglong)(uVar14 >> 5) * lVar21 * 4) == -1) {
                  FUN_1800e05e0(param_1,&local_7c,uVar17,uVar10,uVar23);
                  cVar15 = local_7c._3_1_;
                }
                else {
                  cVar15 = '\0';
                  uVar20 = uVar10 % (ulonglong)(uVar2 << 5);
                  uVar19 = uVar17 % (ulonglong)(uVar2 << 5);
                  if ((uVar20 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                     (uVar19 < (ulonglong)(lVar8 << 5))) {
                    if ((ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                      uVar18 = (ulonglong)
                               *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar19 >> 5) * 4 +
                                         (uVar20 >> 5) * lVar8 * 4 +
                                        lVar21 * (ulonglong)(uVar14 >> 5) * 4);
                      lVar8 = local_58;
                      if (uVar18 != 0xffffffff) {
                        lVar8 = ((ulonglong)((uVar14 & 0x1f) << 10) |
                                (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                (ulonglong)((uint)uVar19 & 0x1f) | uVar18 << 0xf) * 4 +
                                *(longlong *)(param_1 + 0x28);
                      }
                      cVar15 = *(char *)(lVar8 + 3);
                    }
                    else {
                      cVar15 = '\0';
                    }
                  }
                  if ((uVar23 < 0x1f5) && ((cVar15 == '\0' || (cVar15 == '\x14')))) break;
                }
                if (cVar15 != '\v') break;
                uVar23 = uVar23 + 1;
                uVar20 = (ulonglong)uVar23;
                uVar22 = uVar22 + 1;
                if (uVar22 == 0) break;
              }
            }
            if (uVar23 < uVar7) {
              uVar23 = uVar7;
            }
            uVar10 = (ulonglong)(uVar24 + 1);
            param_2 = local_48;
            uVar20 = local_50;
            uVar7 = uVar23;
          } while (uVar24 + 1 <= (uint)local_50);
        }
        else {
          uVar7 = (uint)(*(ulonglong *)(param_2 + 0x18) >> 0x20);
          uVar22 = (uint)local_70;
          if (*(ulonglong *)(param_2 + 0x18) >> 0x20 == 0xffffffff) {
            uVar17 = uVar11;
            if (3 < uVar12) {
              uVar24 = 0;
              if (0x1f < uVar12) {
                auVar27._4_4_ = uVar23;
                auVar27._0_4_ = uVar23;
                auVar27._8_4_ = uVar23;
                auVar27._12_4_ = uVar23;
                auVar27._16_4_ = uVar23;
                auVar27._20_4_ = uVar23;
                auVar27._24_4_ = uVar23;
                auVar27._28_4_ = uVar23;
                auVar30._4_4_ = uVar7;
                auVar30._0_4_ = uVar7;
                auVar30._8_4_ = uVar7;
                auVar30._12_4_ = uVar7;
                auVar30._16_4_ = uVar7;
                auVar30._20_4_ = uVar7;
                auVar30._24_4_ = uVar7;
                auVar30._28_4_ = uVar7;
                uVar17 = local_70 & 0xffffffff;
                auVar31 = auVar27;
                auVar3 = auVar27;
                auVar4 = auVar27;
                do {
                  auVar27 = vpmaxud_avx2(auVar27,auVar30);
                  auVar31 = vpmaxud_avx2(auVar31,auVar30);
                  auVar3 = vpmaxud_avx2(auVar3,auVar30);
                  auVar4 = vpmaxud_avx2(auVar4,auVar30);
                  uVar23 = (int)uVar17 - 0x20;
                  uVar17 = (ulonglong)uVar23;
                } while (uVar23 != 0);
                auVar31 = vpmaxud_avx2(auVar27,auVar31);
                auVar27 = vpmaxud_avx2(auVar3,auVar4);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar29 = vpmaxud_avx(auVar31._0_16_,auVar31._16_16_);
                auVar26 = vpshufd_avx(auVar29,0xee);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                auVar26 = vpshufd_avx(auVar29,0x55);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                uVar23 = auVar29._0_4_;
                if (uVar12 == uVar22) goto LAB_1804e5540;
                uVar17 = (ulonglong)uVar5;
                uVar24 = uVar22;
                if ((uVar12 & 0x1c) == 0) goto LAB_1804e58f0;
              }
              auVar25._4_4_ = uVar23;
              auVar25._0_4_ = uVar23;
              auVar25._8_4_ = uVar23;
              auVar25._12_4_ = uVar23;
              auVar28._4_4_ = uVar7;
              auVar28._0_4_ = uVar7;
              auVar28._8_4_ = uVar7;
              auVar28._12_4_ = uVar7;
              iVar13 = uVar24 + -uVar6;
              do {
                auVar25 = vpmaxud_avx(auVar25,auVar28);
                iVar13 = iVar13 + 4;
              } while (iVar13 != 0);
              auVar29 = vpshufd_avx(auVar25,0xee);
              auVar29 = vpmaxud_avx(auVar25,auVar29);
              auVar26 = vpshufd_avx(auVar29,0x55);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              uVar23 = auVar29._0_4_;
              uVar17 = (ulonglong)(uVar9 + uVar6);
              if (uVar12 == (uint)local_68) goto LAB_1804e5540;
            }
LAB_1804e58f0:
            do {
              if (uVar23 <= uVar7) {
                uVar23 = uVar7;
              }
              uVar22 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar22;
            } while (uVar22 <= (uint)uVar20);
          }
          else {
            uVar17 = uVar11;
            if (3 < uVar12) {
              uVar24 = 0;
              if (0x1f < uVar12) {
                auVar31._4_4_ = uVar23;
                auVar31._0_4_ = uVar23;
                auVar31._8_4_ = uVar23;
                auVar31._12_4_ = uVar23;
                auVar31._16_4_ = uVar23;
                auVar31._20_4_ = uVar23;
                auVar31._24_4_ = uVar23;
                auVar31._28_4_ = uVar23;
                auVar32._4_4_ = uVar7;
                auVar32._0_4_ = uVar7;
                auVar32._8_4_ = uVar7;
                auVar32._12_4_ = uVar7;
                auVar32._16_4_ = uVar7;
                auVar32._20_4_ = uVar7;
                auVar32._24_4_ = uVar7;
                auVar32._28_4_ = uVar7;
                uVar17 = local_70 & 0xffffffff;
                auVar27 = auVar31;
                auVar3 = auVar31;
                auVar4 = auVar31;
                do {
                  auVar31 = vpmaxud_avx2(auVar31,auVar32);
                  auVar27 = vpmaxud_avx2(auVar27,auVar32);
                  auVar3 = vpmaxud_avx2(auVar3,auVar32);
                  auVar4 = vpmaxud_avx2(auVar4,auVar32);
                  uVar23 = (int)uVar17 - 0x20;
                  uVar17 = (ulonglong)uVar23;
                } while (uVar23 != 0);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar27 = vpmaxud_avx2(auVar3,auVar4);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar29 = vpmaxud_avx(auVar31._0_16_,auVar31._16_16_);
                auVar26 = vpshufd_avx(auVar29,0xee);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                auVar26 = vpshufd_avx(auVar29,0x55);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                uVar23 = auVar29._0_4_;
                if (uVar12 == uVar22) goto LAB_1804e5540;
                uVar17 = (ulonglong)uVar5;
                uVar24 = uVar22;
                if ((uVar12 & 0x1c) == 0) goto LAB_1804e5a00;
              }
              auVar29._4_4_ = uVar23;
              auVar29._0_4_ = uVar23;
              auVar29._8_4_ = uVar23;
              auVar29._12_4_ = uVar23;
              auVar26._4_4_ = uVar7;
              auVar26._0_4_ = uVar7;
              auVar26._8_4_ = uVar7;
              auVar26._12_4_ = uVar7;
              iVar13 = uVar24 + -uVar6;
              do {
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                iVar13 = iVar13 + 4;
              } while (iVar13 != 0);
              auVar26 = vpshufd_avx(auVar29,0xee);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              auVar26 = vpshufd_avx(auVar29,0x55);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              uVar23 = auVar29._0_4_;
              uVar17 = (ulonglong)(uVar9 + uVar6);
              if (uVar12 == (uint)local_68) goto LAB_1804e5540;
            }
LAB_1804e5a00:
            do {
              if (uVar23 <= uVar7) {
                uVar23 = uVar7;
              }
              uVar22 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar22;
            } while (uVar22 <= (uint)uVar20);
          }
        }
LAB_1804e5540:
        uVar17 = (ulonglong)(uVar16 + 1);
      } while (uVar16 + 1 <= (uint)local_60);
      if (*(uint *)(param_2 + 0x1c) < uVar23) {
        *(ulonglong *)(param_2 + 0x18) = (ulonglong)uVar23 << 0x20;
      }
    }
  }
  return;
}
