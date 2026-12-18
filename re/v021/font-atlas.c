=== FUN_180146970 @ 180146970  (size 1485) === (GhidraScript)

ulonglong FUN_180146970(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iStack_194;
  longlong local_190 [2];
  undefined **local_180 [3];
  longlong *local_168;
  longlong *local_148;
  int *local_130;
  undefined1 local_110 [12];
  char local_104;
  longlong local_100;
  longlong local_f8;
  int local_f0;
  ios_base local_e0 [96];
  longlong local_80;
  undefined1 local_78 [16];
  undefined2 local_68;
  ulonglong local_58;
  byte local_4f;
  char local_4e;
  byte local_4d;
  char local_4c [12];
  uint uVar10;

  local_4c[4] = -2;
  local_4c[5] = -1;
  local_4c[6] = -1;
  local_4c[7] = -1;
  local_4c[8] = -1;
  local_4c[9] = -1;
  local_4c[10] = -1;
  local_4c[0xb] = -1;
  FUN_1800a5800(local_190,param_2,0x20,0x40,1);
  bVar1 = std::ios_base::fail((ios_base *)
                              ((longlong)local_190 + (longlong)*(int *)(local_190[0] + 4)));
  if (!bVar1) {
    local_78._0_12_ = ZEXT812(0);
    local_78._12_4_ = 0;
    local_68 = 0;
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_190,local_78,0x12);
    bVar1 = std::ios_base::fail((ios_base *)
                                ((longlong)local_190 + (longlong)*(int *)(local_190[0] + 4)));
    pcVar7 = (code *)0x0;
    if ((bVar1) || (local_78[1] != '\0')) goto LAB_1801469d6;
    if (((local_78[2] & 0xf7) == 2) && (((char)local_68 == ' ' || ((char)local_68 == '\x18')))) {
      if ((ulonglong)local_78[0] != 0) {
        std::basic_istream<char,std::char_traits<char>_>::seekg
                  ((basic_istream<char,std::char_traits<char>_> *)local_190,(ulonglong)local_78[0],1
                  );
        bVar1 = std::ios_base::fail((ios_base *)
                                    ((longlong)local_190 + (longlong)*(int *)(local_190[0] + 4)));
        if (bVar1) goto LAB_1801469d4;
      }
      pcVar6 = fail_exref;
      pcVar5 = (code *)0x0;
      pcVar7 = pcVar5;
      if (local_78._12_2_ == 0) goto LAB_1801469d6;
      uVar11 = (uint)(ushort)local_78._14_2_;
      pcVar7 = (code *)0x0;
      if ((local_78._14_2_ == 0) ||
         (0x10000 < (uint)(ushort)local_78._14_2_ * (uint)(ushort)local_78._12_2_))
      goto LAB_1801469d6;
      local_4e = (char)local_68;
      local_4d = local_68._1_1_;
      local_4c[0] = '\0';
      local_4c[1] = '\0';
      local_4c[2] = '\0';
      local_4c[3] = -1;
      local_80 = (ulonglong)((char)local_68 == ' ') + 3;
      uVar9 = (uint)(ushort)local_78._12_2_;
      uVar10 = (uint)(ushort)local_78._12_2_;
      if (local_78[2] == '\x02') {
        uVar14 = 0;
        uVar12 = (uint)(ushort)local_78._14_2_;
        if (uVar12 != 0) {
          do {
            local_58 = CONCAT44(local_58._4_4_,uVar14);
            uVar15 = ~uVar14 + uVar12;
            if ((local_4d & 0x20) != 0) {
              uVar15 = uVar14;
            }
            uVar14 = 0;
            if (uVar10 != 0) {
              do {
                pbVar2 = std::basic_istream<char,std::char_traits<char>_>::read
                                   ((basic_istream<char,std::char_traits<char>_> *)local_190,
                                    local_4c,local_80);
                bVar1 = std::ios_base::fail((ios_base *)(pbVar2 + *(int *)(*(longlong *)pbVar2 + 4))
                                           );
                if (bVar1) goto LAB_1801469d4;
                uVar3 = (ulonglong)(uVar14 + uVar15 * uVar10);
                cVar8 = local_4c[3];
                if (local_4e != ' ') {
                  cVar8 = 0xff;
                }
                *(char *)(param_1 + uVar3 * 4) = local_4c[2];
                *(char *)(param_1 + 1 + uVar3 * 4) = local_4c[1];
                *(char *)(param_1 + 2 + uVar3 * 4) = local_4c[0];
                *(char *)(param_1 + 3 + uVar3 * 4) = cVar8;
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar9);
            }
            uVar14 = (int)local_58 + 1;
          } while (uVar14 < uVar12);
        }
      }
      else {
        uVar14 = 0;
        uVar12 = 0;
        uVar3 = (ulonglong)(ushort)local_78._14_2_;
        local_58 = (ulonglong)(ushort)local_78._14_2_;
LAB_180146c92:
        uVar11 = (uint)uVar3;
        if (uVar12 < uVar11) {
          local_4f = 0;
          pbVar2 = std::basic_istream<char,std::char_traits<char>_>::read
                             ((basic_istream<char,std::char_traits<char>_> *)local_190,
                              (char *)&local_4f,1);
          bVar1 = std::ios_base::fail((ios_base *)(pbVar2 + *(int *)(*(longlong *)pbVar2 + 4)));
          if (bVar1) goto LAB_1801469d4;
          uVar15 = (local_4f & 0x7f) + 1;
          if ((char)local_4f < '\0') {
            pbVar2 = std::basic_istream<char,std::char_traits<char>_>::read
                               ((basic_istream<char,std::char_traits<char>_> *)local_190,local_4c,
                                local_80);
            bVar1 = std::ios_base::fail((ios_base *)(pbVar2 + *(int *)(*(longlong *)pbVar2 + 4)));
            if (bVar1) goto LAB_1801469d4;
            cVar8 = local_4c[3];
            if (local_4e != ' ') {
              cVar8 = 0xff;
            }
            if ((local_4d & 0x20) == 0) {
              uVar4 = uVar3;
              uVar11 = 1;
              do {
                uVar3 = (ulonglong)((~uVar12 + (uint)uVar4) * uVar10 + uVar14);
                *(char *)(param_1 + uVar3 * 4) = local_4c[2];
                *(char *)(param_1 + 1 + uVar3 * 4) = local_4c[1];
                *(char *)(param_1 + 2 + uVar3 * 4) = local_4c[0];
                *(char *)(param_1 + 3 + uVar3 * 4) = cVar8;
                uVar14 = uVar14 + 1;
                uVar13 = uVar12 + 1;
                bVar1 = uVar10 <= uVar14;
                if (bVar1) {
                  uVar14 = 0;
                  uVar12 = uVar13;
                }
                pcVar5 = (code *)((ulonglong)pcVar5 & 0xffffffffffffff00);
                uVar3 = local_58;
              } while ((!bVar1 || uVar13 < (uint)uVar4) &&
                      (bVar1 = uVar11 < uVar15, uVar4 = local_58, uVar11 = uVar11 + 1, bVar1));
            }
            else {
              uVar4 = uVar3;
              uVar11 = 1;
              do {
                uVar3 = (ulonglong)(uVar12 * uVar10 + uVar14);
                *(char *)(param_1 + uVar3 * 4) = local_4c[2];
                *(char *)(param_1 + 1 + uVar3 * 4) = local_4c[1];
                *(char *)(param_1 + 2 + uVar3 * 4) = local_4c[0];
                *(char *)(param_1 + 3 + uVar3 * 4) = cVar8;
                uVar14 = uVar14 + 1;
                uVar13 = uVar12 + 1;
                bVar1 = uVar10 <= uVar14;
                if (bVar1) {
                  uVar14 = 0;
                  uVar12 = uVar13;
                }
                pcVar5 = (code *)((ulonglong)pcVar5 & 0xffffffffffffff00);
                uVar3 = local_58;
              } while ((!bVar1 || uVar13 < (uint)uVar4) &&
                      (bVar1 = uVar11 < uVar15, uVar4 = local_58, uVar11 = uVar11 + 1, bVar1));
            }
          }
          else {
            for (pcVar5 = (code *)0x0; (uint)pcVar5 < uVar15;
                pcVar5 = (code *)(ulonglong)((uint)pcVar5 + 1)) {
              pbVar2 = std::basic_istream<char,std::char_traits<char>_>::read
                                 ((basic_istream<char,std::char_traits<char>_> *)local_190,local_4c,
                                  local_80);
              bVar1 = std::ios_base::fail((ios_base *)(pbVar2 + *(int *)(*(longlong *)pbVar2 + 4)));
              if (bVar1) goto LAB_1801469d4;
              uVar13 = ~uVar12 + uVar11;
              if ((local_4d & 0x20) != 0) {
                uVar13 = uVar12;
              }
              uVar4 = (ulonglong)(uVar13 * uVar10 + uVar14);
              cVar8 = local_4c[3];
              if (local_4e != ' ') {
                cVar8 = 0xff;
              }
              *(char *)(param_1 + uVar4 * 4) = local_4c[2];
              *(char *)(param_1 + 1 + uVar4 * 4) = local_4c[1];
              *(char *)(param_1 + 2 + uVar4 * 4) = local_4c[0];
              *(char *)(param_1 + 3 + uVar4 * 4) = cVar8;
              uVar14 = uVar14 + 1;
              if (uVar10 <= uVar14) {
                uVar12 = uVar12 + 1;
                uVar14 = 0;
                if (uVar11 <= uVar12) break;
              }
            }
          }
          goto LAB_180146c92;
        }
        bVar1 = std::ios_base::fail((ios_base *)
                                    ((longlong)local_190 + (longlong)*(int *)(local_190[0] + 4)));
        pcVar6 = pcVar5;
        if (bVar1) goto LAB_1801469d4;
      }
      *(uint *)(param_1 + 0x40000) = uVar9;
      *(uint *)(param_1 + 0x40004) = uVar11;
      pcVar7 = (code *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
      goto LAB_1801469d6;
    }
  }
LAB_1801469d4:
  pcVar7 = (code *)0x0;
LAB_1801469d6:
  *(undefined ***)((longlong)local_190 + (longlong)*(int *)(local_190[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_194 + (longlong)*(int *)(local_190[0] + 4)) =
       *(int *)(local_190[0] + 4) + -0xb0;
  local_180[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_100 != 0) && ((undefined1 *)*local_168 == local_110)) {
    *local_168 = local_f8;
    *local_148 = local_f8;
    *local_130 = local_f0 - (int)local_f8;
  }
  if (local_104 == '\x01') {
    FUN_1800a7540(local_180);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)local_180);
  std::ios_base::~ios_base(local_e0);
  return (ulonglong)pcVar7 & 0xffffffff;
}

 (GhidraScript)
