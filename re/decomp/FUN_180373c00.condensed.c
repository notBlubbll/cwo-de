// FUN_180373c00 @ 180373c00 size 2617
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Removing unreachable block (ram,0x0001803741f9) */
/* WARNING: Removing unreachable block (ram,0x000180373fe3) */
/* WARNING: Removing unreachable block (ram,0x000180374463) */

float FUN_180373c00(uint param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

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
  uint in_EDX;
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
  
  uVar11 = DAT_1804e1400;
  auVar23._4_12_ = in_ZMM0._4_12_;
  auVar24 = CONCAT124(auVar23._4_12_,(float)(param_1 & 0xf));
  auVar39 = ZEXT1664(auVar24);
  auVar23._0_4_ = (float)(in_EDX & 0xf);
  uVar16 = in_EDX * 4 & 0xffffffc0;
  fVar27 = (float)(in_EDX & 0xf | 0x10);
  auVar36._4_4_ = DAT_1804e1400;
  auVar36._0_4_ = DAT_1804e1400;
  auVar36._8_4_ = DAT_1804e1400;
  auVar36._12_4_ = DAT_1804e1400;
  auVar33._0_4_ = (uint)fVar27 ^ DAT_1804e1400;
  auVar33._4_4_ = (uint)((ulonglong)param_2 >> 0x20) ^ DAT_1804e1400;
  auVar33._8_4_ = DAT_1804e1400;
  auVar33._12_4_ = in_XMM1_Dd ^ DAT_1804e1400;
  auVar33 = vmaxss_avx(auVar23,auVar33);
  fVar27 = fVar27 + DAT_1804e7a40;
  auVar28._4_4_ = DAT_1804e4908;
  auVar28._0_4_ = DAT_1804e4908;
  auVar28._8_4_ = DAT_1804e4908;
  auVar28._12_4_ = DAT_1804e4908;
  auVar24 = vandps_avx(ZEXT416((uint)fVar27),auVar28);
  fVar31 = DAT_1804e4524 + auVar24._0_4_;
  auVar34._0_4_ = (float)(int)(in_EDX | 0xfffffff0);
  auVar34._4_12_ = in_ZMM4._4_12_;
  auVar24 = vorps_avx(auVar23,auVar36);
  auVar36 = vmaxss_avx(auVar34,auVar24);
  fVar22 = auVar23._0_4_ + DAT_1804e7a40;
  auVar24 = vandps_avx(ZEXT416((uint)fVar22),auVar28);
  fVar6 = DAT_1804e4524 + auVar24._0_4_;
  auVar24._0_4_ = (float)(int)((in_EDX | 0xfffffff0) - 0x10);
  auVar24._4_12_ = in_ZMM2._4_12_;
  auVar35._0_4_ = (uint)auVar34._0_4_ ^ DAT_1804e1400;
  auVar35._4_4_ = in_ZMM4._4_4_ ^ DAT_1804e1400;
  auVar35._8_4_ = in_ZMM4._8_4_ ^ DAT_1804e1400;
  auVar35._12_4_ = in_ZMM4._12_4_ ^ DAT_1804e1400;
  auVar23 = vmaxss_avx(auVar24,auVar35);
  _Y = auVar34._0_4_ + DAT_1804e7a40;
  auVar24 = vandps_avx(ZEXT416((uint)_Y),auVar28);
  fVar7 = DAT_1804e4524 + auVar24._0_4_;
  iVar17 = -1;
  auVar41 = ZEXT464((uint)DAT_1804e45d8);
  iVar18 = -0x10;
  bVar10 = false;
  auVar38 = ZEXT1664(CONCAT412(DAT_1804e4908,
                               CONCAT48(DAT_1804e4908,CONCAT44(DAT_1804e4908,DAT_1804e4908))));
  fVar30 = in_ZMM2._0_4_;
  auVar37 = ZEXT464((uint)DAT_1804e45d8);
  fVar21 = DAT_1804e8260;
  fVar40 = DAT_1804e4524;
  local_184 = fVar30;
  fVar32 = DAT_1804e7a40;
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
      if (0xf < in_EDX) {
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
LAB_180373ed0:
          bVar13 = 0;
        }
        else {
          if ((cVar3 != '$') || (bVar2 != 0)) {
            bVar20 = false;
            goto LAB_180373ed0;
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
                auVar25 = ZEXT416((uint)(auVar24._0_4_ * DAT_1804e45b4 + DAT_1804e45cc));
                goto joined_r0x000180373f73;
              }
              fVar21 = _hypotf(_X,fVar27);
              auVar25 = ZEXT416((uint)((fVar21 + DAT_1804e8264) * DAT_1804e45b4 + DAT_1804e45cc));
              auVar24 = auVar34;
              fVar21 = DAT_1804e8260;
              fVar32 = DAT_1804e7a40;
            }
            else {
              auVar24 = auVar34;
              fVar21 = _hypotf(_X,fVar27);
              auVar25 = ZEXT416((uint)((fVar21 + DAT_1804e1ef8) * DAT_1804e45b4 + DAT_1804e45cc));
              fVar21 = DAT_1804e8260;
              fVar32 = DAT_1804e7a40;
              if (bVar2 == 0x19) goto LAB_180374009;
            }
LAB_180373f79:
            if (bVar20) {
LAB_180374020:
              auVar34 = auVar37._0_16_;
              if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_18037402b;
            }
          }
          else {
            auVar25 = vmaxss_avx(ZEXT416(auVar33._0_4_),auVar35);
joined_r0x000180373f73:
            auVar24 = ZEXT416((uint)fVar8);
            if (bVar2 != 0x19) goto LAB_180373f79;
LAB_180374009:
            auVar34 = auVar37._0_16_;
            if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_180374020;
            if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_18037402f;
LAB_18037402b:
            auVar34 = vminss_avx(auVar25,auVar34);
            auVar37 = ZEXT1664(auVar34);
          }
