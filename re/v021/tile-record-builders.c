=== FUN_18010f140 @ 18010f140  (size 2647) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18010f140(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)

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
  uVar24 = *(uint *)(param_1 + 0x360);
  uVar20 = (ulonglong)uVar24;
  uVar25 = *(uint *)(param_1 + 0x364);
  uVar13 = (ulonglong)uVar25;
  uVar7 = (uint)(local_128 >> 0x20);
  uVar9 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar24) {
    uVar9 = uVar24;
  }
  uVar24 = *(int *)(param_1 + 0x368) - 1;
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
  uVar25 = *(int *)(param_1 + 0x36c) - 1;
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
                              (pbVar10,*(int *)(param_1 + 0x360) - iVar17);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x364);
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
                              (pbVar10,*(int *)(param_1 + 0x364) + iVar22);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x364);
        }
        param_3 = local_140;
        param_2 = local_170;
        uVar15 = uVar27 << 0x24;
        if (uVar27 << 0x24 <= uVar16) {
          uVar15 = uVar16;
        }
        uVar20 = (ulonglong)*(uint *)(param_1 + 0x360);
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
                   ((ulonglong)(iVar17 - *(uint *)(param_1 + 0x360)) +
                   (ulonglong)(uint)((int)uVar27 - (int)uVar13) * 6) * 0x18);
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
      fVar30 = (float)FUN_1801170d0(param_1,&local_148,&local_150,&local_158,local_188);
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
      FUN_180116330(param_1,&local_148,&local_150,local_188);
      auVar33 = ZEXT416((uint)local_1b0);
      if ((local_19c <= fVar43) ||
         (fVar30 = (float)local_188._4_4_, (float)local_188._4_4_ <= DAT_1804e16e8)) {
        if (0.0 < local_1c0) {
          auVar33 = ZEXT416((uint)local_1b4);
          local_19c = local_1c0;
          local_1a0 = local_1a4;
          fVar30 = fStack_180;
          if (DAT_1804e16e8 < fStack_180) goto LAB_18010fa67;
        }
        if (0.0 < local_1c4) {
          auVar33 = ZEXT416((uint)local_1b8);
          local_19c = local_1c4;
          local_1a0 = local_1a8;
          fVar30 = fStack_17c;
          if (DAT_1804e16e8 < fStack_17c) goto LAB_18010fa67;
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
          goto LAB_18010fada;
        }
      }
LAB_18010fa67:
      auVar5 = vminss_avx(ZEXT416((uint)((fVar30 + DAT_1804e4520) * DAT_1804e4530)),auVar36._0_16_);
      fVar30 = auVar40._0_4_ +
               ((auVar5._0_4_ * DAT_1804e4580 + DAT_1804e4510) * local_1a0) / local_19c;
      auVar32._0_4_ = auVar33._0_4_ / local_19c;
      auVar32._4_12_ = auVar33._4_12_;
      auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar32,1);
      auVar33 = vblendvps_avx(ZEXT416((uint)fVar30),ZEXT416((uint)(fVar30 + auVar36._0_4_)),auVar33)
      ;
      local_158 = param_1;
      FUN_180116520(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar33._0_8_,&local_158);
      return;
    }
  }
LAB_18010fada:
  local_188 = (undefined1  [8])param_1;
  FUN_180116520(param_2 & 0xffffffff,param_3 & 0xffffffff);
  return;
}

 (GhidraScript)
