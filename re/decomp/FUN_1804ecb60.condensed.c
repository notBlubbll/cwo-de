/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_1804ecb60 @ 1804ecb60  (size 4669) === (GhidraScript)  
void FUN_1804ecb60(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  u_short uVar7;
  int iVar8;
  uint uVar9;
  u_long uVar10;
  longlong *_Memory;
  ulonglong uVar11;
  longlong lVar12;
  longlong *_Memory_00;
  undefined8 *puVar13;
  undefined6 extraout_var;
  ulonglong uVar14;
  undefined8 uVar15;
  char *pcVar16;
  ulonglong extraout_RAX;
  undefined8 *_Memory_01;
  ulonglong uVar17;
  uint uVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  longlong *local_fc8;
  char local_fc0;
  sockaddr local_9e8;
  int local_9d8;
  char local_9d0 [2024];
  undefined1 local_1e8 [24];
  undefined1 local_1d0 [24];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  longlong *local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined4 *local_168;
  undefined8 *local_160;
  undefined4 *local_158;
  longlong *local_150;
  undefined8 *local_148;
  longlong *local_140;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  longlong local_120;
  longlong local_118;
  ulonglong local_110;
  undefined8 local_108;
  undefined4 local_100 [2];
  longlong *local_f8;
  longlong lStack_f0;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined8 *local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  int local_bc;
  longlong *local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_a0;
  sockaddr local_98;
  undefined8 local_88;
  ulonglong local_80;
  undefined1 local_71;
  longlong *local_70;
  undefined8 local_68;
  
  local_68 = 0xfffffffffffffffe;
  local_88 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_178 = &local_1b8;
  local_180 = param_1;
  local_70 = param_1;
  if (((char)param_1[0x2fc3d] == '\x01') && (iVar8 = RAND_bytes(&local_1b8), iVar8 != 1)) {
    FUN_1800a3ca0(local_1e8,"DTLS cookie entropy failed");
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1e8,(ThrowInfo *)&DAT_180553fe0);
  }
  local_88 = FUN_1804ee120(&local_180);
  if ((char)local_70[0x2fc3d] == '\x01') {
    FUN_1804ee480(&local_71);
    lVar21 = CONCAT44(local_9e8.sa_data._2_4_,
                      CONCAT22(local_9e8.sa_data._0_2_,
                               CONCAT11(local_9e8.sa_family._1_1_,(byte)local_9e8.sa_family)));
    lVar20 = local_9e8.sa_data._6_8_;
  }
  else {
    lVar20 = 0;
    lVar21 = 0;
  }
  _Memory_00 = local_70;
  _Memory = (longlong *)_Query_perf_frequency();
  uVar11 = _Query_perf_counter();
  if (_Memory == (longlong *)0x989680) {
    lVar12 = uVar11 * 100;
  }
  else {
    uVar14 = uVar11;
    if (_Memory != (longlong *)0x16e3600) goto LAB_1804edd22;
    lVar12 = (((longlong)uVar11 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar11 / 24000000) * 1000000000;
  }
LAB_1804ecc59:
  uVar11 = 10;
  if (10 < *(uint *)(_Memory_00 + 0x2fc44)) {
    uVar11 = (ulonglong)*(uint *)(_Memory_00 + 0x2fc44);
  }
  local_100[0] = 0;
  local_f8 = (longlong *)0x0;
  lStack_f0 = 0;
  _Memory_00 = (longlong *)operator_new(0x20);
  *_Memory_00 = (longlong)_Memory_00;
  _Memory_00[1] = (longlong)_Memory_00;
  local_e8 = (undefined8 *)0x0;
  puStack_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = 7;
  local_c8 = 8;
  local_100[0] = 0x3f800000;
  local_f8 = _Memory_00;
  puVar13 = (undefined8 *)operator_new(0x80);
  plVar19 = local_70;
  if (local_d8 != local_e8) {
    _Memory_01 = local_e8;
    if ((0xfff < (ulonglong)((longlong)local_d8 - (longlong)local_e8)) &&
       (_Memory_01 = *(undefined8 **)((longlong)local_e8 + -8),
       0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)_Memory_01)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory_01);
  }
  _Memory = (longlong *)(lVar12 / 1000000);
  puStack_e0 = puVar13 + 0x10;
  *puVar13 = _Memory_00;
  puVar13[1] = _Memory_00;
  puVar13[2] = _Memory_00;
  puVar13[3] = _Memory_00;
  puVar13[4] = _Memory_00;
  puVar13[5] = _Memory_00;
  puVar13[6] = _Memory_00;
  puVar13[7] = _Memory_00;
  puVar13[8] = _Memory_00;
  puVar13[9] = _Memory_00;
  puVar13[10] = _Memory_00;
  puVar13[0xb] = _Memory_00;
  puVar13[0xc] = _Memory_00;
  puVar13[0xd] = _Memory_00;
  puVar13[0xe] = _Memory_00;
  puVar13[0xf] = _Memory_00;
  local_110 = uVar11 + (longlong)_Memory;
  local_170 = 0;
  local_c0 = 0;
  local_168 = local_100;
  local_160 = &local_170;
  local_158 = &local_c0;
  local_150 = plVar19;
  local_148 = &local_88;
  local_128 = plVar19 + 10;
  local_b8 = plVar19 + 0x17e0d;
  local_140 = plVar19 + 0x17e17;
  local_b0 = plVar19 + 0x2fc1b;
  local_138 = plVar19 + 0x2fc32;
  local_130 = plVar19 + 0x2fc29;
  local_108 = 0;
  local_e8 = puVar13;
  local_d8 = puStack_e0;
  do {
    if ((*(byte *)(plVar19 + 0x2fc46) & 1) != 0) {
      FUN_1804ebe70(local_100);
      SSL_CTX_free(local_88);
      return;
    }
    for (uVar18 = 0; uVar18 < 0x100; uVar18 = uVar18 + 1) {
      memset(&local_9e8,0,0x800);
      local_98.sa_family = 0;
      local_98.sa_data[0] = '\0';
      local_98.sa_data[1] = '\0';
      local_98.sa_data[2] = '\0';
      local_98.sa_data[3] = '\0';
      local_98.sa_data[4] = '\0';
      local_98.sa_data[5] = '\0';
      local_98.sa_data[6] = '\0';
      local_98.sa_data[7] = '\0';
      local_98.sa_data[8] = '\0';
      local_98.sa_data[9] = '\0';
      local_98.sa_data[10] = '\0';
      local_98.sa_data[0xb] = '\0';
      local_98.sa_data[0xc] = '\0';
      local_98.sa_data[0xd] = '\0';
      local_bc = 0x10;
      uVar9 = recvfrom(plVar19[0x2fc3c],(char *)&local_9e8,0x800,0,&local_98,&local_bc);
      _Memory = (longlong *)(ulonglong)uVar9;
      plVar19 = local_70;
      if ((int)uVar9 < 1) break;
      uVar7 = ntohs(local_98.sa_data._0_2_);
      _Memory_00 = (longlong *)(CONCAT62(extraout_var,uVar7) & 0xffffffff);
      if ((char)local_70[0x2fc3d] == '\x01') {
        uVar3 = local_98.sa_data._2_4_;
        uVar10 = htonl(0x7f000001);
        if ((((uVar3 != uVar10) || (*(ushort *)((longlong)local_70 + 0x17e212) == 0)) ||
            ((ushort)_Memory_00 < *(ushort *)(local_70 + 0x2fc42))) ||
           ((uint)*(ushort *)(local_70 + 0x2fc42) + (uint)*(ushort *)((longlong)local_70 + 0x17e212)
            <= (uint)uVar7)) goto LAB_1804ed060;
        if (uVar9 < 0x5dd) {
          _Memory = (longlong *)(ulonglong)uVar9;
          local_198._0_2_ = local_98.sa_family;
          local_198._2_1_ = local_98.sa_data[0];
          local_198._3_1_ = local_98.sa_data[1];
          local_198._4_1_ = local_98.sa_data[2];
          local_198._5_1_ = local_98.sa_data[3];
          local_198._6_1_ = local_98.sa_data[4];
          local_198._7_1_ = local_98.sa_data[5];
          uStack_190._0_1_ = local_98.sa_data[6];
          uStack_190._1_1_ = local_98.sa_data[7];
          uStack_190._2_1_ = local_98.sa_data[8];
          uStack_190._3_1_ = local_98.sa_data[9];
          uStack_190._4_1_ = local_98.sa_data[10];
          uStack_190._5_1_ = local_98.sa_data[0xb];
          uStack_190._6_1_ = local_98.sa_data[0xc];
          uStack_190._7_1_ = local_98.sa_data[0xd];
          memset((void *)((longlong)&local_fc8 + (longlong)_Memory),0,0x5dc - (longlong)_Memory);
          memcpy(&local_fc8,&local_9e8,(size_t)_Memory);
          _Memory_00 = local_70;
          iVar8 = _Mtx_lock(local_70);
          if (iVar8 != 0) goto LAB_1804edd93;
          if (*(int *)((longlong)_Memory_00 + 0x4c) == 0x7fffffff) goto LAB_1804edd82;
          if (_Memory_00[0x17e0c] != 0x200) {
            lVar12 = _Memory_00[0x17e0b];
            local_128[lVar12 * 0xbf] = local_198;
            (local_128 + lVar12 * 0xbf)[1] = uStack_190;
            local_128[lVar12 * 0xbf + 2] = (longlong)_Memory;
            memcpy(local_128 + lVar12 * 0xbf + 3,&local_fc8,0x5e0);
            _Memory_00[0x17e0b] = (ulonglong)((int)_Memory_00[0x17e0b] + 1U & 0x1ff);
            _Memory_00[0x17e0c] = _Memory_00[0x17e0c] + 1;
          }
          _Mtx_unlock(_Memory_00);
        }
      }
      else {
LAB_1804ed060:
        if (((0xc < uVar9) && (((byte)local_9e8.sa_family & 0xfc) == 0x14)) &&
           ((local_9e8.sa_family._1_1_ == -2 &&
            ((_Memory_00 = (longlong *)
                           FUN_1804eaee0(&local_168,&local_98,
                                         (byte)local_9e8.sa_family == 0x16 &
                                         *(byte *)(local_70 + 0x2fc3d)),
             _Memory_00 != (longlong *)0x0 && (_Memory_00[0x103] == 0)))))) {
          _Memory = (longlong *)(ulonglong)uVar9;
          memcpy(_Memory_00 + 3,&local_9e8,(size_t)_Memory);
          _Memory_00[0x103] = (longlong)_Memory;
          if (((char)local_70[0x2fc3d] == '\x01') &&
             (*(char *)((longlong)_Memory_00 + 0x84a) == '\0')) {
            _Memory = (longlong *)BIO_ADDR_new();
            if (_Memory == (longlong *)0x0) goto LAB_1804edd9d;
            ERR_clear_error();
            iVar8 = DTLSv1_listen(_Memory_00[0x105],_Memory);
            BIO_ADDR_free(_Memory);
            if (iVar8 < 1) {
              _Memory_00 = (longlong *)(ulonglong)((uint)local_98.sa_data._2_4_ >> 8);
              _Memory = (longlong *)((ulonglong)local_98._0_8_ >> 0x10 & 0xff);
              uVar14 = (ulonglong)((uint)local_98.sa_data._2_4_ >> 0x10 & 0xff);
              uVar11 = ((((ulonglong)_Memory_00 & 0xff ^
                         ((((ulonglong)_Memory ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                          (ulonglong)((ushort)local_98.sa_data._0_2_ >> 8)) * 0x100000001b3 ^
                         (ulonglong)(local_98.sa_data._2_4_ & 0xff)) * 0x100000001b3) *
                         0x100000001b3 ^ uVar14) * 0x100000001b3 ^
                       (ulonglong)((uint)local_98.sa_data._2_4_ >> 0x18)) * 0x8a97b0004e7feab &
                       local_d0;
              plVar19 = (longlong *)local_e8[uVar11 * 2 + 1];
              if (plVar19 == local_f8) goto LAB_1804ece90;
              _Memory_00 = (longlong *)
                           ((ulonglong)(((uint)local_98.sa_data._2_4_ >> 8) << 0x18) |
                           uVar14 << 0x20 |
                           (ulonglong)((uint)local_98.sa_data._2_4_ >> 0x18) << 0x28);
              uVar14 = (ulonglong)((ushort)local_98.sa_data._0_2_ & 0xff00) |
                       (ulonglong)((local_98.sa_data._2_4_ & 0xff) << 0x10) | (ulonglong)_Memory_00
                       | (ulonglong)_Memory;
              lVar12 = uVar11 * 2 + 1;
              plVar1 = (longlong *)local_e8[uVar11 * 2];
              _Memory = plVar19;
              if (uVar14 == plVar19[2]) {
joined_r0x0001804ed25c:
                if (plVar1 == _Memory) {
                  local_e8[uVar11 * 2] = local_f8;
                  local_e8[lVar12] = local_f8;
                }
                else {
                  local_e8[lVar12] = _Memory[1];
                }
              }
              else {
                do {
                  if (_Memory == plVar1) goto LAB_1804ece90;
                  _Memory = (longlong *)_Memory[1];
                } while (uVar14 != _Memory[2]);
                if (plVar19 == _Memory) goto joined_r0x0001804ed25c;
                if (plVar1 == _Memory) {
                  local_e8[uVar11 * 2] = *_Memory;
                }
              }
              lVar12 = *_Memory;
              lStack_f0 = lStack_f0 + -1;
              *(longlong *)_Memory[1] = lVar12;
              *(longlong *)(lVar12 + 8) = _Memory[1];
              _Memory_00 = (longlong *)_Memory[3];
              if (_Memory_00 != (longlong *)0x0) {
                SSL_free(_Memory_00[0x105]);
                free(_Memory_00);
              }
              free(_Memory);
              goto LAB_1804ece90;
            }
            *(undefined1 *)((longlong)_Memory_00 + 0x84a) = 1;
          }
          FUN_1804ebbc0(local_70);
        }
      }
LAB_1804ece90:
      plVar19 = local_70;
    }
    memset(&local_9e8,0,0x5f4);
    for (uVar18 = 0; uVar18 < 0x100; uVar18 = uVar18 + 1) {
      iVar8 = _Mtx_lock(local_b8);
      if (iVar8 != 0) {
        std::_Throw_Cpp_error(5);
LAB_1804edcee:
        *(undefined4 *)((longlong)plVar19 + 0xbf0b4) = 0x7ffffffe;
        std::_Throw_Cpp_error(6);
        goto LAB_1804edd03;
      }
      if (*(int *)((longlong)plVar19 + 0xbf0b4) == 0x7fffffff) goto LAB_1804edcee;
      lVar12 = plVar19[0x2fc19];
      if (lVar12 == 0) {
        _Mtx_unlock(local_b8);
        break;
      }
      lVar2 = plVar19[0x2fc17];
      memcpy(&local_9e8,local_140 + lVar2 * 0xbf,0x5f8);
      _Memory_00 = (longlong *)(ulonglong)((int)lVar2 + 1U & 0x1ff);
      plVar19[0x2fc17] = (longlong)_Memory_00;
      lVar12 = lVar12 + -1;
      plVar19[0x2fc19] = lVar12;
      _Mtx_unlock(local_b8);
      uVar7 = ntohs(local_9e8.sa_data._0_2_);
      uVar3 = local_9e8.sa_data._2_4_;
      if ((char)local_70[0x2fc3d] == '\x01') {
        _Memory = (longlong *)CONCAT62((int6)((ulonglong)lVar12 >> 0x10),uVar7);
        _Memory_00 = (longlong *)(ulonglong)(uint)local_9e8.sa_data._2_4_;
        uVar10 = htonl(0x7f000001);
        if ((((uVar3 != uVar10) || (*(ushort *)((longlong)local_70 + 0x17e212) == 0)) ||
            (uVar7 < *(ushort *)(local_70 + 0x2fc42))) ||
           ((uint)*(ushort *)(local_70 + 0x2fc42) + (uint)*(ushort *)((longlong)local_70 + 0x17e212)
            <= (uint)uVar7)) goto LAB_1804ed420;
        sendto(local_70[0x2fc3c],local_9d0,local_9d8,0,&local_9e8,0x10);
      }
      else {
LAB_1804ed420:
        _Memory = (longlong *)FUN_1804eaee0(&local_168);
        if ((_Memory != (longlong *)0x0) &&
           ((((char)local_70[0x2fc3d] != '\x01' ||
             (((local_9e8.sa_data._2_4_ == (uint)((ulonglong)_Memory[1] >> 0x20) &&
               (local_9e8.sa_data._0_2_ == (u_short)((ulonglong)_Memory[1] >> 0x10))) &&
              (local_9e8.sa_data._6_8_ == _Memory[0x108])))) &&
            (((FUN_1804ebbc0(local_70), (char)_Memory[0x109] == '\x01' &&
              (*(char *)((longlong)_Memory + 0x849) == '\0')) && ((char)_Memory[0x1c9] == '\0'))))))
        {
          memcpy(_Memory + 0x10a,&local_9e8,0x5f8);
          *(undefined1 *)(_Memory + 0x1c9) = 1;
          ERR_clear_error();
          iVar8 = SSL_write(_Memory[0x105]);
          if (iVar8 < 1) {
            iVar8 = SSL_get_error(_Memory[0x105]);
            if (iVar8 - 4U < 0xfffffffe) {
              *(undefined1 *)((longlong)_Memory + 0x849) = 1;
            }
          }
          else {
            *(undefined1 *)(_Memory + 0x1c9) = 0;
            _Memory_00 = (longlong *)_Query_perf_frequency();
            uVar11 = _Query_perf_counter();
            if (_Memory_00 == (longlong *)0x989680) {
              lVar12 = uVar11 * 100;
            }
            else {
              if (_Memory_00 == (longlong *)0x16e3600) {
                uVar17 = ((longlong)uVar11 / 24000000) * 1000000000;
                lVar12 = (((longlong)uVar11 % 24000000) * 1000000000) / 24000000;
              }
              else {
                if ((uVar11 | (ulonglong)_Memory_00) >> 0x20 == 0) {
                  uVar14 = (uVar11 & 0xffffffff) / ((ulonglong)_Memory_00 & 0xffffffff);
                  uVar11 = (uVar11 & 0xffffffff) % ((ulonglong)_Memory_00 & 0xffffffff);
                }
                else {
                  uVar14 = (longlong)uVar11 / (longlong)_Memory_00;
                  uVar11 = (longlong)uVar11 % (longlong)_Memory_00;
                }
                uVar11 = uVar11 * 1000000000;
                if (((ulonglong)_Memory_00 | uVar11) >> 0x20 == 0) {
                  uVar17 = (uVar11 & 0xffffffff) / ((ulonglong)_Memory_00 & 0xffffffff);
                }
                else {
                  uVar17 = (longlong)uVar11 / (longlong)_Memory_00;
                }
                lVar12 = uVar14 * 1000000000;
              }
              lVar12 = lVar12 + uVar17;
            }
            _Memory[0x107] = lVar12 / 1000000;
          }
        }
      }
      plVar19 = local_70;
    }
    uVar11 = _Query_perf_frequency();
    uVar14 = _Query_perf_counter();
    if (uVar11 == 10000000) {
      lVar12 = uVar14 * 100;
    }
    else {
      if (uVar11 == 24000000) {
        uVar11 = ((longlong)uVar14 / 24000000) * 1000000000;
        lVar12 = (((longlong)uVar14 % 24000000) * 1000000000) / 24000000;
      }
      else {
        if ((uVar14 | uVar11) >> 0x20 == 0) {
          uVar17 = (uVar14 & 0xffffffff) / (uVar11 & 0xffffffff);
          uVar14 = (uVar14 & 0xffffffff) % (uVar11 & 0xffffffff);
        }
        else {
          uVar17 = (longlong)uVar14 / (longlong)uVar11;
          uVar14 = (longlong)uVar14 % (longlong)uVar11;
        }
        uVar14 = uVar14 * 1000000000;
        if ((uVar11 | uVar14) >> 0x20 == 0) {
          uVar11 = (uVar14 & 0xffffffff) / (uVar11 & 0xffffffff);
        }
        else {
          uVar11 = (longlong)uVar14 / (longlong)uVar11;
        }
        lVar12 = uVar17 * 1000000000;
      }
      lVar12 = lVar12 + uVar11;
    }
    local_80 = lVar12 / 1000000;
    if (((char)plVar19[0x2fc3d] == '\x01') && (local_110 <= local_80)) {
      local_110 = (ulonglong)*(uint *)(plVar19 + 0x2fc44);
      if (*(uint *)(plVar19 + 0x2fc44) < 0xb) {
        local_110 = 10;
      }
      local_110 = local_110 + local_80;
      local_a8 = lVar21;
      local_a0 = lVar20;
      FUN_1804ee480(&local_71);
      if ((local_120 != lVar21) || (plVar19 = local_70, local_118 != lVar20)) {
        local_a8 = lVar21;
        local_a0 = lVar20;
        uVar15 = FUN_1804ee120(&local_180);
        local_a8 = lVar21;
        local_a0 = lVar20;
        SSL_CTX_free(local_88);
        lVar20 = local_118;
        lVar21 = local_120;
        local_a0 = local_118;
        local_a8 = local_120;
        local_88 = uVar15;
        FUN_1800a4660(clog_exref);
        plVar19 = local_70;
      }
    }
    _Memory = (longlong *)*local_f8;
    if (_Memory != local_f8) {
      do {
        while( true ) {
          _Memory_00 = (longlong *)_Memory[3];
          bVar6 = *(byte *)(_Memory_00 + 0x109);
          if (bVar6 == 0) {
            SSL_ctrl(_Memory_00[0x105],0x4a,0);
            FUN_1804ebbc0(local_70);
            bVar6 = *(byte *)(_Memory_00 + 0x109);
            plVar19 = local_70;
          }
          if (((bVar6 & 1) != 0) && ((char)_Memory_00[0x1c9] == '\x01')) {
            ERR_clear_error();
            iVar8 = SSL_write(_Memory_00[0x105]);
            if (iVar8 < 1) {
              iVar8 = SSL_get_error(_Memory_00[0x105]);
              plVar19 = local_70;
              if (iVar8 - 4U < 0xfffffffe) {
                *(undefined1 *)((longlong)_Memory_00 + 0x849) = 1;
              }
            }
            else {
              *(undefined1 *)(_Memory_00 + 0x1c9) = 0;
              _Memory_00[0x107] = local_80;
              plVar19 = local_70;
            }
          }
          if ((*(char *)((longlong)_Memory_00 + 0x849) == '\0') &&
             ((((char)_Memory_00[0x109] != '\0' || (local_80 - _Memory_00[0x106] < 0x2711)) &&
              (local_80 - _Memory_00[0x107] < 0xea61)))) break;
          if ((char)plVar19[0x2fc3d] == '\0') {
            LOCK();
            *(undefined1 *)(plVar19 + 0x2fc1a) = 1;
            UNLOCK();
            iVar8 = _Mtx_lock(local_b0);
            if (iVar8 != 0) goto LAB_1804edd03;
            if (*(int *)((longlong)plVar19 + 0x17e124) == 0x7fffffff) goto LAB_1804edd0d;
            uVar11 = plVar19[0x2fc28];
            if (uVar11 < 0x4b) {
              uVar14 = (uVar11 >> 1) + uVar11;
              if (uVar14 < 0x50) {
                uVar14 = 0x4f;
              }
              pcVar16 = (char *)operator_new(uVar14 + 1);
              plVar19 = local_70;
              local_70[0x2fc27] = 0x4b;
              local_70[0x2fc28] = uVar14;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._67_8_;
              *(ulonglong *)(pcVar16 + 0x3b) =
                   CONCAT35(s_Secure_game_connection_failed__C_18054594f._64_3_,
                            s_Secure_game_connection_failed__C_18054594f._59_5_);
              *(undefined8 *)(pcVar16 + 0x43) = uVar15;
              uVar15 = CONCAT53(s_Secure_game_connection_failed__C_18054594f._59_5_,
                                s_Secure_game_connection_failed__C_18054594f._56_3_);
              *(undefined8 *)(pcVar16 + 0x30) = s_Secure_game_connection_failed__C_18054594f._48_8_;
              *(undefined8 *)(pcVar16 + 0x38) = uVar15;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._40_8_;
              *(undefined8 *)(pcVar16 + 0x20) = s_Secure_game_connection_failed__C_18054594f._32_8_;
              *(undefined8 *)(pcVar16 + 0x28) = uVar15;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._24_8_;
              *(undefined8 *)(pcVar16 + 0x10) = s_Secure_game_connection_failed__C_18054594f._16_8_;
              *(undefined8 *)(pcVar16 + 0x18) = uVar15;
              uVar5 = s_Secure_game_connection_failed__C_18054594f._12_4_;
              uVar4 = s_Secure_game_connection_failed__C_18054594f._8_4_;
              uVar3 = s_Secure_game_connection_failed__C_18054594f._4_4_;
              *(undefined4 *)pcVar16 = s_Secure_game_connection_failed__C_18054594f._0_4_;
              *(undefined4 *)(pcVar16 + 4) = uVar3;
              *(undefined4 *)(pcVar16 + 8) = uVar4;
              *(undefined4 *)(pcVar16 + 0xc) = uVar5;
              pcVar16[0x4b] = '\0';
              if (0xf < uVar11) {
                free((void *)local_70[0x2fc25]);
              }
              plVar19[0x2fc25] = (longlong)pcVar16;
            }
            else {
              pcVar16 = (char *)plVar19[0x2fc25];
              plVar19[0x2fc27] = 0x4b;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._67_8_;
              *(ulonglong *)(pcVar16 + 0x3b) =
                   CONCAT35(s_Secure_game_connection_failed__C_18054594f._64_3_,
                            s_Secure_game_connection_failed__C_18054594f._59_5_);
              *(undefined8 *)(pcVar16 + 0x43) = uVar15;
              uVar15 = CONCAT53(s_Secure_game_connection_failed__C_18054594f._59_5_,
                                s_Secure_game_connection_failed__C_18054594f._56_3_);
              *(undefined8 *)(pcVar16 + 0x30) = s_Secure_game_connection_failed__C_18054594f._48_8_;
              *(undefined8 *)(pcVar16 + 0x38) = uVar15;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._40_8_;
              *(undefined8 *)(pcVar16 + 0x20) = s_Secure_game_connection_failed__C_18054594f._32_8_;
              *(undefined8 *)(pcVar16 + 0x28) = uVar15;
              uVar15 = s_Secure_game_connection_failed__C_18054594f._24_8_;
              *(undefined8 *)(pcVar16 + 0x10) = s_Secure_game_connection_failed__C_18054594f._16_8_;
              *(undefined8 *)(pcVar16 + 0x18) = uVar15;
              uVar5 = s_Secure_game_connection_failed__C_18054594f._12_4_;
              uVar4 = s_Secure_game_connection_failed__C_18054594f._8_4_;
              uVar3 = s_Secure_game_connection_failed__C_18054594f._4_4_;
              *(undefined4 *)pcVar16 = s_Secure_game_connection_failed__C_18054594f._0_4_;
              *(undefined4 *)(pcVar16 + 4) = uVar3;
              *(undefined4 *)(pcVar16 + 8) = uVar4;
              *(undefined4 *)(pcVar16 + 0xc) = uVar5;
              pcVar16[0x4b] = '\0';
            }
            _Mtx_unlock(local_b0);
          }
          uVar11 = ((ulonglong)*(byte *)((longlong)_Memory + 0x17) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x16) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x15) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x14) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x13) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x12) ^
                   ((ulonglong)*(byte *)((longlong)_Memory + 0x11) ^
                   ((ulonglong)*(byte *)(_Memory + 2) ^ 0xcbf29ce484222325) * 0x100000001b3) *
                   0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3
                   ) * 0x100000001b3) * 0x100000001b3 & local_d0;
          if ((longlong *)local_e8[uVar11 * 2 + 1] == _Memory) {
            lVar12 = uVar11 * 2 + 1;
            if ((longlong *)local_e8[uVar11 * 2] == _Memory) {
              local_e8[uVar11 * 2] = local_f8;
              local_e8[lVar12] = local_f8;
            }
            else {
              local_e8[lVar12] = _Memory[1];
            }
          }
          else if ((longlong *)local_e8[uVar11 * 2] == _Memory) {
            local_e8[uVar11 * 2] = *_Memory;
          }
          plVar1 = (longlong *)*_Memory;
          lStack_f0 = lStack_f0 + -1;
          *(longlong **)_Memory[1] = plVar1;
          plVar1[1] = _Memory[1];
          _Memory_00 = (longlong *)_Memory[3];
          if (_Memory_00 != (longlong *)0x0) {
            SSL_free(_Memory_00[0x105]);
            free(_Memory_00);
          }
          free(_Memory);
          _Memory = plVar1;
          if (plVar1 == local_f8) goto LAB_1804ed780;
        }
        _Memory = (longlong *)*_Memory;
      } while (_Memory != local_f8);
    }