LAB_18037402f:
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
              local_184 = (float)uVar4 + DAT_1804e1290;
            }
            bVar10 = (bool)(bVar2 == 0x19 | bVar20);
            auVar28 = auVar25;
          }
        }
      }
      lVar5 = *param_4;
      uVar12 = (ulonglong)(in_EDX * 4 & 0xfc0 | uVar15);
      bVar2 = *(byte *)(lVar5 + 0x15 + uVar12 * 0x18);
      lVar1 = lVar5 + uVar12 * 0x18;
      cVar3 = *(char *)(lVar5 + 0x1b + uVar12 * 0x18);
      if (cVar3 == '$') {
        if (bVar2 != 0) goto LAB_1803740be;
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
LAB_1803740be:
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
              auVar34 = ZEXT416((uint)(auVar34._0_4_ * DAT_1804e45b4 + DAT_1804e45cc));
              goto joined_r0x000180374167;
            }
            fVar21 = _hypotf(_X,fVar22);
            auVar34 = ZEXT416((uint)((fVar21 + DAT_1804e8264) * DAT_1804e45b4 + DAT_1804e45cc));
            fVar21 = DAT_1804e8260;
            fVar32 = DAT_1804e7a40;
          }
          else {
            fVar21 = _hypotf(_X,fVar22);
            auVar34 = ZEXT416((uint)((fVar21 + DAT_1804e1ef8) * DAT_1804e45b4 + DAT_1804e45cc));
            fVar21 = DAT_1804e8260;
            fVar32 = DAT_1804e7a40;
            if (bVar2 == 0x19) goto LAB_18037422c;
          }
LAB_18037416d:
          if (bVar20) {
LAB_18037423f:
            auVar25 = auVar37._0_16_;
            if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_18037424a;
          }
        }
        else {
          auVar34 = vmaxss_avx(ZEXT416(auVar36._0_4_),auVar35);
joined_r0x000180374167:
          if (bVar2 != 0x19) goto LAB_18037416d;
LAB_18037422c:
          auVar25 = auVar37._0_16_;
          if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_18037423f;
          if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_18037424e;
LAB_18037424a:
          auVar25 = vminss_avx(auVar34,auVar25);
          auVar37 = ZEXT1664(auVar25);
        }
