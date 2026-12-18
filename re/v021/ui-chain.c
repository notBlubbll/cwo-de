=== FUN_1803061b0 @ 1803061b0  (size 567) === (GhidraScript)

void FUN_1803061b0(longlong param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined4 local_7c;
  undefined4 local_78;

  if (3 < param_5 - 3U) {
    if (3 < param_6 - 3U) {
      iVar2 = *(int *)(param_1 + 0x64134);
      iVar3 = *(int *)(param_1 + 0x64138);
      iVar4 = *(int *)(param_1 + 0x6413c);
      uVar11 = param_4 + 1;
      local_78 = (iVar3 * uVar11 + param_3 + 3) * iVar2 + param_2 + 3;
      local_7c = (iVar3 * param_4 + param_3 + 3) * iVar2 + param_2 + 3;
      uVar8 = 3;
      do {
        uVar14 = ~uVar8 + param_5;
        if (uVar8 <= ~uVar8 + param_5) {
          uVar14 = uVar8;
        }
        uVar7 = uVar8 + param_2;
        if ((int)uVar7 < iVar2) {
          uVar15 = 3;
          uVar13 = local_78;
          uVar10 = local_7c;
          uVar12 = param_6 - 4;
          do {
            uVar9 = (uint)uVar15;
            uVar6 = uVar9;
            if (uVar12 < uVar9) {
              uVar6 = uVar12;
            }
            if ((7 < uVar6 + uVar14) && (uVar9 = uVar9 + param_3, (int)uVar9 < iVar3)) {
              if (-1 < (int)(uVar9 | uVar7 | param_4) && (int)param_4 < iVar4) {
                *(undefined2 *)(param_1 + 0x64140 + (ulonglong)uVar10 * 3) = 0x202;
                *(undefined1 *)(param_1 + 0x64142 + (ulonglong)uVar10 * 3) = 2;
                if (0x1ffff < uVar10) goto LAB_1803063ef;
                bVar5 = (byte)uVar10 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0xc4140 + (ulonglong)(uVar10 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (-1 < (int)(uVar9 | uVar7 | uVar11) && (int)uVar11 < iVar4) {
                *(undefined2 *)(param_1 + 0x64140 + (ulonglong)uVar13 * 3) = 0x202;
                *(undefined1 *)(param_1 + 0x64142 + (ulonglong)uVar13 * 3) = 2;
                if (0x1ffff < uVar13) {
LAB_1803063ef:
                    /* WARNING: Subroutine does not return */
                  FUN_1801345c0();
                }
                bVar5 = (byte)uVar13 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0xc4140 + (ulonglong)(uVar13 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
            }
            uVar15 = uVar15 + 1;
            uVar13 = uVar13 + iVar2;
            uVar10 = uVar10 + iVar2;
            uVar12 = uVar12 - 1;
          } while (param_6 - 3U != uVar15);
        }
        uVar8 = uVar8 + 1;
        local_78 = local_78 + 1;
        local_7c = local_7c + 1;
      } while (uVar8 != param_5 - 3U);
    }
  }
  return;
}

 (GhidraScript)
=== FUN_180307c60 @ 180307c60  (size 135) === (GhidraScript)

byte FUN_180307c60(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;

  cVar2 = FUN_1803908d0(param_1 + 0x64130,0);
  bVar4 = 0;
  if (cVar2 != '\0') {
    iVar5 = _Mtx_lock(param_1 + 0xc8198);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar1 = *(undefined8 *)(param_1 + 0xc8160);
    _Mtx_unlock(param_1 + 0xc8198);
    bVar3 = FUN_180307810(param_1,param_1 + 0xc8218,uVar1);
    LOCK();
    bVar4 = *(byte *)(param_1 + 9);
    *(byte *)(param_1 + 9) = bVar3 ^ 1;
    UNLOCK();
  }
  return bVar4;
}

 (GhidraScript)
=== FUN_180306fe0 @ 180306fe0  (size 9) === (GhidraScript)

void FUN_180306fe0(longlong param_1)

{
  FUN_18030a540(param_1 + 0x70);
  return;
}

 (GhidraScript)
=== FUN_1802d36d0 @ 1802d36d0  (size 163) === (GhidraScript)

void FUN_1802d36d0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;

  FUN_18030a150();
  FUN_1801b8dd0(param_1 + 0x12c378);
  FUN_1801b8dd0(param_1 + 0x1905e8);
  *(undefined1 *)(param_1 + 0x1f4882) = 0;
  lVar3 = *(longlong *)(param_1 + 0x1f4878);
  if (lVar3 != 0) {
    lVar5 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x1f4858 + lVar5);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 < DAT_1807176e8) {
        if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) ==
             0) && (*(int *)(DAT_18071c2c8 + uVar4 * 4) != -1)) {
          *(undefined4 *)(DAT_18071c2c8 + uVar4 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
          *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
          UNLOCK();
        }
      }
      lVar5 = lVar5 + 4;
    } while (lVar3 << 2 != lVar5);
  }
  return;
}

 (GhidraScript)
=== FUN_180259ee0 @ 180259ee0  (size 7156) === (GhidraScript)

