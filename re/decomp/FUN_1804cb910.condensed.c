// FUN_1804cb910 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804cb910 @ 1804cb910  (size 2652) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804cb910(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  float fVar5;
  uint uVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  undefined1 auVar34 [64];
  float fVar35;
  undefined1 auVar36 [64];
  undefined1 auVar37 [16];
  undefined1 auVar38 [64];
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [64];
  float fVar43;
  undefined1 auVar44 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [64];
  float fVar47;
  undefined1 auVar48 [64];
  float fVar49;
  undefined1 auVar50 [64];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  float local_178;
  ulonglong local_170;
  int local_164;
  int local_160;
  int local_15c;
  longlong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  float local_118 [2];
  ulonglong uStack_110;
  undefined4 uStack_108;
  float fStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  
  fVar33 = *param_4;
  if ((0.0 <= fVar33) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar33 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar33,0) ^ _DAT_1804fb5f0) <= (double)(param_2 & 0xffffffff)))
  {
    if ((fVar33 <= 0.0) || ((double)(param_2 & 0xffffffff) + (double)fVar33 <= DAT_180501d20)) {
      local_148 = (longlong)(fVar33 * DAT_1804fede4) + (param_2 << 0x20);
    }
    else {
      local_148 = 0xffffffff00000000;
    }
  }
  else {
    local_148 = 0;
  }
  fVar33 = param_4[1];
  if ((0.0 <= fVar33) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar33 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar33,0) ^ _DAT_1804fb5f0) <= (double)(param_3 & 0xffffffff)))
  {
    if ((fVar33 <= 0.0) || ((double)(param_3 & 0xffffffff) + (double)fVar33 <= DAT_180501d20)) {
      local_150 = (longlong)(fVar33 * DAT_1804fede4) + (param_3 << 0x20);
    }
    else {
      local_150 = 0xffffffff00000000;
    }
  }
  else {
    local_150 = 0;
  }
  local_128 = local_148 - 0x1000000000;
  if (local_148 < 0x1000000000) {
    local_128 = 0;
  }
  uVar23 = *(uint *)(param_1 + 0x6000000);
  uVar19 = (ulonglong)uVar23;
  uVar24 = *(uint *)(param_1 + 0x6000004);
  uVar12 = (ulonglong)uVar24;
  uVar6 = (uint)(local_128 >> 0x20);
  uVar9 = uVar6 >> 4;
  if (uVar6 >> 4 < uVar23) {
    uVar9 = uVar23;
  }
  uVar23 = *(int *)(param_1 + 0x6000008) - 1;
  uVar22 = local_148;
  if (0xffffffeeffffffff < local_148) {
    uVar22 = 0xffffffef00000000;
  }
  uVar6 = (uint)(uVar22 + 0x1000000000 >> 0x20);
  if (uVar6 >> 4 <= uVar23) {
    uVar23 = uVar6 >> 4;
  }
  uVar15 = local_150 - 0x1000000000;
  if (local_150 < 0x1000000000) {
    uVar15 = 0;
  }
  uVar6 = (uint)(uVar15 >> 0x20);
  uVar20 = uVar6 >> 4;
  if (uVar6 >> 4 < uVar24) {
    uVar20 = uVar24;
  }
  uVar24 = *(int *)(param_1 + 0x600000c) - 1;
  uVar18 = 0xffffffef00000000;
  if (local_150 < 0xffffffef00000000) {
    uVar18 = local_150;
  }
  uVar18 = uVar18 + 0x1000000000;
  uVar6 = (uint)(uVar18 >> 0x20);
  if (uVar6 >> 4 <= uVar24) {
    uVar24 = uVar6 >> 4;
  }
  local_118[0] = 0.0;
  local_118[1] = 0.0;
  uStack_110 = 0;
  uStack_108 = 0;
  fStack_104 = 0.0;
  uStack_100 = 0;
  uStack_f8 = 0;
  local_170 = param_2;
  if ((uVar9 <= uVar23) && (uVar20 <= uVar24)) {
    local_138 = uVar15 >> 0x24;
    if (uVar15 >> 0x24 <= uVar12) {
      local_138 = uVar12;
    }
    uVar17 = local_128 >> 0x24;
    if (local_128 >> 0x24 <= uVar19) {
      uVar17 = uVar19;
    }
    local_15c = ((uVar23 + (int)uVar17) - uVar9) + 1;
    local_164 = -(int)local_138;
    local_160 = ~uVar24 + uVar20;
    auVar52 = ZEXT1664(ZEXT816(0) << 0x40);
    local_19c = 0.0;
    auVar38 = ZEXT464(DAT_1804fe4e4);
    auVar42 = ZEXT464(DAT_180501d28);
    auVar40 = ZEXT464(DAT_1804fe5f0);
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1c8 = 0.0;
    local_1a0 = 0.0;
    local_1a4 = 0.0;
    local_1a8 = 0.0;
    local_1ac = 0.0;
    auVar46 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar36 = ZEXT1664(ZEXT816(0) << 0x40);
    local_1b0 = 0.0;
    local_1b4 = 0.0;
    local_1b8 = 0.0;
    local_1bc = 0.0;
    auVar48 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar34 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar50 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar44 = ZEXT1664(ZEXT816(0) << 0x40);
    local_140 = param_3;
    local_130 = uVar22 + 0x1000000000;
    do {
      iVar16 = (int)uVar17;
      uVar22 = uVar17 << 0x24;
      if (uVar17 << 0x24 <= local_128) {
        uVar22 = local_128;
      }
      uVar13 = (ulonglong)(iVar16 * 0x10 + 0x10) << 0x20;
      if (local_130 < uVar13) {
        uVar13 = local_130;
      }
      local_120 = uVar13 - uVar22;
      uVar26 = local_138;
      iVar25 = local_160;
      iVar21 = local_164;
      do {
        if (uVar17 < uVar19) {
          auVar34 = ZEXT1664(auVar34._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar38 = ZEXT1664(auVar38._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar52 = ZEXT1664(auVar52._0_16_);
          pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_x ");
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000000) - iVar16);
          cVar8 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                            ((basic_ios<char,struct_std::char_traits<char>_> *)
                             (pbVar10 + *(int *)(*(longlong *)pbVar10 + 4)),'\n');
          std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar10,cVar8);
          std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar10);
          uVar12 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        if (uVar26 < uVar12) {
          auVar34 = ZEXT1664(auVar34._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar38 = ZEXT1664(auVar38._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar52 = ZEXT1664(auVar52._0_16_);
          pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_y ");
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000004) + iVar21);
          cVar8 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                            ((basic_ios<char,struct_std::char_traits<char>_> *)
                             (pbVar10 + *(int *)(*(longlong *)pbVar10 + 4)),'\n');
          std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar10,cVar8);
          std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar10);
          uVar12 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        param_3 = local_140;
        param_2 = local_170;
        uVar14 = uVar26 << 0x24;
        if (uVar26 << 0x24 <= uVar15) {
          uVar14 = uVar15;
        }
        uVar19 = (ulonglong)*(uint *)(param_1 + 0x6000000);
        uVar11 = (ulonglong)((int)uVar26 * 0x10 + 0x10) << 0x20;
        if (uVar18 < uVar11) {
          uVar11 = uVar18;
        }
        if ((uVar22 < uVar13) && (uVar14 <= uVar11 && uVar11 - uVar14 != 0)) {
          auVar32._8_8_ = 0;
          auVar32._0_8_ = uVar11 - uVar14;
          auVar45._8_8_ = 0;
          auVar45._0_8_ = local_120;
          puVar1 = (ushort *)
                   (param_1 +
                   ((ulonglong)(uint)((int)uVar26 - (int)uVar12) * 0x800 +
                   (ulonglong)(iVar16 - *(uint *)(param_1 + 0x6000000))) * 0x18);
          fVar33 = auVar42._0_4_ *
                   auVar38._0_4_ *
                   (float)(SUB168(auVar32 * auVar45,8) << 0x20 | SUB168(auVar32 * auVar45,0) >> 0x20
                          );
          fVar33 = fVar33 * fVar33;
          bVar2 = *(byte *)((longlong)puVar1 + 0xd);
          if ((((bVar2 & 0xfe) == 2) ||
              (bVar3 = *(byte *)((longlong)puVar1 + 0xf), bVar3 - 3 < 0x16)) ||
             ((fVar27 = fVar33, bVar3 < 0x21 &&
              ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
            fVar27 = auVar40._0_4_ * fVar33;
          }
          auVar48 = ZEXT464((uint)(auVar48._0_4_ + fVar27));
          uVar4 = *puVar1;
          local_118[bVar2] = fVar33 + local_118[bVar2];
          switch((char)puVar1[9]) {
          case '\x01':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b0 = fVar33 + local_1b0;
            }
            local_19c = fVar33 + local_19c;
            local_1a0 = fVar33 * (float)(int)(char)puVar1[5] + local_1a0;
            auVar46 = ZEXT464((uint)(auVar46._0_4_ + fVar33));
            break;
          case '\x02':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b4 = fVar33 + local_1b4;
            }
            local_1c0 = fVar33 + local_1c0;
            local_1a4 = fVar33 * (float)(int)(char)puVar1[5] + local_1a4;
            auVar52 = ZEXT464((uint)(auVar52._0_4_ + fVar33));
            break;
          case '\x03':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b8 = fVar33 + local_1b8;
            }
            local_1c4 = fVar33 + local_1c4;
            local_1a8 = fVar33 * (float)(int)(char)puVar1[5] + local_1a8;
            auVar32 = vmovshdup_avx(auVar52._0_16_);
            auVar32 = vinsertps_avx(auVar52._0_16_,ZEXT416((uint)(fVar33 + auVar32._0_4_)),0x10);
            auVar52 = ZEXT1664(auVar32);
            break;
          case '\x04':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1bc = fVar33 + local_1bc;
            }
            local_1c8 = fVar33 + local_1c8;
            local_1ac = fVar33 * (float)(int)(char)puVar1[5] + local_1ac;
            auVar36 = ZEXT464((uint)(fVar33 + auVar36._0_4_));
          }
          auVar50 = ZEXT464((uint)(auVar50._0_4_ + fVar27 * (float)uVar4));
          auVar34 = ZEXT464((uint)(auVar34._0_4_ + fVar33));
          auVar44 = ZEXT464((uint)(auVar44._0_4_ + fVar33 * (float)(byte)puVar1[6]));
        }
        uVar26 = uVar26 + 1;
        iVar21 = iVar21 + -1;
        iVar25 = iVar25 + 1;
      } while (iVar25 != 0);
      uVar17 = uVar17 + 1;
    } while (local_15c != (int)uVar17);
    fVar33 = auVar34._0_4_;
    if (0.0 < fVar33) {
      fVar43 = auVar44._0_4_ / fVar33;
      fVar27 = local_118[1] / fVar33;
      fVar28 = fStack_104 / fVar33;
      auVar51._8_8_ = uStack_f8;
      auVar51._0_8_ = uStack_100;
      auVar37._4_4_ = fVar33;
      auVar37._0_4_ = fVar33;
      auVar37._8_4_ = fVar33;
      auVar37._12_4_ = fVar33;
      auVar32 = vdivps_avx(auVar51,auVar37);
      fVar49 = auVar50._0_4_ / auVar48._0_4_;
      fVar35 = auVar36._0_4_;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uStack_110;
      auVar45 = auVar46._0_16_;
      auVar51 = auVar52._0_16_;
      fVar29 = (float)FUN_1804d1d10(param_1,&local_148,&local_150,&local_158,local_188);
      fVar47 = 0.0;
      auVar39 = auVar32;
      if (0.0 < fVar29) {
        auVar41 = vdivps_avx(auVar41,auVar37);
        auVar30 = vmovshdup_avx(auVar41);
        fVar5 = auVar41._0_4_ + auVar30._0_4_;
        if ((0.0 < fVar5) && (fVar5 < DAT_1804fb290)) {
          auVar39 = vminss_avx(ZEXT416((uint)(fVar29 * DAT_180501d2c + fVar5)),
                               ZEXT416((uint)DAT_1804fb290));
          fVar29 = (DAT_1804fb290 - auVar39._0_4_) / (DAT_1804fb290 - fVar5);
          fVar27 = fVar29 * fVar27;
          fVar28 = fVar29 * fVar28;
          auVar39._0_4_ = auVar32._0_4_ * fVar29;
          auVar39._4_4_ = auVar32._4_4_ * fVar29;
          auVar39._8_4_ = auVar32._8_4_ * fVar29;
          auVar39._12_4_ = auVar32._12_4_ * fVar29;
        }
      }
      auVar31 = ZEXT416((uint)(fVar43 + fVar49));
      local_178 = fVar35 / fVar33;
      auVar30._0_4_ = auVar45._0_4_ / fVar33;
      auVar30._4_12_ = auVar45._4_12_;
      auVar41 = ZEXT416((uint)DAT_1804fb290);
      auVar32 = vdivps_avx(auVar51,auVar37);
      auVar45 = vmovshdup_avx(auVar32);
      auVar45 = vinsertps_avx(ZEXT416((uint)((((DAT_1804fb290 - auVar30._0_4_) - auVar32._0_4_) -
                                             auVar45._0_4_) - local_178)),auVar30,0x10);
      _local_188 = vmovlhps_avx(auVar45,auVar32);
      FUN_1804d0f70(param_1,&local_148,&local_150,local_188);
      uVar7 = _fStack_180;
      auVar32 = ZEXT416((uint)local_1b0);
      if ((local_19c <= fVar47) ||
         (fVar33 = (float)local_188._4_4_, (float)local_188._4_4_ <= DAT_1804fb6e8)) {
        if (0.0 < local_1c0) {
          auVar32 = ZEXT416((uint)local_1b4);
          local_19c = local_1c0;
          local_1a0 = local_1a4;
          fVar33 = fStack_180;
          if (DAT_1804fb6e8 < fStack_180) goto LAB_1804cc23d;
        }
        if (0.0 < local_1c4) {
          auVar32 = ZEXT416((uint)local_1b8);
          local_19c = local_1c4;
          local_1a0 = local_1a8;
          fVar33 = fStack_17c;
          if (DAT_1804fb6e8 < fStack_17c) goto LAB_1804cc23d;
        }
        if ((local_1c8 <= 0.0) ||
           (auVar32 = ZEXT416((uint)local_1bc), local_19c = local_1c8, local_1a0 = local_1ac,
           fVar33 = local_178, local_178 <= DAT_1804fb6e8)) {
          auVar32 = vmovshdup_avx(auVar39);
          auVar45 = vshufpd_avx(auVar39,auVar39,1);
          auVar51 = vshufps_avx(auVar39,auVar39,0xff);
          auVar32 = vcmpss_avx(ZEXT416((uint)DAT_1804fb6e8),
                               ZEXT416((uint)(auVar39._0_4_ + fVar28 + fVar27 + auVar32._0_4_ +
                                              auVar45._0_4_ + auVar51._0_4_)),1);
          vblendvps_avx(auVar31,ZEXT416((uint)(auVar31._0_4_ + DAT_1804fb290)),auVar32);
          _fStack_180 = uVar7;
          goto LAB_1804cc2b0;
        }
      }
LAB_1804cc23d:
      auVar45 = vminss_avx(ZEXT416((uint)((fVar33 + DAT_1804fe540) * DAT_1804fe550)),auVar41);
      fVar33 = auVar31._0_4_ +
               ((auVar45._0_4_ * DAT_1804fe5a0 + DAT_1804fe530) * local_1a0) / local_19c;
      auVar31._0_4_ = auVar32._0_4_ / local_19c;
      auVar31._4_12_ = auVar32._4_12_;
      auVar32 = vcmpss_avx(ZEXT416((uint)DAT_1804fb6e8),auVar31,1);
      auVar32 = vblendvps_avx(ZEXT416((uint)fVar33),ZEXT416((uint)(fVar33 + auVar41._0_4_)),auVar32)
      ;
      local_158 = param_1;
      FUN_1804d1160(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar32._0_8_,&local_158);
      return;
    }
  }
LAB_1804cc2b0:
  local_188 = (undefined1  [8])param_1;
  FUN_1804d1160(param_2 & 0xffffffff,param_3 & 0xffffffff);
  return;
}