LAB_18037424e:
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
            local_184 = (float)uVar4 + DAT_1804e1290;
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
LAB_180374350:
        bVar13 = 0;
      }
      else {
        if ((cVar3 != '$') || (bVar2 != 0)) {
          bVar20 = false;
          goto LAB_180374350;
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
              auVar41 = ZEXT464((uint)(auVar24._0_4_ * DAT_1804e45b4 + DAT_1804e45cc));
              goto joined_r0x0001803743f3;
            }
            fVar21 = _hypotf(_X,_Y);
            auVar41 = ZEXT464((uint)((fVar21 + DAT_1804e8264) * DAT_1804e45b4 + DAT_1804e45cc));
            fVar21 = DAT_1804e8260;
            fVar32 = DAT_1804e7a40;
          }
          else {
            fVar21 = _hypotf(_X,_Y);
            auVar41 = ZEXT464((uint)((fVar21 + DAT_1804e1ef8) * DAT_1804e45b4 + DAT_1804e45cc));
            fVar21 = DAT_1804e8260;
            fVar32 = DAT_1804e7a40;
            if (bVar2 == 0x19) goto LAB_180374489;
          }
LAB_1803743f9:
          if (bVar20) {
LAB_180374499:
            auVar24 = auVar37._0_16_;
            if ((*(byte *)(lVar1 + 0x1d) & 3) != 0) goto LAB_1803744a1;
          }
        }
        else {
          auVar24 = vmaxss_avx(ZEXT416(auVar23._0_4_),auVar35);
          auVar41 = ZEXT1664(auVar24);
joined_r0x0001803743f3:
          if (bVar2 != 0x19) goto LAB_1803743f9;
LAB_180374489:
          auVar24 = auVar37._0_16_;
          if ((bool)((*(byte *)(lVar1 + 0x17) & 0x10) == 0 & bVar20)) goto LAB_180374499;
          if ((*(byte *)(lVar1 + 0x17) & 0x10) == 0) goto LAB_1803744a5;
LAB_1803744a1:
          auVar24 = vminss_avx(auVar41._0_16_,auVar24);
          auVar37 = ZEXT1664(auVar24);
        }
LAB_1803744a5:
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
            local_184 = (float)uVar4 + DAT_1804e1290;
          }
          bVar10 = (bool)(bVar2 == 0x19 | bVar20);
          goto LAB_180373df5;
        }
      }
      auVar41 = ZEXT1664(auVar28);
    }
LAB_180373df5:
    iVar17 = iVar17 + 1;
    iVar18 = iVar18 + 0x10;
    if (iVar18 == 0x20) {
      auVar24 = ZEXT416((uint)((DAT_1804e45d8 - auVar41._0_4_) / DAT_1804e45cc));
      auVar29._0_12_ = ZEXT812(0);
      auVar29._12_4_ = 0;
      auVar33 = vmaxss_avx(auVar29,auVar24);
      auVar36 = ZEXT416((uint)DAT_1804e1290);
      auVar24 = vcmpss_avx(auVar36,auVar24,1);
      auVar24 = vblendvps_avx(auVar33,auVar36,auVar24);
      fVar31 = auVar24._0_4_;
      fVar27 = DAT_1804e16e8;
      if (!bVar10) {
        fVar27 = DAT_1804e1290;
      }
      auVar26._0_4_ = (DAT_1804e45d8 - auVar37._0_4_) / DAT_1804e45cc;
      auVar26._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar33 = vmaxss_avx(auVar29,auVar26);
      auVar24 = vcmpss_avx(auVar36,auVar26,1);
      auVar24 = vblendvps_avx(auVar33,auVar36,auVar24);
      fVar22 = auVar24._0_4_;
      auVar24 = vmaxss_avx(ZEXT416((uint)(fVar22 * fVar22 * (DAT_1804e1fc8 - (fVar22 + fVar22)))),
                           ZEXT416((uint)(fVar27 * fVar31 * fVar31 *
                                                   (DAT_1804e1fc8 - (fVar31 + fVar31)))));
      return (local_184 - fVar30) * auVar24._0_4_ + fVar30;
    }
  } while( true );
}

 (GhidraScript)  