/* WARNING: Removing unreachable block (ram,0x00018025a8dc) */
/* WARNING: Removing unreachable block (ram,0x00018025a8eb) */
/* WARNING: Removing unreachable block (ram,0x00018025a8fe) */
/* WARNING: Removing unreachable block (ram,0x00018025a911) */
/* WARNING: Removing unreachable block (ram,0x00018025a91e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180259ee0(longlong param_1,uint param_2,char param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ulonglong uVar14;
  char cVar15;
  uint uVar16;
  undefined4 uVar17;
  basic_ostream<char,std::char_traits<char>_> *this;
  size_t sVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  int iVar21;
  byte bVar22;
  size_t sVar23;
  longlong lVar24;
  int iVar25;
  int iVar26;
  char *pcVar27;
  char cVar28;
  ulonglong uVar29;
  int iVar31;
  undefined1 auVar30 [16];
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined1 auVar56 [64];
  undefined1 auVar61 [16];
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 *puVar66;
  undefined8 uVar67;
  undefined1 local_118 [3];
  undefined1 uStack_115;
  byte abStack_114 [4];
  undefined4 uStack_110;
  byte abStack_10c [4];
  byte abStack_108 [4];
  byte abStack_104 [4];
  byte abStack_100 [4];
  byte abStack_fc [4];
  ulonglong local_f8;
  char local_e1;
  ulonglong local_e0;
  undefined4 local_d8;
  int local_d4;
  longlong local_d0;
  undefined1 auVar62 [64];

  if ((((param_2 == *(uint *)(param_1 + 0xc8248)) && (param_3 == *(char *)(param_1 + 0xc824c))) &&
      (param_4 == *(int *)(param_1 + 0xc8250))) &&
     ((param_5 == *(int *)(param_1 + 0xc8254) && (param_6 == *(int *)(param_1 + 0xc8258))))) {
    return;
  }
  *(uint *)(param_1 + 0xc8248) = param_2;
  *(char *)(param_1 + 0xc824c) = param_3;
  *(int *)(param_1 + 0xc8250) = param_4;
  *(int *)(param_1 + 0xc8254) = param_5;
  *(int *)(param_1 + 0xc8258) = param_6;
  local_e1 = param_3;
  local_d4 = param_4;
  this = (basic_ostream<char,std::char_traits<char>_> *)
         FUN_1800a4660(cout_exref,"updating character_creation_widget");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (this + *(int *)(*(longlong *)this + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(this,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(this);
  lVar1 = param_1 + 0x70;
  uVar16 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x7c);
  if (0 < (int)uVar16) {
    memset((void *)(param_1 + 0x80),0,(ulonglong)uVar16 * 3);
  }
  memset((void *)(param_1 + 0x60080),0,0x4000);
  auVar30._4_4_ = DAT_1804f8190;
  auVar30._0_4_ = DAT_1804f8190;
  auVar30._8_4_ = DAT_1804f8190;
  auVar30._12_4_ = DAT_1804f8190;
  uVar67 = vmovlps_avx(auVar30);
  uStack_110 = 0x42fe0000;
  _local_118 = uVar67;
  puVar66 = local_118;
  FUN_180306fe0(param_1,0,0,0,*(undefined4 *)(param_1 + 0xc8240),*(undefined4 *)(param_1 + 0xc8244),
                local_118);
  auVar61._4_4_ = DAT_1804e4f54;
  auVar61._0_4_ = DAT_1804e4f54;
  auVar61._8_4_ = DAT_1804e4f54;
  auVar61._12_4_ = DAT_1804e4f54;
  auVar62 = ZEXT1664(auVar61);
  _local_118 = vmovlps_avx(auVar61);
  uStack_110 = 0x437f0000;
  uVar67 = CONCAT44((int)((ulonglong)puVar66 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x52,lVar1,5,5,2,uVar67,local_118);
  auVar64 = ZEXT1664((undefined1  [16])0x0);
  auVar30 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_1805c01dc);
  iVar21 = DAT_1805c0334 + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x41,lVar1,iVar21,5,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c02f0;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x43,lVar1,iVar25 + iVar21,5,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c02f8;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x45,lVar1,iVar26 + iVar25 + iVar21,5,2,uVar67,local_118);
  auVar65 = ZEXT1664(_DAT_1805c01dc);
  auVar63 = ZEXT864(DAT_1804f7e60);
  local_e0 = DAT_1804f7e60;
  local_d8 = 0x437f0000;
  if (param_2 < 0x10) {
    pcVar27 = (&PTR_DAT_1804fc340)[param_2];
  }
  else {
    pcVar27 = "unknown";
  }
  local_d0 = param_1;
  sVar18 = strlen(pcVar27);
  uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
  auVar61 = auVar63._0_16_;
  auVar30 = auVar62._0_16_;
  _local_118 = ZEXT1232(ZEXT812(0));
  local_f8 = 0;
  if (sVar18 != 0) {
    auVar13 = vpcmpeqd_avx(auVar65._0_16_,auVar64._0_16_);
    uVar20 = vmovmskps_avx(auVar13);
    bVar22 = (byte)uVar20 ^ 0xf;
    sVar23 = 0;
    do {
      uVar14 = local_f8;
      if (local_f8 + 1 < 0x20) {
        cVar15 = pcVar27[sVar23];
        cVar28 = cVar15 + -0x20;
        if (0x19 < (byte)(cVar15 + 0x9fU)) {
          cVar28 = cVar15;
        }
        local_f8 = local_f8 + 1;
        local_118[uVar14] = cVar28;
        local_118[uVar14 + 1] = 0;
      }
      uVar14 = local_f8;
      sVar23 = sVar23 + 1;
    } while (sVar18 != sVar23);
    if (local_f8 != 0) {
      iVar21 = 0x50;
      if ((byte)((((byte)uVar20 ^ 0xf) & 2) >> 1 & bVar22 >> 2 & bVar22 >> 3 & bVar22) != 0) {
        if (local_f8 < 8) {
          uVar19 = 0;
          iVar21 = 0;
LAB_18025a62c:
          do {
            iVar21 = iVar21 + *(int *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar19] * 4);
            uVar19 = uVar19 + 1;
LAB_18025a63c:
          } while (local_f8 != uVar19);
        }
        else {
          if (local_f8 < 0x20) {
            iVar21 = 0;
            uVar29 = 0;
LAB_18025a55c:
            uVar19 = local_f8 & 0xfffffffffffffff8;
            iVar25 = 0;
            iVar26 = 0;
            iVar33 = 0;
            iVar31 = 0;
            iVar37 = 0;
            iVar32 = 0;
            iVar42 = 0;
            do {
              auVar61 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4)) |
                        ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar29] * 4));
              auVar30 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4));
              iVar21 = auVar61._0_4_ + iVar21;
              iVar25 = auVar61._4_4_ + iVar25;
              iVar26 = auVar61._8_4_ + iVar26;
              iVar33 = auVar61._12_4_ + iVar33;
              iVar31 = auVar30._0_4_ + iVar31;
              iVar37 = auVar30._4_4_ + iVar37;
              iVar32 = auVar30._8_4_ + iVar32;
              iVar42 = auVar30._12_4_ + iVar42;
              uVar29 = uVar29 + 8;
            } while (uVar19 != uVar29);
            auVar3._0_4_ = iVar21 + iVar31;
            auVar3._4_4_ = iVar25 + iVar37;
            auVar3._8_4_ = iVar26 + iVar32;
            auVar3._12_4_ = iVar33 + iVar42;
            auVar30 = vpshufd_avx(auVar3,0xee);
            auVar4._0_4_ = auVar3._0_4_ + auVar30._0_4_;
            auVar4._4_4_ = auVar3._4_4_ + auVar30._4_4_;
            auVar4._8_4_ = auVar3._8_4_ + auVar30._8_4_;
            auVar4._12_4_ = auVar3._12_4_ + auVar30._12_4_;
            auVar30 = vpshufd_avx(auVar4,0x55);
            iVar21 = auVar4._0_4_ + auVar30._0_4_;
            goto LAB_18025a63c;
          }
          uVar19 = local_f8 & 0xffffffffffffffe0;
          iVar21 = 0;
          iVar26 = 0;
          iVar31 = 0;
          iVar32 = 0;
          iVar34 = 0;
          iVar36 = 0;
          iVar39 = 0;
          iVar41 = 0;
          uVar29 = 0;
          iVar25 = 0;
          iVar33 = 0;
          iVar37 = 0;
          iVar42 = 0;
          iVar44 = 0;
          iVar46 = 0;
          iVar48 = 0;
          iVar50 = 0;
          auVar64 = ZEXT1664((undefined1  [16])0x0);
          auVar65 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar61 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar29] * 4));
            auVar30 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4));
            iVar21 = auVar61._0_4_ + iVar21;
            iVar26 = auVar61._4_4_ + iVar26;
            iVar31 = auVar61._8_4_ + iVar31;
            iVar32 = auVar61._12_4_ + iVar32;
            iVar34 = auVar30._0_4_ + iVar34;
            iVar36 = auVar30._4_4_ + iVar36;
            iVar39 = auVar30._8_4_ + iVar39;
            iVar41 = auVar30._12_4_ + iVar41;
            auVar61 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29 - 4] * 4));
            auVar30 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29] * 4));
            iVar25 = auVar61._0_4_ + iVar25;
            iVar33 = auVar61._4_4_ + iVar33;
            iVar37 = auVar61._8_4_ + iVar37;
            iVar42 = auVar61._12_4_ + iVar42;
            iVar44 = auVar30._0_4_ + iVar44;
            iVar46 = auVar30._4_4_ + iVar46;
            iVar48 = auVar30._8_4_ + iVar48;
            iVar50 = auVar30._12_4_ + iVar50;
            auVar61 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[uVar29] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_108[uVar29] * 4));
            auVar30 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[uVar29] * 4));
            iVar35 = auVar61._0_4_ + auVar64._0_4_;
            iVar52 = auVar61._4_4_ + auVar64._4_4_;
            iVar38 = auVar61._8_4_ + auVar64._8_4_;
            iVar53 = auVar61._12_4_ + auVar64._12_4_;
            iVar40 = auVar30._0_4_ + auVar64._16_4_;
            iVar54 = auVar30._4_4_ + auVar64._20_4_;
            iVar43 = auVar30._8_4_ + auVar64._24_4_;
            iVar55 = auVar30._12_4_ + auVar64._28_4_;
            auVar64 = ZEXT3264(CONCAT428(iVar55,CONCAT424(iVar43,CONCAT420(iVar54,CONCAT416(iVar40,
                                                  CONCAT412(iVar53,CONCAT48(iVar38,CONCAT44(iVar52,
                                                  iVar35))))))));
            auVar61 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[uVar29] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_100[uVar29] * 4));
            auVar30 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[uVar29] * 4));
            iVar45 = auVar61._0_4_ + auVar65._0_4_;
            iVar57 = auVar61._4_4_ + auVar65._4_4_;
            iVar47 = auVar61._8_4_ + auVar65._8_4_;
            iVar58 = auVar61._12_4_ + auVar65._12_4_;
            iVar49 = auVar30._0_4_ + auVar65._16_4_;
            iVar59 = auVar30._4_4_ + auVar65._20_4_;
            iVar51 = auVar30._8_4_ + auVar65._24_4_;
            iVar60 = auVar30._12_4_ + auVar65._28_4_;
            auVar65 = ZEXT3264(CONCAT428(iVar60,CONCAT424(iVar51,CONCAT420(iVar59,CONCAT416(iVar49,
                                                  CONCAT412(iVar58,CONCAT48(iVar47,CONCAT44(iVar57,
                                                  iVar45))))))));
            uVar29 = uVar29 + 0x20;
          } while (uVar19 != uVar29);
          auVar13._0_4_ = iVar45 + iVar35 + iVar25 + iVar21 + iVar49 + iVar40 + iVar44 + iVar34;
          auVar13._4_4_ = iVar57 + iVar52 + iVar33 + iVar26 + iVar59 + iVar54 + iVar46 + iVar36;
          auVar13._8_4_ = iVar47 + iVar38 + iVar37 + iVar31 + iVar51 + iVar43 + iVar48 + iVar39;
          auVar13._12_4_ = iVar58 + iVar53 + iVar42 + iVar32 + iVar60 + iVar55 + iVar50 + iVar41;
          auVar30 = vpshufd_avx(auVar13,0xee);
          auVar2._0_4_ = auVar13._0_4_ + auVar30._0_4_;
          auVar2._4_4_ = auVar13._4_4_ + auVar30._4_4_;
          auVar2._8_4_ = auVar13._8_4_ + auVar30._8_4_;
          auVar2._12_4_ = auVar13._12_4_ + auVar30._12_4_;
          auVar30 = vpshufd_avx(auVar2,0x55);
          iVar21 = auVar2._0_4_ + auVar30._0_4_;
          if (local_f8 != uVar19) {
            uVar29 = uVar19;
            if ((local_f8 & 0x18) != 0) goto LAB_18025a55c;
            goto LAB_18025a62c;
          }
        }
        iVar21 = 0x50 - ((iVar21 - (iVar21 + 1 >> 0x1f)) + 1 >> 1);
      }
      uVar29 = 0;
      auVar64 = ZEXT1664((undefined1  [16])0x0);
      do {
        bVar22 = local_118[uVar29];
        uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
        auVar62 = ZEXT1664(auVar62._0_16_);
        auVar63 = ZEXT1664(auVar63._0_16_);
        auVar64 = ZEXT1664(auVar64._0_16_);
        FUN_1801e2840(&DAT_1805801dc,(ulonglong)bVar22,lVar1,iVar21,5,2,uVar67,&local_e0);
        uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
        auVar61 = auVar63._0_16_;
        auVar30 = auVar62._0_16_;
        auVar13 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
        iVar25 = 0;
        if ((((SUB161(auVar13 >> 0x1f,0) & 1) == 0 && (SUB161(auVar13 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar13 >> 0x5f,0) & 1) == 0) && -1 < auVar13[0xf]) {
          iVar25 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar22 * 4);
        }
        iVar21 = iVar21 + iVar25;
        uVar29 = uVar29 + 1;
      } while (uVar14 != uVar29);
    }
  }
  uVar67 = vmovlps_avx(auVar30);
  uStack_110 = 0x437f0000;
  _local_118 = uVar67;
  uVar67 = CONCAT44(uVar17,3);
  auVar62 = ZEXT1664(auVar30);
  auVar64 = ZEXT1664(auVar61);
  FUN_1801e2840(&DAT_1805801dc,0x47,lVar1,5,0x14,2,uVar67,local_118);
  auVar63 = ZEXT1664((undefined1  [16])0x0);
  auVar30 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_1805c01dc);
  iVar21 = DAT_1805c0308 + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x45,lVar1,iVar21,0x14,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0300;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x4e,lVar1,iVar25 + iVar21,0x14,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c0324;
  }
  iVar26 = iVar26 + iVar25 + iVar21;
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x44,lVar1,iVar26,0x14,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar21 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar21 = DAT_1805c02fc;
  }
  iVar21 = iVar21 + iVar26;
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x45,lVar1,iVar21,0x14,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0300;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x52,lVar1,iVar25 + iVar21,0x14,2,uVar67,local_118);
  uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
  auVar61 = auVar64._0_16_;
  auVar30 = auVar62._0_16_;
  local_e0 = auVar64._0_8_;
  local_d8 = 0x437f0000;
  param_2 = param_2 - 1;
  auVar65 = ZEXT1664((undefined1  [16])0x0);
  local_118[0] = 0x4d;
  if ((param_2 & 0xfffffff1) == 0) {
    local_118[0] = 0x46;
  }
  local_f8 = 1;
  stack0xfffffffffffffeea = auVar65._2_30_;
  local_118[1] = 0;
  local_f8 = 2;
  local_f8 = 3;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_118[2] = (param_2 & 0xfffffff1) == 0 | 0x4c;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_115 = 0;
  local_f8 = 4;
  if ((param_2 & 0xfffffff1) == 0) {
    local_f8 = 5;
    local_f8 = 6;
  }
  uVar14 = local_f8;
  if (local_f8 != 0) {
    auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
    uVar17 = vmovmskps_avx(auVar30);
    bVar22 = (byte)uVar17 ^ 0xf;
    iVar21 = 0x50;
    if ((byte)((((byte)uVar17 ^ 0xf) & 2) >> 1 & bVar22 >> 2 & bVar22 >> 3 & bVar22) != 0) {
      if (local_f8 < 8) {
        uVar29 = 0;
        iVar21 = 0;
LAB_18025ae3c:
        do {
          iVar21 = iVar21 + *(int *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar29] * 4);
          uVar29 = uVar29 + 1;
LAB_18025ae4c:
        } while (local_f8 != uVar29);
      }
      else {
        if (local_f8 < 0x20) {
          iVar21 = 0;
          lVar24 = 0;
          uVar29 = 0;
          iVar25 = 0;
          iVar26 = 0;
          iVar33 = 0;
          iVar31 = 0;
          iVar37 = 0;
          iVar32 = 0;
          iVar42 = 0;
          do {
            auVar61 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[lVar24] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[lVar24] * 4));
            auVar30 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[lVar24] * 4));
            iVar21 = auVar61._0_4_ + iVar21;
            iVar25 = auVar61._4_4_ + iVar25;
            iVar26 = auVar61._8_4_ + iVar26;
            iVar33 = auVar61._12_4_ + iVar33;
            iVar31 = auVar30._0_4_ + iVar31;
            iVar37 = auVar30._4_4_ + iVar37;
            iVar32 = auVar30._8_4_ + iVar32;
            iVar42 = auVar30._12_4_ + iVar42;
            lVar24 = lVar24 + 8;
          } while (lVar24 != 0);
          auVar7._0_4_ = iVar21 + iVar31;
          auVar7._4_4_ = iVar25 + iVar37;
          auVar7._8_4_ = iVar26 + iVar32;
          auVar7._12_4_ = iVar33 + iVar42;
          auVar30 = vpshufd_avx(auVar7,0xee);
          auVar8._0_4_ = auVar7._0_4_ + auVar30._0_4_;
          auVar8._4_4_ = auVar7._4_4_ + auVar30._4_4_;
          auVar8._8_4_ = auVar7._8_4_ + auVar30._8_4_;
          auVar8._12_4_ = auVar7._12_4_ + auVar30._12_4_;
          auVar30 = vpshufd_avx(auVar8,0x55);
          iVar21 = auVar8._0_4_ + auVar30._0_4_;
          goto LAB_18025ae4c;
        }
        uVar29 = 0;
        iVar21 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar33 = 0;
        iVar31 = 0;
        iVar37 = 0;
        iVar32 = 0;
        iVar42 = 0;
        lVar24 = 0;
        auVar63 = ZEXT1664((undefined1  [16])0x0);
        auVar56 = ZEXT1664((undefined1  [16])0x0);
        do {
          auVar61 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[lVar24] * 4)) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[lVar24] * 4));
          auVar30 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[lVar24] * 4));
          iVar21 = auVar61._0_4_ + iVar21;
          iVar25 = auVar61._4_4_ + iVar25;
          iVar26 = auVar61._8_4_ + iVar26;
          iVar33 = auVar61._12_4_ + iVar33;
          iVar31 = auVar30._0_4_ + iVar31;
          iVar37 = auVar30._4_4_ + iVar37;
          iVar32 = auVar30._8_4_ + iVar32;
          iVar42 = auVar30._12_4_ + iVar42;
          auVar61 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[lVar24] * 4)) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[lVar24 + -4] * 4));
          auVar30 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[lVar24] * 4));
          iVar34 = auVar61._0_4_ + auVar65._0_4_;
          iVar46 = auVar61._4_4_ + auVar65._4_4_;
          iVar41 = auVar61._8_4_ + auVar65._8_4_;
          iVar45 = auVar61._12_4_ + auVar65._12_4_;
          iVar38 = auVar30._0_4_ + auVar65._16_4_;
          iVar58 = auVar30._4_4_ + auVar65._20_4_;
          iVar54 = auVar30._8_4_ + auVar65._24_4_;
          iVar51 = auVar30._12_4_ + auVar65._28_4_;
          auVar65 = ZEXT3264(CONCAT428(iVar51,CONCAT424(iVar54,CONCAT420(iVar58,CONCAT416(iVar38,
                                                  CONCAT412(iVar45,CONCAT48(iVar41,CONCAT44(iVar46,
                                                  iVar34))))))));
          auVar61 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[lVar24] * 4)) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_108[lVar24] * 4));
          auVar30 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[lVar24] * 4));
          iVar44 = auVar61._0_4_ + auVar63._0_4_;
          iVar39 = auVar61._4_4_ + auVar63._4_4_;
          iVar50 = auVar61._8_4_ + auVar63._8_4_;
          iVar52 = auVar61._12_4_ + auVar63._12_4_;
          iVar47 = auVar30._0_4_ + auVar63._16_4_;
          iVar40 = auVar30._4_4_ + auVar63._20_4_;
          iVar59 = auVar30._8_4_ + auVar63._24_4_;
          iVar55 = auVar30._12_4_ + auVar63._28_4_;
          auVar63 = ZEXT3264(CONCAT428(iVar55,CONCAT424(iVar59,CONCAT420(iVar40,CONCAT416(iVar47,
                                                  CONCAT412(iVar52,CONCAT48(iVar50,CONCAT44(iVar39,
                                                  iVar44))))))));
          auVar61 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[lVar24] * 4)) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_100[lVar24] * 4));
          auVar30 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[lVar24] * 4));
          iVar36 = auVar61._0_4_ + auVar56._0_4_;
          iVar48 = auVar61._4_4_ + auVar56._4_4_;
          iVar35 = auVar61._8_4_ + auVar56._8_4_;
          iVar57 = auVar61._12_4_ + auVar56._12_4_;
          iVar53 = auVar30._0_4_ + auVar56._16_4_;
          iVar49 = auVar30._4_4_ + auVar56._20_4_;
          iVar43 = auVar30._8_4_ + auVar56._24_4_;
          iVar60 = auVar30._12_4_ + auVar56._28_4_;
          auVar56 = ZEXT3264(CONCAT428(iVar60,CONCAT424(iVar43,CONCAT420(iVar49,CONCAT416(iVar53,
                                                  CONCAT412(iVar57,CONCAT48(iVar35,CONCAT44(iVar48,
                                                  iVar36))))))));
          lVar24 = lVar24 + 0x20;
        } while (lVar24 != 0);
        auVar5._0_4_ = iVar36 + iVar44 + iVar34 + iVar21 + iVar53 + iVar47 + iVar38 + iVar31;
        auVar5._4_4_ = iVar48 + iVar39 + iVar46 + iVar25 + iVar49 + iVar40 + iVar58 + iVar37;
        auVar5._8_4_ = iVar35 + iVar50 + iVar41 + iVar26 + iVar43 + iVar59 + iVar54 + iVar32;
        auVar5._12_4_ = iVar57 + iVar52 + iVar45 + iVar33 + iVar60 + iVar55 + iVar51 + iVar42;
        auVar30 = vpshufd_avx(auVar5,0xee);
        auVar6._0_4_ = auVar5._0_4_ + auVar30._0_4_;
        auVar6._4_4_ = auVar5._4_4_ + auVar30._4_4_;
        auVar6._8_4_ = auVar5._8_4_ + auVar30._8_4_;
        auVar6._12_4_ = auVar5._12_4_ + auVar30._12_4_;
        auVar30 = vpshufd_avx(auVar6,0x55);
        iVar21 = auVar6._0_4_ + auVar30._0_4_;
        if (local_f8 != 0) goto LAB_18025ae3c;
      }
      iVar21 = 0x50 - ((iVar21 - (iVar21 + 1 >> 0x1f)) + 1 >> 1);
    }
    uVar29 = 0;
    auVar63 = ZEXT1664((undefined1  [16])0x0);
    do {
      bVar22 = local_118[uVar29];
      uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
      auVar62 = ZEXT1664(auVar62._0_16_);
      auVar64 = ZEXT1664(auVar64._0_16_);
      auVar63 = ZEXT1664(auVar63._0_16_);
      FUN_1801e2840(&DAT_1805801dc,(ulonglong)bVar22,lVar1,iVar21,0x14,2,uVar67,&local_e0);
      uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
      auVar61 = auVar64._0_16_;
      auVar30 = auVar62._0_16_;
      auVar13 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
      iVar25 = 0;
      if ((((SUB161(auVar13 >> 0x1f,0) & 1) == 0 && (SUB161(auVar13 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar13 >> 0x5f,0) & 1) == 0) && -1 < auVar13[0xf]) {
        iVar25 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar22 * 4);
      }
      iVar21 = iVar21 + iVar25;
      uVar29 = uVar29 + 1;
    } while (uVar14 != uVar29);
  }
  uVar67 = vmovlps_avx(auVar30);
  uStack_110 = 0x437f0000;
  _local_118 = uVar67;
  uVar67 = CONCAT44(uVar17,3);
  auVar62 = ZEXT1664(auVar30);
  auVar64 = ZEXT1664(auVar61);
  FUN_1801e2840(&DAT_1805801dc,0x43,lVar1,5,0x23,2,uVar67,local_118);
  auVar63 = ZEXT1664((undefined1  [16])0x0);
  auVar30 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_1805c01dc);
  iVar21 = DAT_1805c02f8 + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x4c,lVar1,iVar21,0x23,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c031c;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x41,lVar1,iVar25 + iVar21,0x23,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c02f0;
  }
  iVar26 = iVar26 + iVar25 + iVar21;
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x53,lVar1,iVar26,0x23,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar63._0_16_,_DAT_1805c01dc);
  iVar21 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar21 = DAT_1805c0338;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x53,lVar1,iVar21 + iVar26,0x23,2,uVar67,local_118);
  auVar65 = ZEXT1664(_DAT_1805c01dc);
  local_e0 = auVar64._0_8_;
  local_d8 = 0x437f0000;
  if ((byte)(local_e1 - 1U) < 0x11) {
    pcVar27 = (&PTR_s_WARRIOR_1804fc3c0)[(byte)(local_e1 - 1U)];
  }
  else {
    pcVar27 = "unknown";
  }
  sVar18 = strlen(pcVar27);
  uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
  auVar30 = auVar62._0_16_;
  _local_118 = ZEXT1232(ZEXT812(0));
  local_f8 = 0;
  if (sVar18 == 0) goto LAB_18025b57f;
  auVar61 = vpcmpeqd_avx(auVar65._0_16_,auVar63._0_16_);
  uVar20 = vmovmskps_avx(auVar61);
  bVar22 = (byte)uVar20 ^ 0xf;
  sVar23 = 0;
  do {
    uVar14 = local_f8;
    if (local_f8 + 1 < 0x20) {
      cVar15 = pcVar27[sVar23];
      cVar28 = cVar15 + -0x20;
      if (0x19 < (byte)(cVar15 + 0x9fU)) {
        cVar28 = cVar15;
      }
      local_f8 = local_f8 + 1;
      local_118[uVar14] = cVar28;
      local_118[uVar14 + 1] = 0;
    }
    uVar14 = local_f8;
    sVar23 = sVar23 + 1;
  } while (sVar18 != sVar23);
  if (local_f8 == 0) goto LAB_18025b57f;
  iVar21 = 0x50;
  if ((byte)((((byte)uVar20 ^ 0xf) & 2) >> 1 & bVar22 >> 2 & bVar22 >> 3 & bVar22) != 0) {
    if (local_f8 < 8) {
      uVar19 = 0;
      iVar21 = 0;
LAB_18025b4dc:
      do {
        iVar21 = iVar21 + *(int *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar19] * 4);
        uVar19 = uVar19 + 1;
LAB_18025b4ec:
      } while (local_f8 != uVar19);
    }
    else {
      if (local_f8 < 0x20) {
        iVar21 = 0;
        uVar29 = 0;
LAB_18025b40c:
        uVar19 = local_f8 & 0xfffffffffffffff8;
        iVar25 = 0;
        iVar26 = 0;
        iVar33 = 0;
        iVar31 = 0;
        iVar37 = 0;
        iVar32 = 0;
        iVar42 = 0;
        do {
          auVar61 = ZEXT116(0) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4)) |
                    ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar29] * 4));
          auVar30 = ZEXT116(1) *
                    ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4));
          iVar21 = auVar61._0_4_ + iVar21;
          iVar25 = auVar61._4_4_ + iVar25;
          iVar26 = auVar61._8_4_ + iVar26;
          iVar33 = auVar61._12_4_ + iVar33;
          iVar31 = auVar30._0_4_ + iVar31;
          iVar37 = auVar30._4_4_ + iVar37;
          iVar32 = auVar30._8_4_ + iVar32;
          iVar42 = auVar30._12_4_ + iVar42;
          uVar29 = uVar29 + 8;
        } while (uVar19 != uVar29);
        auVar11._0_4_ = iVar21 + iVar31;
        auVar11._4_4_ = iVar25 + iVar37;
        auVar11._8_4_ = iVar26 + iVar32;
        auVar11._12_4_ = iVar33 + iVar42;
        auVar30 = vpshufd_avx(auVar11,0xee);
        auVar12._0_4_ = auVar11._0_4_ + auVar30._0_4_;
        auVar12._4_4_ = auVar11._4_4_ + auVar30._4_4_;
        auVar12._8_4_ = auVar11._8_4_ + auVar30._8_4_;
        auVar12._12_4_ = auVar11._12_4_ + auVar30._12_4_;
        auVar30 = vpshufd_avx(auVar12,0x55);
        iVar21 = auVar12._0_4_ + auVar30._0_4_;
        goto LAB_18025b4ec;
      }
      uVar19 = local_f8 & 0xffffffffffffffe0;
      iVar21 = 0;
      iVar31 = 0;
      iVar34 = 0;
      iVar39 = 0;
      iVar35 = 0;
      iVar38 = 0;
      iVar40 = 0;
      iVar43 = 0;
      uVar29 = 0;
      iVar25 = 0;
      iVar37 = 0;
      iVar44 = 0;
      iVar48 = 0;
      iVar45 = 0;
      iVar47 = 0;
      iVar49 = 0;
      iVar51 = 0;
      iVar26 = 0;
      iVar32 = 0;
      iVar36 = 0;
      iVar41 = 0;
      iVar52 = 0;
      iVar53 = 0;
      iVar54 = 0;
      iVar55 = 0;
      iVar33 = 0;
      iVar42 = 0;
      iVar46 = 0;
      iVar50 = 0;
      iVar57 = 0;
      iVar58 = 0;
      iVar59 = 0;
      iVar60 = 0;
      do {
        auVar61 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4)) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)local_118[uVar29] * 4));
        auVar30 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_114[uVar29] * 4));
        iVar21 = auVar61._0_4_ + iVar21;
        iVar31 = auVar61._4_4_ + iVar31;
        iVar34 = auVar61._8_4_ + iVar34;
        iVar39 = auVar61._12_4_ + iVar39;
        iVar35 = auVar30._0_4_ + iVar35;
        iVar38 = auVar30._4_4_ + iVar38;
        iVar40 = auVar30._8_4_ + iVar40;
        iVar43 = auVar30._12_4_ + iVar43;
        auVar61 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29] * 4)) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29 - 4] * 4));
        auVar30 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_10c[uVar29] * 4));
        iVar25 = auVar61._0_4_ + iVar25;
        iVar37 = auVar61._4_4_ + iVar37;
        iVar44 = auVar61._8_4_ + iVar44;
        iVar48 = auVar61._12_4_ + iVar48;
        iVar45 = auVar30._0_4_ + iVar45;
        iVar47 = auVar30._4_4_ + iVar47;
        iVar49 = auVar30._8_4_ + iVar49;
        iVar51 = auVar30._12_4_ + iVar51;
        auVar61 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[uVar29] * 4)) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_108[uVar29] * 4));
        auVar30 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_104[uVar29] * 4));
        iVar26 = auVar61._0_4_ + iVar26;
        iVar32 = auVar61._4_4_ + iVar32;
        iVar36 = auVar61._8_4_ + iVar36;
        iVar41 = auVar61._12_4_ + iVar41;
        iVar52 = auVar30._0_4_ + iVar52;
        iVar53 = auVar30._4_4_ + iVar53;
        iVar54 = auVar30._8_4_ + iVar54;
        iVar55 = auVar30._12_4_ + iVar55;
        auVar61 = ZEXT116(0) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[uVar29] * 4)) |
                  ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_100[uVar29] * 4));
        auVar30 = ZEXT116(1) *
                  ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)abStack_fc[uVar29] * 4));
        iVar33 = auVar61._0_4_ + iVar33;
        iVar42 = auVar61._4_4_ + iVar42;
        iVar46 = auVar61._8_4_ + iVar46;
        iVar50 = auVar61._12_4_ + iVar50;
        iVar57 = auVar30._0_4_ + iVar57;
        iVar58 = auVar30._4_4_ + iVar58;
        iVar59 = auVar30._8_4_ + iVar59;
        iVar60 = auVar30._12_4_ + iVar60;
        uVar29 = uVar29 + 0x20;
      } while (uVar19 != uVar29);
      auVar9._0_4_ = iVar33 + iVar26 + iVar25 + iVar21 + iVar57 + iVar52 + iVar45 + iVar35;
      auVar9._4_4_ = iVar42 + iVar32 + iVar37 + iVar31 + iVar58 + iVar53 + iVar47 + iVar38;
      auVar9._8_4_ = iVar46 + iVar36 + iVar44 + iVar34 + iVar59 + iVar54 + iVar49 + iVar40;
      auVar9._12_4_ = iVar50 + iVar41 + iVar48 + iVar39 + iVar60 + iVar55 + iVar51 + iVar43;
      auVar30 = vpshufd_avx(auVar9,0xee);
      auVar10._0_4_ = auVar9._0_4_ + auVar30._0_4_;
      auVar10._4_4_ = auVar9._4_4_ + auVar30._4_4_;
      auVar10._8_4_ = auVar9._8_4_ + auVar30._8_4_;
      auVar10._12_4_ = auVar9._12_4_ + auVar30._12_4_;
      auVar30 = vpshufd_avx(auVar10,0x55);
      iVar21 = auVar10._0_4_ + auVar30._0_4_;
      if (local_f8 != uVar19) {
        uVar29 = uVar19;
        if ((local_f8 & 0x18) != 0) goto LAB_18025b40c;
        goto LAB_18025b4dc;
      }
    }
    iVar21 = 0x50 - ((iVar21 - (iVar21 + 1 >> 0x1f)) + 1 >> 1);
  }
  uVar29 = 0;
  auVar64 = ZEXT1664((undefined1  [16])0x0);
  do {
    bVar22 = local_118[uVar29];
    uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
    auVar62 = ZEXT1664(auVar62._0_16_);
    auVar64 = ZEXT1664(auVar64._0_16_);
    FUN_1801e2840(&DAT_1805801dc,(ulonglong)bVar22,lVar1,iVar21,0x23,2,uVar67,&local_e0);
    uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
    auVar30 = auVar62._0_16_;
    auVar61 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
    iVar25 = 0;
    if ((((SUB161(auVar61 >> 0x1f,0) & 1) == 0 && (SUB161(auVar61 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar61 >> 0x5f,0) & 1) == 0) && -1 < auVar61[0xf]) {
      iVar25 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar22 * 4);
    }
    iVar21 = iVar21 + iVar25;
    uVar29 = uVar29 + 1;
  } while (uVar14 != uVar29);
LAB_18025b57f:
  uVar67 = vmovlps_avx(auVar30);
  uStack_110 = 0x437f0000;
  _local_118 = uVar67;
  uVar67 = CONCAT44(uVar17,3);
  auVar62 = ZEXT1664(auVar30);
  FUN_1801e2840(&DAT_1805801dc,0x42,lVar1,5,0x32,2,uVar67,local_118);
  auVar64 = ZEXT1664((undefined1  [16])0x0);
  auVar30 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_1805c01dc);
  iVar21 = DAT_1805c02f4 + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x4f,lVar1,iVar21,0x32,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0328;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x44,lVar1,iVar25 + iVar21,0x32,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c02fc;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x59,lVar1,iVar26 + iVar25 + iVar21,0x32,2,uVar67,local_118);
  uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
  FUN_18025c680(local_d4,lVar1,0x35,0x32,7);
  _local_118 = vmovlps_avx(auVar62._0_16_);
  uStack_110 = 0x437f0000;
  uVar67 = CONCAT44(uVar17,3);
  FUN_1801e2840(&DAT_1805801dc,0x44,lVar1,5,0x41,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar21 = DAT_1805c02fc + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x45,lVar1,iVar21,0x41,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0300;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x54,lVar1,iVar25 + iVar21,0x41,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c033c;
  }
  iVar26 = iVar26 + iVar25 + iVar21;
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x41,lVar1,iVar26,0x41,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar21 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar21 = DAT_1805c02f0;
  }
  iVar21 = iVar21 + iVar26;
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x49,lVar1,iVar21,0x41,2,uVar67,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0310;
  }
  uVar67 = CONCAT44((int)((ulonglong)uVar67 >> 0x20),3);
  FUN_1801e2840(&DAT_1805801dc,0x4c,lVar1,iVar25 + iVar21,0x41,2,uVar67,local_118);
  uVar17 = (undefined4)((ulonglong)uVar67 >> 0x20);
  FUN_18025c680(param_5,lVar1,0x35,0x41,7);
  _local_118 = vmovlps_avx(auVar62._0_16_);
  uStack_110 = 0x437f0000;
  FUN_1801e2840(&DAT_1805801dc,0x4f,lVar1,5,0x50,2,CONCAT44(uVar17,3),local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar21 = DAT_1805c0328 + 5;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) != 0 || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || auVar30[0xf] < '\0') {
    iVar21 = 5;
  }
  FUN_1801e2840(&DAT_1805801dc,0x52,lVar1,iVar21,0x50,2,3,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0334;
  }
  FUN_1801e2840(&DAT_1805801dc,0x49,lVar1,iVar25 + iVar21,0x50,2,3,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar26 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar26 = DAT_1805c0310;
  }
  iVar26 = iVar26 + iVar25 + iVar21;
  FUN_1801e2840(&DAT_1805801dc,0x47,lVar1,iVar26,0x50,2,3,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar21 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar21 = DAT_1805c0308;
  }
  iVar21 = iVar21 + iVar26;
  FUN_1801e2840(&DAT_1805801dc,0x49,lVar1,iVar21,0x50,2,3,local_118);
  auVar30 = vpcmpeqd_avx(auVar64._0_16_,_DAT_1805c01dc);
  iVar25 = 0;
  if ((((SUB161(auVar30 >> 0x1f,0) & 1) == 0 && (SUB161(auVar30 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar30 >> 0x5f,0) & 1) == 0) && -1 < auVar30[0xf]) {
    iVar25 = DAT_1805c0310;
  }
  FUN_1801e2840(&DAT_1805801dc,0x4e,lVar1,iVar25 + iVar21,0x50,2,3,local_118);
  FUN_18025c680(param_6,lVar1,0x35,0x50,7);
  FUN_180307bd0(local_d0);
  return;
}

 (GhidraScript)
=== FUN_18025bb40 @ 18025bb40  (size 825) === (GhidraScript)

void FUN_18025bb40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [24];

  if (*(char *)(param_1 + 0xc825c) == '\x01') {
    FUN_180307fe0(param_1,local_30);
    FUN_1803084a0(param_1,param_2,param_3,param_4,1);
    param_1 = param_1 + 0x30;
    FUN_18018b3e0(DAT_180601200,param_1,0x50,9);
    FUN_18018b3e0(DAT_180601200,param_1,0x50,0x18);
    FUN_18018b3e0(DAT_180601200,param_1,0x50,0x27);
    FUN_18018b3e0(DAT_180601200,param_1,0x38,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x3f,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x46,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x4d,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x54,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x5b,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x62,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x69,0x36);
    FUN_18018b3e0(DAT_180601200,param_1,0x38,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x3f,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x46,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x4d,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x54,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x5b,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x62,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x69,0x45);
    FUN_18018b3e0(DAT_180601200,param_1,0x38,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x3f,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x46,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x4d,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x54,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x5b,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x62,0x54);
    FUN_18018b3e0(DAT_180601200,param_1,0x69,0x54);
  }
  return;
}

 (GhidraScript)
=== FUN_18025be80 @ 18025be80  (size 405) === (GhidraScript)

void FUN_18025be80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 local_40 [32];

  if (*(char *)(param_1 + 0xc825c) == '\x01') {
    FUN_180307fe0(param_1,local_40);
    FUN_180308e00(param_1,param_2,param_3,param_4,1);
    lVar1 = param_1 + 0x30;
    uVar3 = 0;
    iVar4 = -0xe;
    do {
      if (uVar3 < 3) {
        iVar2 = *(int *)(param_1 + 0xc8244);
        uVar5 = 0x50;
      }
      else {
        FUN_18018b3e0(DAT_180601200,lVar1,0x38,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x3f,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x46,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x4d,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x54,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x5b,*(int *)(param_1 + 0xc8244) + iVar4);
        FUN_18018b3e0(DAT_180601200,lVar1,0x62,*(int *)(param_1 + 0xc8244) + iVar4);
        iVar2 = *(int *)(param_1 + 0xc8244);
        uVar5 = 0x69;
      }
      FUN_18018b3e0(DAT_180601200,lVar1,uVar5,iVar2 + iVar4);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + -0xf;
    } while (iVar4 != -0x68);
  }
  return;
}

 (GhidraScript)
=== FUN_18025e890 @ 18025e890  (size 294) === (GhidraScript)

void FUN_18025e890(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;

  iVar3 = _Mtx_lock(param_1 + 0xc8240);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc828c) != 0x7fffffff) {
    FUN_18025e440(param_1);
    FUN_18030a150(param_1);
    uVar2 = *(uint *)(param_1 + 0xc829c);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 < DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0)
         && (*(int *)(DAT_18071c2c8 + uVar4 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar4 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
        UNLOCK();
      }
    }
    uVar2 = *(uint *)(param_1 + 0xc82a0);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 < DAT_1807176e8) {
      if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0)
         && (*(int *)(DAT_18071c2c8 + uVar4 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar4 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
        UNLOCK();
      }
    }
    *(undefined1 *)(param_1 + 0xc82c8) = 0;
    _Mtx_unlock(param_1 + 0xc8240);
    return;
  }
  *(undefined4 *)(param_1 + 0xc828c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)
=== FUN_18025f6f0 @ 18025f6f0  (size 189) === (GhidraScript)

void FUN_18025f6f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;

  if (*(char *)(param_1 + 0xc82c8) != '\x01') {
    return;
  }
  iVar1 = _Mtx_lock(param_1 + 0xc8240);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc828c) != 0x7fffffff) {
      FUN_1803084a0(param_1,param_2,param_3,param_4,1);
      FUN_18025ea00(param_1);
      _Mtx_unlock(param_1 + 0xc8240);
      return;
    }
    *(undefined4 *)(param_1 + 0xc828c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)
=== FUN_18025f7f0 @ 18025f7f0  (size 189) === (GhidraScript)

void FUN_18025f7f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;

  if (*(char *)(param_1 + 0xc82c8) != '\x01') {
    return;
  }
  iVar1 = _Mtx_lock(param_1 + 0xc8240);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc828c) != 0x7fffffff) {
      FUN_180308e00(param_1,param_2,param_3,param_4,1);
      FUN_18025ea00(param_1);
      _Mtx_unlock(param_1 + 0xc8240);
      return;
    }
    *(undefined4 *)(param_1 + 0xc828c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)