=== FUN_180307810 @ 180307810  (size 914) === (GhidraScript)

undefined8 FUN_180307810(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *this_00;
  ulonglong uVar10;
  undefined *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong local_70;
  uint auStack_68 [8];
  longlong local_48;

  local_48 = 0;
  uVar10 = *(ulonglong *)(param_2 + 0x20);
  lVar12 = param_3 - uVar10;
  if (uVar10 <= param_3 && lVar12 != 0) {
    do {
      if (*(char *)(param_1 + 0x25) == '\x01') {
        uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                              &DAT_18071c610);
        if (DAT_18071c7c0 <= uVar9) {
LAB_1803078de:
          this = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
          this_00 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,uVar9);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (this_00 + *(int *)(*(longlong *)this_00 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)this_00,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)this_00);
        }
      }
      else {
        uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                              &DAT_180717518);
        if (DAT_1807176c8 <= uVar9) goto LAB_1803078de;
      }
      lVar14 = local_48;
      if (uVar9 == 0xffffffff) {
        if (local_48 != 0) {
          lVar14 = local_48 << 2;
          lVar12 = 0;
          do {
            puVar11 = &DAT_18071c760;
            uVar9 = DAT_1807176e8;
            if (*(char *)(param_1 + 0x25) != '\x01') {
              puVar11 = &DAT_180717668;
              uVar9 = DAT_180713b28;
            }
            if (*(uint *)((longlong)auStack_68 + lVar12) < uVar9) {
              FUN_1800df010(puVar11);
            }
            lVar12 = lVar12 + 4;
          } while (lVar14 != lVar12);
        }
        return 0;
      }
      local_48 = local_48 + 1;
      auStack_68[lVar14] = uVar9;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    uVar10 = *(ulonglong *)(param_2 + 0x20);
  }
  if (param_3 < uVar10) {
    do {
      uVar9 = *(uint *)(param_2 + -4 + uVar10 * 4);
      uVar10 = (ulonglong)uVar9;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar9 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar10 * 4) != -1)) {
          uVar13 = 1L << ((byte)uVar9 & 0x3f);
          uVar5 = (ulonglong)(uVar9 >> 6);
          uVar3 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
          uVar4 = uVar3 >> (uVar10 & 0x3f) & 1;
          uVar6 = local_70;
          while (local_70 = uVar3, uVar4 != 0) {
            if (local_70 == *(ulonglong *)(DAT_18071c628 + uVar5 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_70,8,0xffffffff);
              } while (local_70 == *puVar1);
            }
            uVar3 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
            uVar4 = uVar3 & uVar13;
            uVar6 = local_70;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar10 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
          *puVar1 = *puVar1 | uVar13;
          UNLOCK();
          local_70 = uVar6;
        }
        puVar11 = &DAT_18071c760;
        uVar7 = DAT_1807176e8;
      }
      else {
        if ((uVar9 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar10 * 4) != -1)) {
          uVar13 = 1L << ((byte)uVar9 & 0x3f);
          uVar5 = (ulonglong)(uVar9 >> 6);
          uVar3 = *(ulonglong *)(DAT_180717530 + uVar5 * 8);
          uVar4 = uVar3 >> (uVar10 & 0x3f) & 1;
          uVar6 = local_70;
          while (local_70 = uVar3, uVar4 != 0) {
            if (local_70 == *(ulonglong *)(DAT_180717530 + uVar5 * 8)) {
              puVar1 = (ulonglong *)(DAT_180717530 + uVar5 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_70,8,0xffffffff);
              } while (local_70 == *puVar1);
            }
            uVar3 = *(ulonglong *)(DAT_180717530 + uVar5 * 8);
            uVar4 = uVar3 & uVar13;
            uVar6 = local_70;
          }
          *(undefined4 *)(DAT_1807171d0 + uVar10 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_180717530 + uVar5 * 8);
          *puVar1 = *puVar1 | uVar13;
          UNLOCK();
          local_70 = uVar6;
        }
        puVar11 = &DAT_180717668;
        uVar7 = DAT_180713b28;
      }
      if (uVar9 < uVar7) {
        FUN_1800df010(puVar11);
      }
      lVar12 = *(longlong *)(param_2 + 0x20);
      *(longlong *)(param_2 + 0x20) = lVar12 + -1;
      *(undefined4 *)(param_2 + -4 + lVar12 * 4) = 0;
      uVar10 = *(ulonglong *)(param_2 + 0x20);
    } while (param_3 < uVar10);
  }
  if (local_48 != 0) {
    lVar12 = 0;
    do {
      uVar2 = *(undefined4 *)((longlong)auStack_68 + lVar12);
      lVar14 = *(longlong *)(param_2 + 0x20);
      *(longlong *)(param_2 + 0x20) = lVar14 + 1;
      *(undefined4 *)(param_2 + lVar14 * 4) = uVar2;
      lVar12 = lVar12 + 4;
    } while (local_48 << 2 != lVar12);
  }
  return CONCAT71((int7)(uVar10 >> 8),1);
}

 (GhidraScript)