LAB_1804ed780:
    local_fc8 = local_138;
    local_fc0 = '\0';
    iVar8 = _Mtx_lock();
    if (iVar8 != 0) {
LAB_1804edd78:
      std::_Throw_Cpp_error(5);
LAB_1804edd82:
      *(undefined4 *)((longlong)_Memory_00 + 0x4c) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
LAB_1804edd93:
      std::_Throw_Cpp_error(5);
LAB_1804edd9d:
      FUN_1800a3ca0(local_1d0,"DTLS address allocation failed");
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_1d0,(ThrowInfo *)&DAT_180553fe0);
    }
    if (*(int *)((longlong)plVar19 + 0x17e1dc) == 0x7fffffff) {
      *(undefined4 *)((longlong)plVar19 + 0x17e1dc) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      goto LAB_1804edd78;
    }
    local_fc0 = '\x01';
    local_98.sa_family = 1;
    local_98.sa_data[0] = '\0';
    local_98.sa_data[1] = '\0';
    local_98.sa_data[2] = '\0';
    local_98.sa_data[3] = '\0';
    local_98.sa_data[4] = '\0';
    local_98.sa_data[5] = '\0';
    FUN_1804ee710(local_130,&local_fc8,&local_98);
    plVar19 = local_70;
    if (local_fc0 == '\x01') {
      _Mtx_unlock(local_fc8);
      plVar19 = local_70;
    }
  } while( true );
LAB_1804edd03:
  std::_Throw_Cpp_error(5);
LAB_1804edd0d:
  *(undefined4 *)((longlong)plVar19 + 0x17e124) = 0x7ffffffe;
  uVar14 = 0;
  std::_Throw_Cpp_error(6);
  uVar11 = extraout_RAX;
LAB_1804edd22:
  if ((uVar14 | (ulonglong)_Memory) >> 0x20 == 0) {
    uVar14 = (uVar11 & 0xffffffff) / ((ulonglong)_Memory & 0xffffffff);
    uVar11 = (uVar11 & 0xffffffff) % ((ulonglong)_Memory & 0xffffffff);
  }
  else {
    uVar14 = (longlong)uVar11 / (longlong)_Memory;
    uVar11 = (longlong)uVar11 % (longlong)_Memory;
  }
  uVar11 = uVar11 * 1000000000;
  if (((ulonglong)_Memory | uVar11) >> 0x20 == 0) {
    uVar11 = (uVar11 & 0xffffffff) / ((ulonglong)_Memory & 0xffffffff);
  }
  else {
    uVar11 = (longlong)uVar11 / (longlong)_Memory;
  }
  lVar12 = uVar11 + uVar14 * 1000000000;
  goto LAB_1804ecc59;
}