=== FUN_180110110 @ 180110110  (size 2720) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180110110(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  float fVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [64];
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];

  dVar15 = (double)param_3;
  dVar11 = dVar15 * DAT_1804e7c88 + DAT_1804e7c90;
  dVar16 = (double)param_2;
  dVar10 = dVar16 * DAT_1804e7c88 + DAT_1804e7c98;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar6 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar11);
  fVar7 = (fVar6 + DAT_1804e1290) * DAT_1804e16e8;
  fVar7 = fVar7 * fVar7;
  fVar6 = param_4 + DAT_1804e4520;
  dVar11 = dVar15 * DAT_1804e50e0 + DAT_1804e7ca0;
  dVar10 = dVar16 * DAT_1804e50e0 + DAT_1804e7ca8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar6 = fVar6 + fVar7;
  fVar7 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar11);
  fVar7 = (DAT_1804e16e8 - param_4) + (fVar7 + DAT_1804e1290) * DAT_1804e16e8;
  dVar12 = dVar15 * DAT_1804e5030;
  dVar11 = dVar12 + DAT_1804e7cb0;
  dVar14 = dVar16 * DAT_1804e5030;
  dVar10 = dVar14 + DAT_1804e7cb8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
      memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
      _DAT_18057fc58 = _DAT_1804e72c0;
      uRam000000018057fc60 = _UNK_1804e72c8;
      uRam000000018057fc68 = _UNK_1804e72d0;
      uRam000000018057fc70 = _UNK_1804e72d8;
      _DAT_18057fc78 = _DAT_1804e72e0;
      uRam000000018057fc80 = _UNK_1804e72e8;
      uRam000000018057fc88 = _UNK_1804e72f0;
      uRam000000018057fc90 = _UNK_1804e72f8;
      _DAT_18057fc98 = _DAT_1804e7300;
      uRam000000018057fca0 = _UNK_1804e7308;
      uRam000000018057fca8 = _UNK_1804e7310;
      uRam000000018057fcb0 = _UNK_1804e7318;
      _DAT_18057fcb8 = _DAT_1804e7320;
      uRam000000018057fcc0 = _UNK_1804e7328;
      uRam000000018057fcc8 = _UNK_1804e7330;
      uRam000000018057fcd0 = _UNK_1804e7338;
      _DAT_18057fcd8 = _DAT_1804e7340;
      uRam000000018057fce0 = _UNK_1804e7348;
      uRam000000018057fce8 = _UNK_1804e7350;
      uRam000000018057fcf0 = _UNK_1804e7358;
      _DAT_18057fcf8 = _DAT_1804e7360;
      uRam000000018057fd00 = _UNK_1804e7368;
      uRam000000018057fd08 = _UNK_1804e7370;
      uRam000000018057fd10 = _UNK_1804e7378;
      _DAT_18057fd18 = _DAT_1804e7380;
      uRam000000018057fd20 = _UNK_1804e7388;
      uRam000000018057fd28 = _UNK_1804e7390;
      uRam000000018057fd30 = _UNK_1804e7398;
      _DAT_18057fd38 = _DAT_1804e73a0;
      uRam000000018057fd40 = _UNK_1804e73a8;
      uRam000000018057fd48 = _UNK_1804e73b0;
      uRam000000018057fd50 = _UNK_1804e73b8;
      DAT_180580158 = _DAT_1804e5000;
      DAT_180580160 = _UNK_1804e5008;
      uRam0000000180580168 = _UNK_1804e5010;
      uRam0000000180580170 = _UNK_1804e5018;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  fVar8 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar11);
  fVar17 = DAT_1804e1290;
  fVar8 = (DAT_1804e1290 + fVar8) * DAT_1804e16e8 * DAT_1804e4538;
  fVar4 = DAT_1804e1290 - fVar7;
  auVar3 = vblendps_avx(ZEXT416((uint)(fVar6 * DAT_1804e4798 + DAT_1804e7cc0)),_DAT_1804e7cf0,0xe);
  auVar18._0_4_ = auVar3._0_4_ * fVar7 + (fVar6 * _DAT_1804e7cd0 + _DAT_1804e7ce0) * fVar4 + fVar8;
  auVar18._4_4_ = auVar3._4_4_ * fVar7 + (fVar6 * _UNK_1804e7cd4 + _UNK_1804e7ce4) * fVar4 + fVar8;
  auVar18._8_4_ = auVar3._8_4_ * fVar7 + (fVar6 * _UNK_1804e7cd8 + _UNK_1804e7ce8) * fVar4 + fVar8;
  auVar18._12_4_ = auVar3._12_4_ * fVar7 + (fVar6 * _UNK_1804e7cdc + _UNK_1804e7cec) * fVar4 + fVar8
  ;
  auVar19 = ZEXT1664(auVar18);
  fVar8 = fVar7 * DAT_1804e4538 + (fVar6 * DAT_1804e45ac + DAT_1804e453c) * fVar4 + fVar8;
  uVar1 = vmovlps_avx(auVar18);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar8;
  if (DAT_1804e4624 < param_5) {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180580178) {
      FUN_1804d5384(&DAT_180580178);
      if (DAT_180580178 == -1) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar5 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
          (&DAT_18057fd58)[lVar5] = bVar2;
          (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
          (&DAT_18057fd59)[lVar5] = bVar2;
          (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar5 = lVar5 + 2;
        } while (lVar5 != 0x200);
        auVar19 = ZEXT1664(auVar19._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
    }
    fVar6 = (float)FUN_1800e2760(&DAT_18057f738,dVar14,dVar12);
    auVar13 = ZEXT464((uint)((fVar6 + DAT_1804e1290) * DAT_1804e4538));
    dVar11 = dVar15 * DAT_1804e5090 + DAT_1804e5098;
    dVar10 = dVar16 * DAT_1804e5090 + DAT_1804e50a0;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180580178) {
      FUN_1804d5384(&DAT_180580178);
      if (DAT_180580178 == -1) {
        memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
        memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
        _DAT_18057fc58 = _DAT_1804e72c0;
        uRam000000018057fc60 = _UNK_1804e72c8;
        uRam000000018057fc68 = _UNK_1804e72d0;
        uRam000000018057fc70 = _UNK_1804e72d8;
        _DAT_18057fc78 = _DAT_1804e72e0;
        uRam000000018057fc80 = _UNK_1804e72e8;
        uRam000000018057fc88 = _UNK_1804e72f0;
        uRam000000018057fc90 = _UNK_1804e72f8;
        _DAT_18057fc98 = _DAT_1804e7300;
        uRam000000018057fca0 = _UNK_1804e7308;
        uRam000000018057fca8 = _UNK_1804e7310;
        uRam000000018057fcb0 = _UNK_1804e7318;
        _DAT_18057fcb8 = _DAT_1804e7320;
        uRam000000018057fcc0 = _UNK_1804e7328;
        uRam000000018057fcc8 = _UNK_1804e7330;
        uRam000000018057fcd0 = _UNK_1804e7338;
        _DAT_18057fcd8 = _DAT_1804e7340;
        uRam000000018057fce0 = _UNK_1804e7348;
        uRam000000018057fce8 = _UNK_1804e7350;
        uRam000000018057fcf0 = _UNK_1804e7358;
        _DAT_18057fcf8 = _DAT_1804e7360;
        uRam000000018057fd00 = _UNK_1804e7368;
        uRam000000018057fd08 = _UNK_1804e7370;
        uRam000000018057fd10 = _UNK_1804e7378;
        _DAT_18057fd18 = _DAT_1804e7380;
        uRam000000018057fd20 = _UNK_1804e7388;
        uRam000000018057fd28 = _UNK_1804e7390;
        uRam000000018057fd30 = _UNK_1804e7398;
        _DAT_18057fd38 = _DAT_1804e73a0;
        uRam000000018057fd40 = _UNK_1804e73a8;
        uRam000000018057fd48 = _UNK_1804e73b0;
        uRam000000018057fd50 = _UNK_1804e73b8;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar5 = 0;
        do {
          bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
          (&DAT_18057fd58)[lVar5] = bVar2;
          (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
          (&DAT_18057fd59)[lVar5] = bVar2;
          (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
          lVar5 = lVar5 + 2;
        } while (lVar5 != 0x200);
        auVar13 = ZEXT1664(auVar13._0_16_);
        auVar19 = ZEXT1664(auVar19._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
    }
    fVar6 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar11);
    fVar7 = (fVar17 + fVar6) * DAT_1804e4538;
    fVar17 = fVar17 - param_5;
    auVar3 = vmaxss_avx(ZEXT416((uint)fVar7),auVar13._0_16_);
    fVar6 = auVar3._0_4_ + DAT_1804e50a8;
    auVar3 = vblendps_avx(ZEXT416((uint)((auVar13._0_4_ + DAT_1804e50a8) - fVar7)),_DAT_1804e7d00,
                          0xe);
    auVar9._0_4_ = param_5 * auVar3._0_4_ + auVar19._0_4_ * fVar17;
    auVar9._4_4_ = param_5 * auVar3._4_4_ + auVar19._4_4_ * fVar17;
    auVar9._8_4_ = param_5 * auVar3._8_4_ + auVar19._8_4_ * fVar17;
    auVar9._12_4_ = param_5 * auVar3._12_4_ + auVar19._12_4_ * fVar17;
    uVar1 = vmovlps_avx(auVar9);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar8 * fVar17 + param_5 * fVar6;
  }
  return param_1;
}

 (GhidraScript)
=== FUN_180117820 @ 180117820  (size 816) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16]
FUN_180117820(longlong param_1,undefined1 (*param_2) [16],uint param_3,uint param_4,float *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  float fVar26;
  undefined1 auVar27 [16];
  ulonglong local_50;
  ulonglong local_48;

  fVar26 = *param_5;
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar26 <= 0.0) || ((double)param_3 + (double)fVar26 <= DAT_1804e7bd0)) {
      local_48 = (longlong)(fVar26 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      local_48 = 0xffffffff00000000;
    }
  }
  else {
    local_48 = 0;
  }
  fVar26 = param_5[1];
  if ((0.0 <= fVar26) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar26 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar26,0) ^ _DAT_1804e15f0) <= (double)param_4)) {
    if ((fVar26 <= 0.0) || ((double)param_4 + (double)fVar26 <= DAT_1804e7bd0)) {
      local_50 = (longlong)(fVar26 * DAT_1804e4dc4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      local_50 = 0xffffffff00000000;
    }
  }
  else {
    local_50 = 0;
  }
  uVar19 = local_48 - 0x1000000000;
  if (local_48 < 0x1000000000) {
    uVar19 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x360);
  uVar15 = (uint)(uVar19 >> 0x20);
  uVar8 = uVar15 >> 4;
  if (uVar15 >> 4 < uVar1) {
    uVar8 = uVar1;
  }
  uVar15 = *(int *)(param_1 + 0x368) - 1;
  uVar20 = local_48;
  if (0xffffffeeffffffff < local_48) {
    uVar20 = 0xffffffef00000000;
  }
  uVar20 = uVar20 + 0x1000000000;
  uVar2 = (uint)(uVar20 >> 0x20);
  if (uVar2 >> 4 <= uVar15) {
    uVar15 = uVar2 >> 4;
  }
  uVar24 = local_50 - 0x1000000000;
  if (local_50 < 0x1000000000) {
    uVar24 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x364);
  uVar21 = (uint)(uVar24 >> 0x20);
  uVar13 = uVar21 >> 4;
  if (uVar21 >> 4 < uVar2) {
    uVar13 = uVar2;
  }
  uVar22 = *(int *)(param_1 + 0x36c) - 1;
  uVar12 = 0xffffffef00000000;
  if (local_50 < 0xffffffef00000000) {
    uVar12 = local_50;
  }
  uVar12 = uVar12 + 0x1000000000;
  uVar18 = (uint)(uVar12 >> 0x20);
  if (uVar18 >> 4 <= uVar22) {
    uVar22 = uVar18 >> 4;
  }
  fVar26 = 0.0;
  *param_2 = ZEXT816(0) << 0x20;
  *(undefined4 *)param_2[1] = 0;
  fVar7 = DAT_1804e7bd8;
  fVar6 = DAT_1804e44c0;
  if ((uVar8 <= uVar15) && (uVar13 <= uVar22)) {
    uVar18 = uVar2;
    if ((ulonglong)uVar2 < uVar24 >> 0x24) {
      uVar18 = uVar21 >> 4;
    }
    uVar17 = uVar19 >> 0x24;
    if (uVar19 >> 0x24 <= (ulonglong)uVar1) {
      uVar17 = (ulonglong)uVar1;
    }
    iVar16 = (int)uVar17;
    fVar26 = 0.0;
    do {
      uVar9 = uVar17 << 0x24;
      if (uVar17 << 0x24 <= uVar19) {
        uVar9 = uVar19;
      }
      uVar23 = (ulonglong)((int)uVar17 * 0x10 + 0x10) << 0x20;
      if (uVar20 < uVar23) {
        uVar23 = uVar20;
      }
      if (uVar9 <= uVar23 && uVar23 - uVar9 != 0) {
        iVar14 = ~uVar22 + uVar13;
        uVar21 = uVar18 - uVar2;
        uVar25 = uVar18 << 4;
        do {
          uVar10 = (ulonglong)uVar25 << 0x20;
          if ((ulonglong)uVar25 << 0x20 <= uVar24) {
            uVar10 = uVar24;
          }
          uVar25 = uVar25 + 0x10;
          uVar11 = (ulonglong)uVar25 << 0x20;
          if (uVar12 < (ulonglong)uVar25 << 0x20) {
            uVar11 = uVar12;
          }
          if (uVar10 <= uVar11 && uVar11 - uVar10 != 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar11 - uVar10;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar23 - uVar9;
            fVar5 = (float)(SUB168(auVar3 * auVar4,8) << 0x20 | SUB168(auVar3 * auVar4,0) >> 0x20) *
                    fVar6 * fVar7;
            fVar5 = fVar5 * fVar5;
            fVar26 = fVar26 + fVar5;
            uVar10 = (ulonglong)
                     *(byte *)(param_1 + 0x12 +
                              ((ulonglong)((int)uVar17 - uVar1) + (ulonglong)uVar21 * 6) * 0x18);
            *(float *)(*param_2 + uVar10 * 4) = fVar5 + *(float *)(*param_2 + uVar10 * 4);
          }
          uVar21 = uVar21 + 1;
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0);
      }
      uVar17 = uVar17 + 1;
    } while (((uVar15 + iVar16) - uVar8) + 1 != (int)uVar17);
    if (0.0 < fVar26) {
      auVar27._4_4_ = fVar26;
      auVar27._0_4_ = fVar26;
      auVar27._8_4_ = fVar26;
      auVar27._12_4_ = fVar26;
      auVar3 = vdivps_avx(*param_2,auVar27);
      *param_2 = auVar3;
      fVar26 = *(float *)param_2[1] / fVar26;
      *(float *)param_2[1] = fVar26;
    }
  }
  FUN_180116330(fVar26,&local_48,&local_50,param_2);
  return param_2;
}

 (GhidraScript)