=== FUN_1803908d0 @ 1803908d0  (size 8934) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1803908d0(longlong param_1,byte param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  int iVar31;
  ulonglong uVar32;
  uint *puVar33;
  int *piVar34;
  longlong lVar35;
  longlong lVar36;
  int *piVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  float fVar41;
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 local_2d8 [32];
  undefined8 local_2b8;
  int local_2b0 [8];
  longlong local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  longlong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  longlong local_240;
  uint local_238 [4];
  undefined1 local_228 [16];
  longlong local_218;
  int *local_210 [2];
  undefined8 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  undefined1 *local_1d8;
  undefined8 *local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  int *local_1a0;
  undefined1 local_198 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  int local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  uint local_f8;
  uint local_f4;
  longlong local_f0;
  ulonglong local_e8;
  uint local_dc;
  ulonglong local_d8;
  uint local_cc;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  byte local_91;
  undefined8 local_90;

  local_90 = 0xfffffffffffffffe;
  local_91 = param_2;
  *(undefined1 *)(param_1 + 0x640b8) = 1;
  local_198._0_12_ = ZEXT812(0);
  local_198._12_4_ = 0;
  uVar24 = *(uint *)(param_1 + 4);
  local_f0 = param_1;
  if (0 < (int)uVar24) {
    iVar14 = *(int *)(param_1 + 8);
    uVar25 = (ulonglong)iVar14;
    uVar28 = *(uint *)(param_1 + 0xc);
    uVar29 = 0;
    if (0 < (int)uVar28 && 0 < (longlong)uVar25) {
      local_100 = (ulonglong)uVar28;
      lVar35 = param_1 + 0x10;
      iVar31 = iVar14 * uVar24;
      local_c8 = 1 - local_100;
      local_f8 = iVar31 * 2;
      uVar10 = (iVar14 + 1) * uVar24;
      local_110 = (ulonglong)uVar10;
      uVar11 = (iVar14 + -1) * uVar24;
      local_118 = (ulonglong)uVar11;
      local_e8 = (ulonglong)(iVar31 - 1U);
      local_b0 = CONCAT44(local_b0._4_4_,uVar24);
      local_cc = uVar28;
      local_b8 = uVar25;
      lVar23 = param_1;
      uVar30 = uVar28;
      do {
        uVar7 = (uint)uVar29;
        local_108 = (ulonglong)(uVar7 - 1);
        uVar12 = uVar7 + 1;
        local_a0 = CONCAT44(local_a0._4_4_,uVar12);
        local_dc = uVar7;
        local_a8 = uVar29;
        uVar21 = 0;
        do {
          local_c0 = uVar21 + 1;
          local_d8 = uVar21;
          iVar18 = (int)uVar21;
          iVar13 = uVar24 * iVar18;
          iVar20 = (int)uVar29;
          uVar19 = iVar13 + iVar20;
          lVar36 = (ulonglong)uVar19 * 3;
          if (((*(char *)(lVar35 + lVar36) != '\0') || (*(char *)(param_1 + 0x11 + lVar36) != '\0'))
             || (*(char *)(param_1 + 0x12 + lVar36) != '\0')) {
            if (0x1ffff < uVar19) {
LAB_180392bdd:
                    /* WARNING: Subroutine does not return */
              FUN_1801345c0();
            }
            if (iVar20 == 0) {
              cVar9 = '\0';
LAB_180390ac3:
              uVar22 = (ulonglong)(cVar9 == '\0');
            }
            else {
              lVar36 = (ulonglong)((uVar7 - 1) + iVar13) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390ac3;
              }
              uVar22 = 0;
            }
            if ((int)uVar12 < (int)uVar24) {
              lVar36 = (ulonglong)(iVar13 + uVar12) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b13;
              }
              uVar15 = 0;
              if (uVar21 == 0) goto LAB_180390b5e;
LAB_180390b20:
              lVar36 = (ulonglong)((iVar18 + -1) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b60;
              }
              uVar17 = 0;
              if (uVar25 <= local_c0) goto LAB_180390b53;
LAB_180390b7c:
              lVar36 = (ulonglong)(uVar24 * (int)local_c0 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b97;
              }
              uVar26 = 0;
              if (uVar28 != 1) goto LAB_180390bb2;
LAB_180390ba5:
              cVar9 = '\0';
LAB_180390bdc:
              uVar27 = (ulonglong)(cVar9 == '\0');
            }
            else {
              cVar9 = '\0';
LAB_180390b13:
              uVar15 = (ulonglong)(cVar9 == '\0');
              if (uVar21 != 0) goto LAB_180390b20;
LAB_180390b5e:
              cVar9 = '\0';
LAB_180390b60:
              uVar17 = (ulonglong)(cVar9 == '\0');
              if (local_c0 < uVar25) goto LAB_180390b7c;
LAB_180390b53:
              cVar9 = '\0';
LAB_180390b97:
              uVar26 = (ulonglong)(cVar9 == '\0');
              if (uVar28 == 1) goto LAB_180390ba5;
LAB_180390bb2:
              lVar36 = (ulonglong)((iVar14 + iVar18) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                uVar29 = local_a8;
                goto LAB_180390bdc;
              }
              uVar27 = 0;
              uVar29 = local_a8;
            }
            *(ulonglong *)
             (local_198 +
             (ulonglong)
             ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
               ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) =
                 *(longlong *)
                  (local_198 +
                  (ulonglong)
                  ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
                    ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) +
                 uVar15 + uVar22 + uVar17 + uVar26 + 1 + uVar27;
            uVar30 = local_cc;
          }
          if (uVar30 != 1) {
            lVar36 = 2;
            uVar22 = (ulonglong)local_dc;
            do {
              iVar20 = (int)uVar22;
              uVar30 = iVar31 + iVar20;
              uVar15 = (ulonglong)uVar30;
              lVar16 = uVar15 * 3;
              if (((*(char *)(lVar35 + lVar16) != '\0') ||
                  (*(char *)(param_1 + 0x11 + lVar16) != '\0')) ||
                 (*(char *)(param_1 + 0x12 + lVar16) != '\0')) {
                if (0x1ffff < uVar30) goto LAB_180392bdd;
                if ((int)uVar29 == 0) {
                  cVar9 = '\0';
LAB_180390cca:
                  uVar29 = (ulonglong)(cVar9 == '\0');
                  if ((int)uVar12 < (int)uVar24) goto LAB_180390cd9;
LAB_180390d01:
                  cVar9 = '\0';
LAB_180390d04:
                  uVar17 = (ulonglong)(cVar9 == '\0');
                  if (uVar21 != 0) goto LAB_180390d16;
LAB_180390d54:
                  cVar9 = '\0';
LAB_180390d56:
                  uVar26 = (ulonglong)(cVar9 == '\0');
                  if (local_c0 < uVar25) goto LAB_180390d69;
LAB_180390d44:
                  cVar9 = '\0';
LAB_180390d89:
                  uVar27 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  lVar16 = (ulonglong)((iVar31 - 1U) + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390cca;
                  }
                  uVar29 = 0;
                  if ((int)uVar24 <= (int)uVar12) goto LAB_180390d01;
LAB_180390cd9:
                  lVar16 = (ulonglong)(iVar31 + iVar20 + 1) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d04;
                  }
                  uVar17 = 0;
                  if (uVar21 == 0) goto LAB_180390d54;
LAB_180390d16:
                  lVar16 = (ulonglong)(uVar11 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d56;
                  }
                  uVar26 = 0;
                  if (uVar25 <= local_c0) goto LAB_180390d44;
LAB_180390d69:
                  lVar16 = (ulonglong)(uVar10 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d89;
                  }
                  uVar27 = 0;
                }
                lVar16 = uVar22 * 3;
                if (*(char *)(param_1 + 0x11 + lVar16) == '\0' && *(char *)(lVar35 + lVar16) == '\0'
                   ) {
                  uVar22 = (ulonglong)(*(char *)(lVar16 + lVar35 + 2) == '\0');
                  if (lVar36 < (longlong)local_100) goto LAB_180390ddb;
LAB_180390dbe:
                  cVar9 = '\0';
LAB_180390df8:
                  uVar32 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  uVar22 = 0;
                  if ((longlong)local_100 <= lVar36) goto LAB_180390dbe;
LAB_180390ddb:
                  lVar16 = (ulonglong)(uint)(iVar20 + iVar31 * 2) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390df8;
                  }
                  uVar32 = 0;
                }
                *(ulonglong *)
                 (local_198 +
                 (ulonglong)
                 ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                   (uVar15 & 0x3f) & 1) != 0) * 8) =
                     *(longlong *)
                      (local_198 +
                      (ulonglong)
                      ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                        (uVar15 & 0x3f) & 1) != 0) * 8) +
                     uVar17 + uVar29 + uVar26 + uVar27 + uVar22 + uVar32;
                uVar29 = local_a8;
                lVar23 = local_f0;
              }
              lVar16 = (1 - local_100) + lVar36;
              lVar36 = lVar36 + 1;
              uVar22 = uVar15;
            } while (lVar16 != 1);
          }
          local_dc = local_dc + uVar24;
          uVar21 = local_c0;
          uVar30 = local_cc;
        } while (local_c0 != uVar25);
        uVar29 = (ulonglong)uVar12;
      } while (uVar12 != uVar24);
      uVar29 = (local_198._0_8_ + 0x2fff) / 0x3000;
      param_1 = lVar23;
      goto LAB_180390e62;
    }
  }
  uVar29 = 0;
