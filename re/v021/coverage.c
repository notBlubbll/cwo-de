=== FUN_1804b3560 @ 1804b3560  (size 2646) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b3560(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  ulonglong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  float fVar43;
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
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

  fVar30 = *param_4;
  if ((0.0 <= fVar30) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar30 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar30,0) ^ _DAT_1804e15f0) <= (double)(param_2 & 0xffffffff)))
  {
    if ((fVar30 <= 0.0) || ((double)(param_2 & 0xffffffff) + (double)fVar30 <= DAT_1804e7bd0)) {
      local_148 = (longlong)(fVar30 * DAT_1804e4dc4) + (param_2 << 0x20);
    }
    else {
      local_148 = 0xffffffff00000000;
    }
  }
  else {
    local_148 = 0;
  }
  fVar30 = param_4[1];
  if ((0.0 <= fVar30) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar30 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar30,0) ^ _DAT_1804e15f0) <= (double)(param_3 & 0xffffffff)))
  {
    if ((fVar30 <= 0.0) || ((double)(param_3 & 0xffffffff) + (double)fVar30 <= DAT_1804e7bd0)) {
      local_150 = (longlong)(fVar30 * DAT_1804e4dc4) + (param_3 << 0x20);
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
  uVar24 = *(uint *)(param_1 + 0x6000000);
  uVar20 = (ulonglong)uVar24;
  uVar25 = *(uint *)(param_1 + 0x6000004);
  uVar13 = (ulonglong)uVar25;
  uVar7 = (uint)(local_128 >> 0x20);
  uVar9 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar24) {
    uVar9 = uVar24;
  }
  uVar24 = *(int *)(param_1 + 0x6000008) - 1;
  uVar23 = local_148;
  if (0xffffffeeffffffff < local_148) {
    uVar23 = 0xffffffef00000000;
  }
  uVar7 = (uint)(uVar23 + 0x1000000000 >> 0x20);
  if (uVar7 >> 4 <= uVar24) {
    uVar24 = uVar7 >> 4;
  }
  uVar16 = local_150 - 0x1000000000;
  if (local_150 < 0x1000000000) {
    uVar16 = 0;
  }
  uVar7 = (uint)(uVar16 >> 0x20);
  uVar21 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar25) {
    uVar21 = uVar25;
  }
  uVar25 = *(int *)(param_1 + 0x600000c) - 1;
  uVar19 = 0xffffffef00000000;
  if (local_150 < 0xffffffef00000000) {
    uVar19 = local_150;
  }
  uVar19 = uVar19 + 0x1000000000;
  uVar7 = (uint)(uVar19 >> 0x20);
  if (uVar7 >> 4 <= uVar25) {
    uVar25 = uVar7 >> 4;
  }
  local_118[0] = 0.0;
  local_118[1] = 0.0;
  uStack_110 = 0;
  uStack_108 = 0;
  fStack_104 = 0.0;
  uStack_100 = 0;
  uStack_f8 = 0;
  local_170 = param_2;
  if ((uVar9 <= uVar24) && (uVar21 <= uVar25)) {
    local_138 = uVar16 >> 0x24;
    if (uVar16 >> 0x24 <= uVar13) {
      local_138 = uVar13;
    }
    uVar18 = local_128 >> 0x24;
    if (local_128 >> 0x24 <= uVar20) {
      uVar18 = uVar20;
    }
    local_15c = ((uVar24 + (int)uVar18) - uVar9) + 1;
    local_164 = -(int)local_138;
    local_160 = ~uVar25 + uVar21;
    auVar46 = ZEXT1264(ZEXT812(0));
    local_19c = 0.0;
    auVar35 = ZEXT464(DAT_1804e44c0);
    auVar40 = ZEXT464(DAT_1804e7bd8);
    auVar39 = ZEXT464(DAT_1804e45d0);
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1c8 = 0.0;
    local_1a0 = 0.0;
    local_1a4 = 0.0;
    local_1a8 = 0.0;
    local_1ac = 0.0;
    auVar42 = ZEXT1264(ZEXT812(0));
    auVar36 = ZEXT1264(ZEXT812(0));
    local_1b0 = 0.0;
    local_1b4 = 0.0;
    local_1b8 = 0.0;
    local_1bc = 0.0;
    auVar44 = ZEXT1264(ZEXT812(0));
    auVar37 = ZEXT1264(ZEXT812(0));
    auVar45 = ZEXT1264(ZEXT812(0));
    auVar41 = ZEXT1264(ZEXT812(0));
    local_140 = param_3;
    local_130 = uVar23 + 0x1000000000;
    do {
      iVar17 = (int)uVar18;
      uVar23 = uVar18 << 0x24;
      if (uVar18 << 0x24 <= local_128) {
        uVar23 = local_128;
      }
      uVar14 = (ulonglong)(iVar17 * 0x10 + 0x10) << 0x20;
      if (local_130 < uVar14) {
        uVar14 = local_130;
      }
      local_120 = uVar14 - uVar23;
      uVar27 = local_138;
      iVar26 = local_160;
      iVar22 = local_164;
      do {
        if (uVar18 < uVar20) {
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar39 = ZEXT1664(auVar39._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_x ");
          pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000000) - iVar17);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        if (uVar27 < uVar13) {
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar39 = ZEXT1664(auVar39._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_y ");
          pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000004) + iVar22);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        param_3 = local_140;
        param_2 = local_170;
        uVar15 = uVar27 << 0x24;
        if (uVar27 << 0x24 <= uVar16) {
          uVar15 = uVar16;
        }
        uVar20 = (ulonglong)*(uint *)(param_1 + 0x6000000);
        uVar12 = (ulonglong)((int)uVar27 * 0x10 + 0x10) << 0x20;
        if (uVar19 < uVar12) {
          uVar12 = uVar19;
        }
        if ((uVar23 < uVar14) && (uVar15 <= uVar12 && uVar12 - uVar15 != 0)) {
          auVar33._8_8_ = 0;
          auVar33._0_8_ = uVar12 - uVar15;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = local_120;
          puVar1 = (ushort *)
                   (param_1 +
                   ((ulonglong)(uint)((int)uVar27 - (int)uVar13) * 0x800 +
                   (ulonglong)(iVar17 - *(uint *)(param_1 + 0x6000000))) * 0x18);
          fVar30 = auVar40._0_4_ *
                   (float)(SUB168(auVar33 * auVar5,8) << 0x20 | SUB168(auVar33 * auVar5,0) >> 0x20)
                   * auVar35._0_4_;
          fVar30 = fVar30 * fVar30;
          bVar2 = *(byte *)((longlong)puVar1 + 0xd);
          if (((bVar2 & 0xfe) == 2) ||
             (((bVar3 = *(byte *)((longlong)puVar1 + 0xf), bVar3 - 3 < 0x16 || (bVar3 == 0x1c)) ||
              (fVar28 = fVar30, bVar3 == 1)))) {
            fVar28 = auVar39._0_4_ * fVar30;
          }
          auVar44 = ZEXT464((uint)(auVar44._0_4_ + fVar28));
          uVar4 = *puVar1;
          local_118[bVar2] = fVar30 + local_118[bVar2];
          switch((char)puVar1[9]) {
          case '\x01':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b0 = fVar30 + local_1b0;
            }
            local_19c = fVar30 + local_19c;
            local_1a0 = fVar30 * (float)(int)(char)puVar1[5] + local_1a0;
            auVar42 = ZEXT464((uint)(auVar42._0_4_ + fVar30));
            break;
          case '\x02':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b4 = fVar30 + local_1b4;
            }
            local_1c0 = fVar30 + local_1c0;
            local_1a4 = fVar30 * (float)(int)(char)puVar1[5] + local_1a4;
            auVar46 = ZEXT464((uint)(auVar46._0_4_ + fVar30));
            break;
          case '\x03':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b8 = fVar30 + local_1b8;
            }
            local_1c4 = fVar30 + local_1c4;
            local_1a8 = fVar30 * (float)(int)(char)puVar1[5] + local_1a8;
            auVar33 = vmovshdup_avx(auVar46._0_16_);
            auVar33 = vinsertps_avx(auVar46._0_16_,ZEXT416((uint)(fVar30 + auVar33._0_4_)),0x10);
            auVar46 = ZEXT1664(auVar33);
            break;
          case '\x04':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1bc = fVar30 + local_1bc;
            }
            local_1c8 = fVar30 + local_1c8;
            local_1ac = fVar30 * (float)(int)(char)puVar1[5] + local_1ac;
            auVar36 = ZEXT464((uint)(fVar30 + auVar36._0_4_));
          }
          auVar45 = ZEXT464((uint)(auVar45._0_4_ + fVar28 * (float)uVar4));
          auVar37 = ZEXT464((uint)(auVar37._0_4_ + fVar30));
          auVar41 = ZEXT464((uint)(auVar41._0_4_ + fVar30 * (float)(byte)puVar1[6]));
        }
        uVar27 = uVar27 + 1;
        iVar22 = iVar22 + -1;
        iVar26 = iVar26 + 1;
      } while (iVar26 != 0);
      uVar18 = uVar18 + 1;
    } while (local_15c != (int)uVar18);
    fVar30 = auVar37._0_4_;
    if (0.0 < fVar30) {
      fVar28 = local_118[1] / fVar30;
      fVar29 = fStack_104 / fVar30;
      auVar38._8_8_ = uStack_f8;
      auVar38._0_8_ = uStack_100;
      auVar34._4_4_ = fVar30;
      auVar34._0_4_ = fVar30;
      auVar34._8_4_ = fVar30;
      auVar34._12_4_ = fVar30;
      auVar33 = vdivps_avx(auVar38,auVar34);
      auVar35 = ZEXT1664(auVar34);
      auVar36 = ZEXT1664(auVar36._0_16_);
      auVar37 = ZEXT1664(auVar37._0_16_);
      auVar39 = ZEXT1664(auVar33);
      auVar40 = ZEXT864(uStack_110);
      auVar41 = ZEXT1664(CONCAT124(auVar41._4_12_,auVar41._0_4_ / fVar30));
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar44 = ZEXT1664(CONCAT124(auVar45._4_12_,auVar45._0_4_ / auVar44._0_4_));
      auVar45 = ZEXT1664(auVar46._0_16_);
      fVar30 = (float)FUN_1804b9780(param_1,&local_148,&local_150,&local_158,local_188);
      fVar43 = 0.0;
      if (0.0 < fVar30) {
        auVar33 = vdivps_avx(auVar40._0_16_,auVar35._0_16_);
        auVar5 = vmovshdup_avx(auVar33);
        fVar6 = auVar33._0_4_ + auVar5._0_4_;
        if ((0.0 < fVar6) && (fVar6 < DAT_1804e1290)) {
          auVar33 = vminss_avx(ZEXT416((uint)(fVar30 * DAT_1804e7bdc + fVar6)),
                               ZEXT416((uint)DAT_1804e1290));
          fVar30 = (DAT_1804e1290 - auVar33._0_4_) / (DAT_1804e1290 - fVar6);
          fVar28 = fVar30 * fVar28;
          fVar29 = fVar30 * fVar29;
          auVar39 = ZEXT1664(CONCAT412(auVar39._12_4_ * fVar30,
                                       CONCAT48(auVar39._8_4_ * fVar30,
                                                CONCAT44(auVar39._4_4_ * fVar30,
                                                         auVar39._0_4_ * fVar30))));
        }
      }
      auVar40 = ZEXT464((uint)(auVar41._0_4_ + auVar44._0_4_));
      local_178 = auVar36._0_4_ / auVar37._0_4_;
      auVar31._0_4_ = auVar42._0_4_ / auVar37._0_4_;
      auVar31._4_12_ = auVar42._4_12_;
      auVar36 = ZEXT464((uint)DAT_1804e1290);
      auVar33 = vdivps_avx(auVar45._0_16_,auVar35._0_16_);
      auVar5 = vmovshdup_avx(auVar33);
      auVar5 = vinsertps_avx(ZEXT416((uint)((((DAT_1804e1290 - auVar31._0_4_) - auVar33._0_4_) -
                                            auVar5._0_4_) - local_178)),auVar31,0x10);
      _local_188 = vmovlhps_avx(auVar5,auVar33);
      FUN_1804b89e0(param_1,&local_148,&local_150,local_188);
      auVar33 = ZEXT416((uint)local_1b0);
      if ((local_19c <= fVar43) ||
         (fVar30 = (float)local_188._4_4_, (float)local_188._4_4_ <= DAT_1804e16e8)) {
        if (0.0 < local_1c0) {
          auVar33 = ZEXT416((uint)local_1b4);
          local_19c = local_1c0;
          local_1a0 = local_1a4;
          fVar30 = fStack_180;
          if (DAT_1804e16e8 < fStack_180) goto LAB_1804b3e86;
        }
        if (0.0 < local_1c4) {
          auVar33 = ZEXT416((uint)local_1b8);
          local_19c = local_1c4;
          local_1a0 = local_1a8;
          fVar30 = fStack_17c;
          if (DAT_1804e16e8 < fStack_17c) goto LAB_1804b3e86;
        }
        if ((local_1c8 <= 0.0) ||
           (auVar33 = ZEXT416((uint)local_1bc), local_19c = local_1c8, local_1a0 = local_1ac,
           fVar30 = local_178, local_178 <= DAT_1804e16e8)) {
          auVar38 = auVar39._0_16_;
          auVar33 = vmovshdup_avx(auVar38);
          auVar5 = vshufpd_avx(auVar38,auVar38,1);
          auVar38 = vshufps_avx(auVar38,auVar38,0xff);
          auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),
                               ZEXT416((uint)(auVar39._0_4_ + fVar29 + fVar28 + auVar33._0_4_ +
                                              auVar5._0_4_ + auVar38._0_4_)),1);
          vblendvps_avx(auVar40._0_16_,ZEXT416((uint)(auVar40._0_4_ + DAT_1804e1290)),auVar33);
          goto LAB_1804b3ef9;
        }
      }
LAB_1804b3e86:
      auVar5 = vminss_avx(ZEXT416((uint)((fVar30 + DAT_1804e4520) * DAT_1804e4530)),auVar36._0_16_);
      fVar30 = auVar40._0_4_ +
               ((auVar5._0_4_ * DAT_1804e4580 + DAT_1804e4510) * local_1a0) / local_19c;
      auVar32._0_4_ = auVar33._0_4_ / local_19c;
      auVar32._4_12_ = auVar33._4_12_;
      auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar32,1);
      auVar33 = vblendvps_avx(ZEXT416((uint)fVar30),ZEXT416((uint)(fVar30 + auVar36._0_4_)),auVar33)
      ;
      local_158 = param_1;
      FUN_1804b8bd0(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar33._0_8_,&local_158);
      return;
    }
  }
LAB_1804b3ef9:
  local_188 = (undefined1  [8])param_1;
  FUN_1804b8bd0(param_2 & 0xffffffff,param_3 & 0xffffffff);
  return;
}

 (GhidraScript)