=== FUN_180117430 @ 180117430  (size 982) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32]
FUN_180117430(longlong param_1,undefined1 (*param_2) [32],uint param_3,uint param_4,float *param_5)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  undefined1 auVar7 [32];
  uint uVar8;
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  ulonglong uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 local_6a;
  undefined1 local_69;
  uint local_68;
  int local_64;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  undefined1 auVar31 [32];

  *param_2 = ZEXT1232(ZEXT812(0));
  *(undefined8 *)param_2[1] = 0;
  fVar9 = DAT_1804e7bd8;
  fVar5 = DAT_1804e44c0;
  fVar28 = *param_5;
  if ((0.0 <= fVar28) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar28 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar28,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar28 <= 0.0) || ((double)param_3 + (double)fVar28 <= DAT_1804e7bd0)) {
      local_48 = (longlong)(fVar28 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      local_48 = 0xffffffff00000000;
    }
  }
  else {
    local_48 = 0;
  }
  fVar28 = param_5[1];
  if ((0.0 <= fVar28) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar28 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar28,0) ^ _DAT_1804e15f0) <= (double)param_4)) {
    if ((fVar28 <= 0.0) || ((double)param_4 + (double)fVar28 <= DAT_1804e7bd0)) {
      local_50 = (longlong)(fVar28 * DAT_1804e4dc4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      local_50 = 0xffffffff00000000;
    }
  }
  else {
    local_50 = 0;
  }
  uVar20 = local_48 - 0x1000000000;
  if (local_48 < 0x1000000000) {
    uVar20 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x360);
  local_60 = (ulonglong)uVar2;
  uVar22 = *(uint *)(param_1 + 0x364);
  uVar16 = (uint)(uVar20 >> 0x20);
  uVar19 = uVar16 >> 4;
  if (uVar16 >> 4 < uVar2) {
    uVar19 = uVar2;
  }
  uVar16 = *(int *)(param_1 + 0x368) - 1;
  uVar21 = local_48;
  if (0xffffffeeffffffff < local_48) {
    uVar21 = 0xffffffef00000000;
  }
  uVar21 = uVar21 + 0x1000000000;
  uVar8 = (uint)(uVar21 >> 0x20);
  if (uVar8 >> 4 <= uVar16) {
    uVar16 = uVar8 >> 4;
  }
  uVar25 = local_50 - 0x1000000000;
  if (local_50 < 0x1000000000) {
    uVar25 = 0;
  }
  uVar8 = (uint)(uVar25 >> 0x20);
  uVar14 = uVar8 >> 4;
  if (uVar8 >> 4 < uVar22) {
    uVar14 = uVar22;
  }
  uVar23 = *(int *)(param_1 + 0x36c) - 1;
  uVar13 = 0xffffffef00000000;
  if (local_50 < 0xffffffef00000000) {
    uVar13 = local_50;
  }
  uVar13 = uVar13 + 0x1000000000;
  uVar26 = (uint)(uVar13 >> 0x20);
  if (uVar26 >> 4 <= uVar23) {
    uVar23 = uVar26 >> 4;
  }
  if ((uVar19 <= uVar16) && (uVar14 <= uVar23)) {
    uVar26 = uVar22;
    if ((ulonglong)uVar22 < uVar25 >> 0x24) {
      uVar26 = uVar8 >> 4;
    }
    uVar18 = uVar20 >> 0x24;
    if (uVar20 >> 0x24 <= local_60) {
      uVar18 = local_60;
    }
    iVar17 = (int)uVar18;
    local_68 = uVar26 - uVar22;
    local_58 = (ulonglong)(uVar26 << 4);
    local_64 = ~uVar23 + uVar14;
    fVar28 = 0.0;
    do {
      uVar10 = uVar18 << 0x24;
      if (uVar18 << 0x24 <= uVar20) {
        uVar10 = uVar20;
      }
      uVar24 = (ulonglong)((int)uVar18 * 0x10 + 0x10) << 0x20;
      if (uVar21 < uVar24) {
        uVar24 = uVar21;
      }
      if (uVar10 <= uVar24 && uVar24 - uVar10 != 0) {
        uVar27 = local_58;
        iVar15 = local_64;
        uVar22 = local_68;
        do {
          uVar11 = uVar27 << 0x20;
          if (uVar27 << 0x20 <= uVar25) {
            uVar11 = uVar25;
          }
          uVar27 = (ulonglong)((int)uVar27 + 0x10);
          uVar12 = uVar27 << 0x20;
          if (uVar13 < uVar27 << 0x20) {
            uVar12 = uVar13;
          }
          if (uVar11 <= uVar12 && uVar12 - uVar11 != 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar12 - uVar11;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar24 - uVar10;
            fVar6 = (float)(SUB168(auVar3 * auVar4,8) << 0x20 | SUB168(auVar3 * auVar4,0) >> 0x20) *
                    fVar5 * fVar9;
            fVar6 = fVar6 * fVar6;
            fVar28 = fVar28 + fVar6;
            uVar11 = (ulonglong)
                     *(byte *)(param_1 + 0xd +
                              ((ulonglong)((int)uVar18 - uVar2) + (ulonglong)uVar22 * 6) * 0x18);
            *(float *)(*param_2 + uVar11 * 4) = fVar6 + *(float *)(*param_2 + uVar11 * 4);
          }
          uVar22 = uVar22 + 1;
          iVar15 = iVar15 + 1;
        } while (iVar15 != 0);
      }
      uVar18 = uVar18 + 1;
    } while (((uVar16 + iVar17) - uVar19) + 1 != (int)uVar18);
    if (0.0 < fVar28) {
      auVar29._4_4_ = fVar28;
      auVar29._0_4_ = fVar28;
      auVar29._8_4_ = fVar28;
      auVar29._12_4_ = fVar28;
      auVar31._16_4_ = fVar28;
      auVar31._0_16_ = auVar29;
      auVar31._20_4_ = fVar28;
      auVar31._24_4_ = fVar28;
      auVar31._28_4_ = fVar28;
      auVar31 = vdivps_avx(*param_2,auVar31);
      *param_2 = auVar31;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = *(ulonglong *)param_2[1];
      auVar3 = vdivps_avx(auVar32,auVar29);
      uVar1 = vmovlps_avx(auVar3);
      *(undefined8 *)param_2[1] = uVar1;
    }
  }
  fVar28 = (float)FUN_1801170d0(param_1,&local_48,&local_50,&local_6a,&local_69);
  if (0.0 < fVar28) {
    uVar1 = *(undefined8 *)(*param_2 + 8);
    fVar5 = (float)uVar1 + *(float *)(*param_2 + 0xc);
    if ((0.0 < fVar5) && (fVar5 < DAT_1804e1290)) {
      auVar3 = vminss_avx(ZEXT416((uint)(fVar28 * DAT_1804e7bdc + fVar5)),
                          ZEXT416((uint)DAT_1804e1290));
      auVar3 = vinsertps_avx(ZEXT416((uint)(DAT_1804e1290 - auVar3._0_4_)),auVar3,0x10);
      auVar4 = vinsertps_avx(ZEXT416((uint)(DAT_1804e1290 - fVar5)),ZEXT416((uint)fVar5),0x10);
      auVar3 = vdivps_avx(auVar3,auVar4);
      auVar4 = vshufps_avx(auVar3,auVar3,0x50);
      auVar7 = vpermpd_avx2(ZEXT1632(auVar4),4);
      auVar33._8_8_ = uVar1;
      auVar33._0_8_ = uVar1;
      auVar33._16_16_ = *(undefined1 (*) [16])(*param_2 + 0x10);
      uVar1 = *(undefined8 *)param_2[1];
      auVar31 = vblendps_avx(auVar33,ZEXT832(*(ulonglong *)*param_2),3);
      *(float *)*param_2 = auVar31._0_4_ * auVar7._0_4_;
      *(float *)(*param_2 + 4) = auVar31._4_4_ * auVar7._4_4_;
      *(float *)(*param_2 + 8) = auVar31._8_4_ * auVar7._8_4_;
      *(float *)(*param_2 + 0xc) = auVar31._12_4_ * auVar7._12_4_;
      *(float *)(*param_2 + 0x10) = auVar31._16_4_ * auVar7._16_4_;
      *(float *)(*param_2 + 0x14) = auVar31._20_4_ * auVar7._20_4_;
      *(float *)(*param_2 + 0x18) = auVar31._24_4_ * auVar7._24_4_;
      *(float *)(*param_2 + 0x1c) = auVar31._28_4_ * auVar7._28_4_;
      fVar28 = auVar3._0_4_;
      auVar30._0_4_ = fVar28 * (float)uVar1;
      auVar30._4_4_ = fVar28 * (float)((ulonglong)uVar1 >> 0x20);
      auVar30._8_4_ = fVar28 * 0.0;
      auVar30._12_4_ = fVar28 * 0.0;
      uVar1 = vmovlps_avx(auVar30);
      *(undefined8 *)param_2[1] = uVar1;
    }
  }
  return param_2;
}

 (GhidraScript)