LAB_180390e62:
  local_290 = 0;
  local_2b8 = 0;
  piVar1 = (int *)(param_1 + 0x64010);
  piVar34 = local_2b0;
  cVar9 = FUN_180393720(&DAT_1807021b0,piVar1,uVar29,piVar34);
  if (cVar9 != '\0') {
    piVar37 = (int *)(param_1 + 0x64038);
    cVar9 = FUN_180393720(&DAT_1807021b0,piVar37,(local_198._8_8_ + 0x2fff) / 0x3000,local_2d8);
    lVar35 = local_f0;
    if (cVar9 != '\0') {
      local_268 = 0;
      local_240 = 0;
      local_238[0] = 0;
      local_238[1] = 0;
      local_238[2] = 0;
      local_228._0_12_ = ZEXT812(0);
      local_228._12_4_ = 0;
      local_218 = 0;
      local_210[0] = local_2b0;
      local_210[1] = (int *)&local_288;
      local_200 = 0;
      local_1f8 = 0;
      local_1f0 = local_228;
      local_1e0 = 0;
      local_1d8 = local_2d8;
      local_1d0 = &local_260;
      iVar14 = *(int *)(param_1 + 4);
      auVar39._0_12_ = ZEXT812(0);
      auVar40 = ZEXT1264(auVar39._0_12_);
      auVar39._12_4_ = 0;
      lVar35 = param_1;
      if ((0 < iVar14) && (iVar31 = *(int *)(param_1 + 8), 0 < iVar31)) {
        uVar29 = param_1 + 0x10;
        uVar25 = 0;
        auVar42 = ZEXT464(DAT_1804e16e8);
        local_a8 = uVar29;
        local_1a0 = piVar37;
        do {
          while( true ) {
            auVar39 = auVar40._0_16_;
            uVar24 = (uint)uVar25;
            if (0 < iVar31) break;
LAB_1803928e9:
            uVar25 = (ulonglong)(uVar24 + 1);
            if (iVar14 <= (int)(uVar24 + 1)) goto LAB_180392903;
          }
          auVar43 = ZEXT464((uint)((float)(int)uVar24 + auVar42._0_4_));
          uVar28 = uVar24 + 1;
          iVar20 = *(int *)(lVar35 + 0xc);
          if (iVar20 < 1) goto LAB_1803928e9;
          local_140 = uVar24 - 1;
          uVar24 = uVar24 & 0xff;
          local_138 = uVar24 + 0x1000000;
          uVar30 = uVar28 & 0xff;
          local_134 = uVar24 + 0x3000000;
          local_130 = uVar30 + 0x3000000;
          local_12c = uVar24 + 0x2000000;
          local_128 = uVar30 + 0x2000000;
          local_124 = uVar24 + 0x5000000;
          local_120 = uVar30 + 0x5000000;
          local_1b0 = (ulonglong)(uVar24 | 0x4000000);
          local_1a8 = (ulonglong)uVar30;
          local_11c = uVar30 + 0x4000000;
          uVar21 = 0;
          local_e8 = CONCAT44(local_e8._4_4_,uVar28);
          local_b0 = uVar25;
          do {
            iVar14 = (int)uVar21;
            if (iVar20 < 1) {
              uVar24 = iVar14 + 1;
            }
            else {
              auVar44 = ZEXT464((uint)((float)iVar14 + auVar42._0_4_));
              uVar24 = iVar14 + 1;
              if ((int)uVar25 < *(int *)(lVar35 + 4)) {
                uVar10 = iVar14 * 0x100 & 0xffff;
                local_148 = uVar10 | local_138;
                uVar30 = iVar14 * 0x100 + 0x100U & 0xffff;
                local_144 = uVar30 | local_138;
                local_1c8 = (ulonglong)(uVar30 | (uint)local_1a8);
                local_f8 = uVar10 | local_134;
                local_110 = CONCAT44(local_110._4_4_,uVar10 | local_130);
                local_f4 = uVar24;
                uVar24 = (uVar24 & 0xff) << 8;
                local_15c = uVar24 | local_12c;
                local_158 = uVar24 | local_128;
                local_dc = uVar10 | local_124;
                local_cc = uVar24 | local_124;
                local_108 = CONCAT44(local_108._4_4_,uVar24 | local_120);
                local_160 = uVar10 | local_120;
                local_150 = uVar10 | (uint)local_1b0;
                local_1c0 = (ulonglong)((uint)local_1a8 + uVar10);
                local_1b8 = (ulonglong)(uVar10 | local_11c);
                local_14c = uVar24 | local_11c;
                local_154 = uVar24 | (uint)local_1b0;
                local_13c = iVar14 + -1;
                uVar24 = 0;
                local_a0 = uVar21;
                do {
                  iVar14 = *(int *)(lVar35 + 4);
                  iVar31 = (int)uVar25;
                  if (iVar31 < iVar14) {
                    iVar13 = *(int *)(lVar35 + 8);
                    if ((int)uVar21 < iVar13) {
                      local_100 = CONCAT44(local_100._4_4_,iVar20);
                      local_118 = CONCAT44(local_118._4_4_,iVar13);
                      iVar13 = (iVar13 * uVar24 + (int)uVar21) * iVar14;
                      uVar30 = iVar13 + iVar31;
                      lVar23 = (ulonglong)uVar30 * 3;
                      bVar4 = *(byte *)(uVar29 + 1 + lVar23);
                      uVar10 = (uint)bVar4;
                      bVar5 = *(byte *)(uVar29 + 2 + lVar23);
                      if (bVar4 == 0 && *(byte *)(uVar29 + lVar23) == 0) {
                        if (bVar5 == 0) goto LAB_1803912a0;
                        uVar10 = 0;
                      }
                      if (0x1ffff < uVar30) goto LAB_180392bdd;
                      local_c0 = (ulonglong)*(byte *)(uVar29 + lVar23);
                      local_d8 = 1L << ((byte)uVar30 & 0x3f) &
                                 *(ulonglong *)(lVar35 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8);
                      local_b8 = CONCAT44(local_b8._4_4_,(uint)bVar5);
                      uVar21 = (ulonglong)(local_d8 != 0);
                      lVar23 = uVar21 * 0x38;
                      puVar33 = local_238 + uVar21 * 0xe;
                      local_c8 = CONCAT44(local_c8._4_4_,uVar10);
                      if ((iVar14 < iVar31 || iVar31 == 0) ||
                         (((lVar36 = (ulonglong)(uint)(iVar13 + local_140) * 3, iVar31 = iVar14,
                           *(char *)(uVar29 + lVar36) == '\0' &&
                           (*(char *)(uVar29 + 1 + lVar36) == '\0')) &&
                          (*(char *)(uVar29 + 2 + lVar36) == '\0')))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_148;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar28 | local_148;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                        uVar28 = (uint)local_e8;
                      }
                      if ((int)uVar28 < iVar31) {
                        if ((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                           (*(int *)(lVar35 + 0xc) <= (int)uVar24)) goto LAB_180391763;
                        lVar36 = (ulonglong)
                                 ((*(int *)(lVar35 + 8) * uVar24 + (int)local_a0) * iVar31 +
                                 (uint)local_e8) * 3;
                        if ((*(char *)(local_a8 + lVar36) == '\0') &&
                           ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391763;
                      }
                      else {
LAB_180391763:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar10 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             (uint)local_1c0 + uVar10;
                        uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | (uint)local_1c8;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = (uint)local_1c8 + uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | (uint)local_1c0;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      if ((int)local_a0 == 0) {
LAB_180391b04:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_f8;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | local_f8;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if ((((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) < (int)local_a0)) ||
                            (*(int *)(lVar35 + 0xc) <= (int)uVar24)) ||
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar24 + local_13c) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391b04;
                      }
                      if (((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) <= (int)local_f4)) ||
                         ((*(int *)(lVar35 + 0xc) <= (int)uVar24 ||
                          (((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * uVar24 + local_f4) * iVar31 +
                                      (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                           (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_15c;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        uVar10 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | local_15c;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar10 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      auVar39 = auVar40._0_16_;
                      if (uVar24 == 0) {
LAB_180392252:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar39);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        auVar39 = auVar40._0_16_;
                        uVar30 = (uVar24 & 0xff) << 0x10;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_dc;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | local_cc;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar30 | (uint)local_108;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_160;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            auVar39 = auVar40._0_16_;
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if (iVar31 <= (int)uVar25) goto LAB_180392252;
                        if (((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                            (*(int *)(lVar35 + 0xc) < (int)uVar24)) ||
                           ((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * (uVar24 - 1) + (int)local_a0) *
                                       iVar31 + (int)uVar25) * 3,
                            *(char *)(local_a8 + lVar36) == '\0' &&
                            ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) goto LAB_180392252;
                      }
                      fVar41 = auVar42._0_4_;
                      fVar38 = ((float)(int)uVar24 + fVar41) - (float)(int)local_100 * fVar41;
                      fVar6 = auVar44._0_4_ - (float)(int)local_118 * fVar41;
                      fVar41 = auVar43._0_4_ - (float)iVar14 * fVar41;
                      auVar39 = vmaxss_avx(ZEXT416((uint)(fVar38 * fVar38 +
                                                         fVar41 * fVar41 + fVar6 * fVar6)),auVar39);
                      auVar40 = ZEXT1664(auVar39);
                      uVar28 = uVar24 + 1;
                      if ((int)uVar25 < iVar31) {
                        iVar20 = *(int *)(lVar35 + 0xc);
                        if (((int)uVar28 < iVar20 && (int)local_a0 < *(int *)(lVar35 + 8)) &&
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar28 + (int)local_a0) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) != '\0' ||
                             (*(char *)(local_a8 + 1 + lVar36) != '\0')) ||
                            (*(char *)(local_a8 + 2 + lVar36) != '\0')))) {
                          uVar29 = local_a8;
                          uVar21 = local_a0;
                          uVar28 = (uint)local_e8;
                          goto LAB_1803912a0;
                        }
                      }
                      piVar34 = local_210[uVar21 * 7 + 1];
                      uVar30 = *puVar33;
                      uVar29 = *(ulonglong *)(piVar34 + 8);
                      if (uVar29 == 0 || uVar30 - 0xbffd < 0xffff3fff) {
                        piVar37 = local_210[uVar21 * 7];
                        if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                          return 0;
                        }
                        if (uVar29 == 0) {
                          lVar36 = 0;
                        }
                        else {
                          uVar30 = piVar34[uVar29 - 1];
                          auVar40 = ZEXT1664(auVar39);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar30,
                                        local_238[uVar21 * 0xe + 1]);
                          auVar8._8_8_ = uStack_178;
                          auVar8._0_8_ = local_180;
                          auVar8._16_8_ = uStack_170;
                          auVar8._24_8_ = uStack_168;
                          *(undefined1 (*) [32])(DAT_18071d570 + (ulonglong)uVar30 * 0x20) = auVar8;
                          LOCK();
                          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar30 >> 6) * 8);
                          *puVar3 = *puVar3 | 1L << ((byte)uVar30 & 0x3f);
                          UNLOCK();
                          lVar36 = *(longlong *)(piVar34 + 8);
                          lVar35 = local_f0;
                        }
                        uVar30 = piVar37[lVar36];
                        *puVar33 = 0;
                        uVar29 = (ulonglong)uVar30 % (ulonglong)DAT_18071e02c;
                        local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                        local_238[uVar21 * 0xe + 1] = 0;
                        lVar36 = ((ulonglong)uVar30 / (ulonglong)DAT_18071e02c) * 0x150;
                        *(ulonglong *)(local_228 + lVar23) =
                             *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                        *(ulonglong *)(local_228 + lVar23 + 8) =
                             uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                        (&local_218)[uVar21 * 7] =
                             uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                        lVar36 = *(longlong *)(piVar34 + 8);
                        *(longlong *)(piVar34 + 8) = lVar36 + 1;
                        piVar34[lVar36] = uVar30;
                        uVar30 = *puVar33;
                      }
                      uVar28 = (uVar28 & 0xff) << 0x10;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar30 * 4) =
                           uVar28 | local_150;
                      uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                               0xff000000;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                           uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4) =
                           uVar28 | (uint)local_1b8;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4) =
                           uVar28 | local_14c;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4) =
                           uVar28 | local_154;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                      uVar28 = *puVar33;
                      if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                        uVar29 = (ulonglong)uVar28;
                        lVar36 = uVar29 * 4;
                        do {
                          auVar40 = ZEXT1664(auVar40._0_16_);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                        *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                          uVar29 = uVar29 + 1;
                          uVar28 = *puVar33;
                          lVar36 = lVar36 + 4;
                        } while (uVar29 < uVar28 + 4);
                      }
                      lVar23 = (&local_218)[uVar21 * 7];
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                      *puVar33 = *puVar33 + 4;
                      iVar20 = *(int *)(lVar35 + 0xc);
                      uVar25 = local_b0;
                      uVar29 = local_a8;
                      uVar21 = local_a0;
                      uVar28 = (uint)local_e8;
                    }
                  }
LAB_1803912a0:
                  uVar24 = uVar24 + 1;
                } while ((int)uVar24 < iVar20);
                iVar31 = *(int *)(lVar35 + 8);
                piVar37 = local_1a0;
                uVar24 = local_f4;
              }
            }
            auVar39 = auVar40._0_16_;
            uVar21 = (ulonglong)uVar24;
          } while ((int)uVar24 < iVar31);
          iVar14 = *(int *)(lVar35 + 4);
          uVar25 = (ulonglong)uVar28;
        } while ((int)uVar28 < iVar14);
