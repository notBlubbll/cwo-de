// FUN_18024ef60 @ 18024ef60 size 2617
// 0.2.5 (c5c08b24, SHA256 574fe21b) Ghidra project cwo025 - cwo-tgen-settlement-temple-decompile-2026-12-03
  (GhidraScript)  
=== FUN_18024ef60 @ 18024ef60  (size 2617) === (GhidraScript)  

/* WARNING: Removing unreachable block (ram,0x00018024f559) */
/* WARNING: Removing unreachable block (ram,0x00018024f343) */
/* WARNING: Removing unreachable block (ram,0x00018024f7c3) */

float FUN_18024ef60(uint param_1,uint param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  longlong lVar5;
  float fVar6;
  float _Y;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  uint uVar11;
  ulonglong uVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 in_ZMM0 [64];
  float fVar27;
  undefined8 in_XMM1_Qa;
  uint in_XMM1_Dd;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  undefined1 in_ZMM2 [64];
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  float _X;
  undefined1 auVar39 [64];
  float fVar40;
  undefined1 auVar41 [64];
  float local_184;
  
  uVar11 = DAT_1804fb400;
  auVar23._4_12_ = in_ZMM0._4_12_;
  auVar24 = CONCAT124(auVar23._4_12_,(float)(param_1 & 0xf));
  auVar39 = ZEXT1664(auVar24);
  auVar23._0_4_ = (float)(param_2 & 0xf);
  uVar16 = param_2 * 4 & 0xffffffc0;
  fVar27 = (float)(param_2 & 0xf | 0x10);
  auVar36._4_4_ = DAT_1804fb400;
  auVar36._0_4_ = DAT_1804fb400;
  auVar36._8_4_ = DAT_1804fb400;
  auVar36._12_4_ = DAT_1804fb400;
  auVar33._0_4_ = (uint)fVar27 ^ DAT_1804fb400;
  auVar33._4_4_ = (uint)((ulonglong)in_XMM1_Qa >> 0x20) ^ DAT_1804fb400;
  auVar33._8_4_ = DAT_1804fb400;
  auVar33._12_4_ = in_XMM1_Dd ^ DAT_1804fb400;
  auVar33 = vmaxss_avx(auVar23,auVar33);
  fVar27 = fVar27 + DAT_180501b80;
  auVar28._4_4_ = DAT_1804fe928;
  auVar28._0_4_ = DAT_1804fe928;
  auVar28._8_4_ = DAT_1804fe928;
  auVar28._12_4_ = DAT_1804fe928;
  auVar24 = vandps_avx(ZEXT416((uint)fVar27),auVar28);
  fVar31 = DAT_1804fe544 + auVar24._0_4_;
  auVar34._0_4_ = (float)(int)(param_2 | 0xfffffff0);
  auVar34._4_12_ = in_ZMM4._4_12_;
  auVar24 = vorps_avx(auVar23,auVar36);
  auVar36 = vmaxss_avx(auVar34,auVar24);
  fVar22 = auVar23._0_4_ + DAT_180501b80;
  auVar24 = vandps_avx(ZEXT416((uint)fVar22),auVar28);
  fVar6 = DAT_1804fe544 + auVar24._0_4_;
  auVar24._0_4_ = (float)(int)((param_2 | 0xfffffff0) - 0x10);
  auVar24._4_12_ = in_ZMM2._4_12_;
  auVar35._0_4_ = (uint)auVar34._0_4_ ^ DAT_1804fb400;
  auVar35._4_4_ = in_ZMM4._4_4_ ^ DAT_1804fb400;
  auVar35._8_4_ = in_ZMM4._8_4_ ^ DAT_1804fb400;
  auVar35._12_4_ = in_ZMM4._12_4_ ^ DAT_1804fb400;
  auVar23 = vmaxss_avx(auVar24,auVar35);
  _Y = auVar34._0_4_ + DAT_180501b80;
  auVar24 = vandps_avx(ZEXT416((uint)_Y),auVar28);
  fVar7 = DAT_1804fe544 + auVar24._0_4_;
  iVar17 = -1;
  auVar41 = ZEXT464((uint)DAT_1804fe5f8);
  iVar18 = -0x10;
  bVar10 = false;
  auVar38 = ZEXT1664(CONCAT412(DAT_1804fe928,
                               CONCAT48(DAT_1804fe928,CONCAT44(DAT_1804fe928,DAT_1804fe928))));
  fVar30 = in_ZMM2._0_4_;
  auVar37 = ZEXT464((uint)DAT_1804fe5f8);
  fVar21 = DAT_1805023c0;
  fVar40 = DAT_1804fe544;
  local_184 = fVar30;
  fVar32 = DAT_180501b80;
  do {
    auVar28 = auVar41._0_16_;
    fVar9 = auVar39._0_4_ - (float)iVar18;
    _X = fVar9 + fVar32;
    auVar24 = vandps_avx(ZEXT416((uint)_X),auVar38._0_16_);
    fVar8 = fVar40 + auVar24._0_4_;
    auVar34 = ZEXT416((uint)fVar8);
    auVar24 = ZEXT416((uint)fVar8);
    if (0xf < param_1 || -1 < iVar17) {
      uVar15 = (param_1 >> 4) + iVar17 & 0x3f;
      auVar25._0_4_ = (uint)fVar9 ^ uVar11;
      auVar25._4_4_ = uVar11;
      auVar25._8_4_ = uVar11;
      auVar25._12_4_ = uVar11;
      auVar35 = vmaxss_avx(ZEXT416((uint)(fVar9 + fVar21)),auVar25);
      if (0xf < param_2) {
        lVar5 = *param_4;
        uVar12 = (ulonglong)(uVar16 + 0xfc0 & 0xfc0 | uVar15);
        bVar2 = *(byte *)(lVar5 + 0x15 + uVar12 * 0x18);
        lVar1 = lVar5 + uVar12 * 0x18;
        cVar3 = *(char *)(lVar5 + 0x1b + uVar12 * 0x18);
        if (cVar3 == ' ') {
          if ((*(byte *)(lVar1 + 0x1a) & 0x18) == 0) {
            bVar20 = (*(byte *)(lVar1 + 0x1d) & 3) != 0;
          }
          else {
            bVar20 = true;
          }
LAB_18024f230:
          bVar13 = 0;
        }
        else {
          if ((cVar3 != '$') || (bVar2 != 0)) {
            bVar20 = false;
            goto LAB_18024f230;
          }
          bVar13 = (*(byte *)(lVar1 + 0xb) & 4) >> 2;
          bVar20 = false;
        }
        bVar14 = bVar2 < 0x1d & (byte)(0x10400002 >> (bVar2 & 0x1f));
        bVar19 = (byte)(bVar2 - 0x1d) < 2;
        if ((((byte)(bVar2 - 0x19) < 2 || bVar14 != 0) || (bVar20)) || (bVar19 || bVar13 != 0)) {
          if (bVar19 || bVar13 != 0) {
            if (bVar13 == 0) {
              if (bVar2 != 0x1d) {
                auVar24 = vmaxss_avx(ZEXT416((uint)fVar31),ZEXT416((uint)fVar8));
                auVar25 = ZEXT416((uint)(auVar24._0_4_ * DAT_1804fe5d4 + DAT_1804fe5ec));
                goto joined_r0x00018024f2d3;
              }
              fVar21 = _hypotf(_X,fVar27);
              auVar25 = ZEXT416((uint)((fVar21 + DAT_1805023c4) * DAT_1804fe5d4 + DAT_1804fe5ec));
              auVar24 = auVar34;
              fVar21 = DAT_1805023c0;
              fVar32 = DAT_180501b80;
            }
            else {
              auVar24 = auVar34;
              fVar21 = _hypotf(_X,fVar27);
              auVar25 = ZEXT416((uint)((fVar21 + DAT_1804fbef8) * DAT_1804fe5d4 + DAT_1804fe5ec));
              fVar21 = DAT_1805023c0;
              fVar32 = DAT_180501b80;
              if (bVar2 == 0x19) goto LAB_18024f369;
            }
LAB_18024f2d9:
            if (bVar20) {
LAB_18024f380:
              auVar34 = auVar37._0_16_;
              if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_18024f38b;
            }
          }
          else {
            auVar25 = vmaxss_avx(ZEXT416(auVar33._0_4_),auVar35);
joined_r0x00018024f2d3:
            auVar24 = ZEXT416((uint)fVar8);
            if (bVar2 != 0x19) goto LAB_18024f2d9;
LAB_18024f369:
            auVar34 = auVar37._0_16_;
            if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_18024f380;
            if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_18024f38f;
LAB_18024f38b:
            auVar34 = vminss_avx(auVar25,auVar34);
            auVar37 = ZEXT1664(auVar34);
          }
LAB_18024f38f:
          if (auVar25._0_4_ < auVar28._0_4_) {
            if ((bVar19 || bVar13 != 0) || ((byte)(bVar2 - 0x19) < 2)) {
              local_184 = (float)*(ushort *)(lVar1 + 8);
            }
            else {
              if (bVar14 == 0) {
                uVar4 = *(ushort *)(lVar1 + 6);
              }
              else {
                uVar4 = *(ushort *)(lVar1 + 8);
              }
              local_184 = (float)uVar4 + DAT_1804fb290;
            }
            bVar10 = (bool)(bVar2 == 0x19 | bVar20);
            auVar28 = auVar25;
          }
        }
      }
      lVar5 = *param_4;
      uVar12 = (ulonglong)(param_2 * 4 & 0xfc0 | uVar15);
      bVar2 = *(byte *)(lVar5 + 0x15 + uVar12 * 0x18);
      lVar1 = lVar5 + uVar12 * 0x18;
      cVar3 = *(char *)(lVar5 + 0x1b + uVar12 * 0x18);
      if (cVar3 == '$') {
        if (bVar2 != 0) goto LAB_18024f41e;
        bVar13 = (*(byte *)(lVar1 + 0xb) & 4) >> 2;
        bVar20 = false;
      }
      else {
        if (cVar3 == ' ') {
          if ((*(byte *)(lVar1 + 0x1a) & 0x18) == 0) {
            bVar20 = (*(byte *)(lVar1 + 0x1d) & 3) != 0;
          }
          else {
            bVar20 = true;
          }
        }
        else {
LAB_18024f41e:
          bVar20 = false;
        }
        bVar13 = 0;
      }
      bVar14 = bVar2 < 0x1d & (byte)(0x10400002 >> (bVar2 & 0x1f));
      bVar19 = (byte)(bVar2 - 0x1d) < 2;
      if ((((byte)(bVar2 - 0x19) < 2 || bVar14 != 0) || (bVar20)) || (bVar19 || bVar13 != 0)) {
        if (bVar19 || bVar13 != 0) {
          if (bVar13 == 0) {
            if (bVar2 != 0x1d) {
              auVar34 = vmaxss_avx(ZEXT416((uint)fVar6),auVar24);
              auVar34 = ZEXT416((uint)(auVar34._0_4_ * DAT_1804fe5d4 + DAT_1804fe5ec));
              goto joined_r0x00018024f4c7;
            }
            fVar21 = _hypotf(_X,fVar22);
            auVar34 = ZEXT416((uint)((fVar21 + DAT_1805023c4) * DAT_1804fe5d4 + DAT_1804fe5ec));
            fVar21 = DAT_1805023c0;
            fVar32 = DAT_180501b80;
          }
          else {
            fVar21 = _hypotf(_X,fVar22);
            auVar34 = ZEXT416((uint)((fVar21 + DAT_1804fbef8) * DAT_1804fe5d4 + DAT_1804fe5ec));
            fVar21 = DAT_1805023c0;
            fVar32 = DAT_180501b80;
            if (bVar2 == 0x19) goto LAB_18024f58c;
          }
LAB_18024f4cd:
          if (bVar20) {
LAB_18024f59f:
            auVar25 = auVar37._0_16_;
            if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_18024f5aa;
          }
        }
        else {
          auVar34 = vmaxss_avx(ZEXT416(auVar36._0_4_),auVar35);
joined_r0x00018024f4c7:
          if (bVar2 != 0x19) goto LAB_18024f4cd;
LAB_18024f58c:
          auVar25 = auVar37._0_16_;
          if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_18024f59f;
          if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_18024f5ae;
LAB_18024f5aa:
          auVar25 = vminss_avx(auVar34,auVar25);
          auVar37 = ZEXT1664(auVar25);
        }
LAB_18024f5ae:
        if (auVar34._0_4_ < auVar28._0_4_) {
          if ((bVar19 || bVar13 != 0) || ((byte)(bVar2 - 0x19) < 2)) {
            local_184 = (float)*(ushort *)(lVar1 + 8);
          }
          else {
            if (bVar14 == 0) {
              uVar4 = *(ushort *)(lVar1 + 6);
            }
            else {
              uVar4 = *(ushort *)(lVar1 + 8);
            }
            local_184 = (float)uVar4 + DAT_1804fb290;
          }
          bVar10 = (bool)(bVar2 == 0x19 | bVar20);
          auVar28 = auVar34;
        }
      }
      lVar5 = *param_4;
      uVar12 = (ulonglong)(uVar15 | uVar16 + 0x40 & 0xfc0);
      bVar2 = *(byte *)(lVar5 + 0x15 + uVar12 * 0x18);
      lVar1 = lVar5 + uVar12 * 0x18;
      cVar3 = *(char *)(lVar5 + 0x1b + uVar12 * 0x18);
      if (cVar3 == ' ') {
        if ((*(byte *)(lVar1 + 0x1a) & 0x18) == 0) {
          bVar20 = (*(byte *)(lVar1 + 0x1d) & 3) != 0;
        }
        else {
          bVar20 = true;
        }
LAB_18024f6b0:
        bVar13 = 0;
      }
      else {
        if ((cVar3 != '$') || (bVar2 != 0)) {
          bVar20 = false;
          goto LAB_18024f6b0;
        }
        bVar13 = (*(byte *)(lVar1 + 0xb) & 4) >> 2;
        bVar20 = false;
      }
      bVar14 = bVar2 < 0x1d & (byte)(0x10400002 >> (bVar2 & 0x1f));
      bVar19 = (byte)(bVar2 - 0x1d) < 2;
      if ((((byte)(bVar2 - 0x19) < 2 || bVar14 != 0) || (bVar20)) || (bVar19 || bVar13 != 0)) {
        if (bVar19 || bVar13 != 0) {
          if (bVar13 == 0) {
            if (bVar2 != 0x1d) {
              auVar24 = vmaxss_avx(ZEXT416((uint)fVar7),auVar24);
              auVar41 = ZEXT464((uint)(auVar24._0_4_ * DAT_1804fe5d4 + DAT_1804fe5ec));
              goto joined_r0x00018024f753;
            }
            fVar21 = _hypotf(_X,_Y);
            auVar41 = ZEXT464((uint)((fVar21 + DAT_1805023c4) * DAT_1804fe5d4 + DAT_1804fe5ec));
            fVar21 = DAT_1805023c0;
            fVar32 = DAT_180501b80;
          }
          else {
            fVar21 = _hypotf(_X,_Y);
            auVar41 = ZEXT464((uint)((fVar21 + DAT_1804fbef8) * DAT_1804fe5d4 + DAT_1804fe5ec));
            fVar21 = DAT_1805023c0;
            fVar32 = DAT_180501b80;
            if (bVar2 == 0x19) goto LAB_18024f7e9;
          }
LAB_18024f759:
          if (bVar20) {
LAB_18024f7f9:
            auVar24 = auVar37._0_16_;
            if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_18024f801;
          }
        }
        else {
          auVar24 = vmaxss_avx(ZEXT416(auVar23._0_4_),auVar35);
          auVar41 = ZEXT1664(auVar24);
joined_r0x00018024f753:
          if (bVar2 != 0x19) goto LAB_18024f759;
LAB_18024f7e9:
          auVar24 = auVar37._0_16_;
          if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_18024f7f9;
          if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_18024f805;
LAB_18024f801:
          auVar24 = vminss_avx(auVar41._0_16_,auVar24);
          auVar37 = ZEXT1664(auVar24);
        }
LAB_18024f805:
        if (auVar41._0_4_ < auVar28._0_4_) {
          if ((bVar19 || bVar13 != 0) || ((byte)(bVar2 - 0x19) < 2)) {
            local_184 = (float)*(ushort *)(lVar1 + 8);
          }
          else {
            if (bVar14 == 0) {
              uVar4 = *(ushort *)(lVar1 + 6);
            }
            else {
              uVar4 = *(ushort *)(lVar1 + 8);
            }
            local_184 = (float)uVar4 + DAT_1804fb290;
          }
          bVar10 = (bool)(bVar2 == 0x19 | bVar20);
          goto LAB_18024f155;
        }
      }
      auVar41 = ZEXT1664(auVar28);
    }
LAB_18024f155:
    iVar17 = iVar17 + 1;
    iVar18 = iVar18 + 0x10;
    if (iVar18 == 0x20) {
      auVar24 = ZEXT416((uint)((DAT_1804fe5f8 - auVar41._0_4_) / DAT_1804fe5ec));
      auVar29._0_12_ = ZEXT812(0);
      auVar29._12_4_ = 0;
      auVar33 = vmaxss_avx(auVar29,auVar24);
      auVar36 = ZEXT416((uint)DAT_1804fb290);
      auVar24 = vcmpss_avx(auVar36,auVar24,1);
      auVar24 = vblendvps_avx(auVar33,auVar36,auVar24);
      fVar31 = auVar24._0_4_;
      fVar27 = DAT_1804fb6e8;
      if (!bVar10) {
        fVar27 = DAT_1804fb290;
      }
      auVar26._0_4_ = (DAT_1804fe5f8 - auVar37._0_4_) / DAT_1804fe5ec;
      auVar26._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar33 = vmaxss_avx(auVar29,auVar26);
      auVar24 = vcmpss_avx(auVar36,auVar26,1);
      auVar24 = vblendvps_avx(auVar33,auVar36,auVar24);
      fVar22 = auVar24._0_4_;
      auVar24 = vmaxss_avx(ZEXT416((uint)(fVar22 * fVar22 * (DAT_1804fbfc8 - (fVar22 + fVar22)))),
                           ZEXT416((uint)(fVar27 * fVar31 * fVar31 *
                                                   (DAT_1804fbfc8 - (fVar31 + fVar31)))));
      return (local_184 - fVar30) * auVar24._0_4_ + fVar30;
    }
  } while( true );
}