LAB_180392903:
        if (*(longlong *)((longlong)local_210[1] + 0x20) != 0) {
          uVar24 = *(uint *)((longlong)local_210[1] +
                            *(longlong *)((longlong)local_210[1] + 0x20) * 4 + -4);
          auVar40 = ZEXT1664(auVar39);
          FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,local_238[1]);
          auVar39 = auVar40._0_16_;
          puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
          *puVar2 = local_180;
          puVar2[1] = uStack_178;
          puVar2[2] = uStack_170;
          puVar2[3] = uStack_168;
          LOCK();
          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
          UNLOCK();
        }
      }
      if (local_1d0[4] != 0) {
        uVar24 = *(uint *)((longlong)local_1d0 + local_1d0[4] * 4 + -4);
        auVar40 = ZEXT1664(auVar39);
        FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,uStack_1fc);
        auVar39 = auVar40._0_16_;
        puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
        *puVar2 = local_180;
        puVar2[1] = uStack_178;
        puVar2[2] = uStack_170;
        puVar2[3] = uStack_168;
        LOCK();
        puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
        *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
        UNLOCK();
      }
      auVar40 = ZEXT1664(auVar39);
      iVar14 = _Mtx_lock();
      if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar35 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar35 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_c8 = lVar35 + 0x64068;
      lVar23 = *(longlong *)(lVar35 + 0x64030);
      if (lVar23 != 0) {
        piVar34 = piVar1;
        do {
          if (local_268 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_288 + lVar36) == *piVar34) goto LAB_180392a28;
              lVar36 = lVar36 + 4;
            } while (local_268 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392a28:
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar1 + lVar23);
      }
      auVar39 = auVar40._0_16_;
      lVar23 = *(longlong *)(lVar35 + 0x64058);
      if (lVar23 != 0) {
        piVar34 = piVar37;
        do {
          if (local_240 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_260 + lVar36) == *piVar34) goto LAB_180392b38;
              lVar36 = lVar36 + 4;
            } while (local_240 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392b38:
          auVar39 = auVar40._0_16_;
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar37 + lVar23);
      }
      *(longlong *)(param_1 + 0x64030) = local_268;
      *(undefined8 *)piVar1 = local_288;
      *(undefined8 *)(param_1 + 0x64018) = uStack_280;
      *(undefined8 *)(param_1 + 0x64020) = uStack_278;
      *(undefined8 *)(param_1 + 0x64028) = uStack_270;
      *(longlong *)(piVar37 + 8) = local_240;
      *(undefined8 *)piVar37 = local_260;
      *(undefined8 *)(piVar37 + 2) = uStack_258;
      *(undefined8 *)(piVar37 + 4) = uStack_250;
      *(undefined8 *)(piVar37 + 6) = uStack_248;
      auVar40 = ZEXT1664(auVar39);
      _Mtx_unlock(local_c8);
      fVar38 = auVar40._0_4_;
      if (fVar38 < 0.0) {
        fVar38 = sqrtf(fVar38);
      }
      else {
        fVar38 = SQRT(fVar38);
      }
      *(float *)(lVar35 + 0x64060) = fVar38 + DAT_1804e1290;
      *(undefined1 *)(lVar35 + 0x640b8) = 0;
      return 1;
    }
    if (local_290 != 0) {
      piVar37 = local_2b0 + local_290;
      do {
        if (*(longlong *)(lVar35 + 0x64030) != 0) {
          lVar23 = 0;
          do {
            if (*(int *)((longlong)piVar1 + lVar23) == *piVar34) goto LAB_180392a98;
            lVar23 = lVar23 + 4;
          } while (*(longlong *)(lVar35 + 0x64030) << 2 != lVar23);
        }
        FUN_1800df010();
LAB_180392a98:
        piVar34 = piVar34 + 1;
      } while (piVar34 != piVar37);
    }
  }
  return 0;
}

 (GhidraScript)