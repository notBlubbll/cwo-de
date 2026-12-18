// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 05:40:06 CET 2026

// ===== FUN_1802651d0 @ 1802651d0 =====

void FUN_1802651d0(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  undefined4 uVar17;
  uint *puVar18;
  longlong lVar19;
  float *pfVar20;
  longlong lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  undefined1 in_ZMM1 [64];
  float local_c8 [24];
  longlong local_68;
  longlong local_60;
  undefined8 *local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar16 = param_1 + 0xc8248;
  iVar7 = _Mtx_lock(lVar16);
  lVar21 = DAT_180601200;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if ((*(byte *)(param_1 + 0xc8240) & 1) == 0) goto LAB_1802656dc;
  cVar5 = FUN_180146fb0(DAT_180601200);
  lVar14 = 0x100251a8;
  if (cVar5 != '\0') {
    lVar14 = 0x100cb050;
  }
  uVar12 = *(uint *)(param_1 + 0xc8310);
  if (*(int *)(param_1 + 0xc82a4) < 0) {
    if ((-1 < *(int *)(param_1 + 0xc82a8)) || (*(int *)(param_1 + 0xc82ac) != 0)) {
      *(undefined8 *)(param_1 + 0xc82a8) = 0xffffffff;
    }
    goto LAB_1802656dc;
  }
  local_50 = lVar16;
  if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) == 0) {
    local_c8[0] = 0.0;
    plVar3 = *(longlong **)(DAT_180601200 + 0x9e41a0);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    cVar5 = (**(code **)(*plVar3 + 0x10))(plVar3,local_c8);
  }
  else {
    FUN_18011b560(DAT_180601200 + 0x9e4008,local_c8);
    cVar5 = 0.5 < local_c8[0];
  }
  lVar16 = (ulonglong)uVar12 * 0x508;
  lVar19 = lVar21 + lVar16 + lVar14;
  uVar10 = *(ulonglong *)(lVar19 + 0x500);
  uVar12 = *(uint *)(param_1 + 0xc82cc);
  if (uVar10 == 0) {
    uVar8 = 0xffffffff;
  }
  else {
    if (uVar10 == 1) {
      uVar8 = 0xffffffff;
      uVar11 = 0;
    }
    else {
      puVar18 = (uint *)(lVar21 + lVar14 + lVar16 + 0x20);
      uVar9 = 0xffffffff;
      uVar11 = 0;
      do {
        uVar8 = *(uint *)(param_1 + 0xc82d8) / 5;
        if ((puVar18[-8] == uVar12) && (puVar18[-5] / 5 == uVar8)) {
          uVar9 = uVar11 & 0xffffffff;
        }
        if ((puVar18[-3] == uVar12) && (*puVar18 / 5 == uVar8)) {
          uVar9 = (ulonglong)((int)uVar11 + 1);
        }
        uVar8 = (uint)uVar9;
        uVar11 = uVar11 + 2;
        puVar18 = puVar18 + 10;
      } while ((uVar10 & 0xfffffffffffffffe) != uVar11);
    }
    if ((((uVar10 & 1) != 0) && (*(uint *)(lVar19 + uVar11 * 0x14) == uVar12)) &&
       (*(uint *)(lVar19 + uVar11 * 0x14 + 0xc) / 5 == *(uint *)(param_1 + 0xc82d8) / 5)) {
      uVar8 = (uint)uVar11;
    }
  }
  local_58 = (undefined8 *)(param_1 + 0xc82cc);
  switch(uVar12) {
  case 0x17:
  case 0x18:
  case 0x19:
    uVar17 = 5;
    break;
  case 0x1e:
    uVar17 = 1;
    break;
  case 0x27:
  case 0x28:
  case 0x29:
    uVar17 = 3;
    break;
  case 0x2a:
    uVar17 = 7;
    break;
  case 0x4a:
switchD_18026537c_caseD_4a:
    uVar17 = 2;
    break;
  default:
    if (uVar12 == 0x82) goto switchD_18026537c_caseD_4a;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    cVar6 = FUN_1800e0140();
    uVar17 = 0;
    if ((byte)(cVar6 - 1U) < 0xf) {
      uVar17 = (&DAT_1804fd66c)[(byte)(cVar6 - 1U)];
    }
  }
  lVar16 = DAT_180601200;
  local_60 = lVar19;
  cVar6 = FUN_180146fb0(DAT_180601200);
  if (cVar6 == '\0') {
    lVar16 = FUN_180159540(lVar16,0);
  }
  else {
    lVar16 = lVar16 + 0x443ab8;
  }
  lVar21 = DAT_180601200;
  cVar6 = FUN_180146fb0(DAT_180601200);
  lVar14 = DAT_180601200;
  lVar19 = lVar21 + 0x101afc30;
  if (cVar6 == '\0') {
    lVar19 = lVar21 + 0x100d1fb0;
  }
  cVar6 = FUN_180146fb0(DAT_180601200);
  lVar21 = lVar14 + 0x101af5b0;
  if (cVar6 == '\0') {
    lVar21 = lVar14 + 0x100d1930;
  }
  cVar6 = FUN_1802698c0(DAT_180601200 + 0x443838,lVar21,lVar19,lVar16,uVar17,0x40400000);
  lVar16 = local_50;
  if (((cVar5 == '\0') || (*(char *)(param_1 + 0xc8298) != '\0')) ||
     (((int)uVar8 < 0 ||
      ((uVar12 = uVar8 - *(int *)(param_1 + 0x1905a0), 4 < uVar12 || (cVar6 != '\x01')))))) {
    *(undefined8 *)(param_1 + 0xc82a4) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0xc82ac) = 0;
    *(undefined8 *)(param_1 + 0xc82b0) = 0;
    *(undefined8 *)(param_1 + 0xc82b8) = 2000000000;
    auVar22._0_12_ = ZEXT812(0);
    auVar22._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0xc82c0) = auVar22;
    *(undefined4 *)(param_1 + 0xc82d0) = 0;
    *(undefined8 *)(param_1 + 0xc82d4) = 1;
    *(undefined4 *)(param_1 + 0xc82dc) = 0;
    *(int *)(param_1 + 0xc82e0) = *(int *)(param_1 + 0xc82e0) + 1;
    *(undefined2 *)(param_1 + 0xc82e4) = 0;
    *(undefined1 *)(param_1 + 0xc82e6) = 0;
  }
  else {
    *(uint *)(param_1 + 0xc82a4) = uVar12;
    lVar21 = DAT_180601200;
    if ((*(byte *)(param_1 + 0xc82e6) & 1) == 0) {
      if (*(char *)(param_1 + 0xc82e5) == '\x01') {
        uVar9 = _Query_perf_frequency();
        uVar10 = _Query_perf_counter();
        auVar25 = in_ZMM1._4_12_;
        if (uVar9 == 10000000) {
          lVar21 = uVar10 * 100;
        }
        else {
          lVar16 = local_50;
          if (uVar9 == 24000000) {
            lVar21 = (((longlong)uVar10 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar10 / 24000000) * 1000000000;
          }
          else {
            if ((uVar10 | uVar9) >> 0x20 == 0) {
              uVar11 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
              uVar10 = (uVar10 & 0xffffffff) % (uVar9 & 0xffffffff);
            }
            else {
              uVar11 = (longlong)uVar10 / (longlong)uVar9;
              uVar10 = (longlong)uVar10 % (longlong)uVar9;
            }
            uVar10 = uVar10 * 1000000000;
            if ((uVar9 | uVar10) >> 0x20 == 0) {
              uVar10 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
            }
            else {
              uVar10 = (longlong)uVar10 / (longlong)uVar9;
            }
            lVar21 = uVar10 + uVar11 * 1000000000;
          }
        }
        lVar14 = lVar21 - *(longlong *)(param_1 + 0xc82c0);
        if (lVar14 < 1) {
          lVar14 = 0;
        }
        lVar14 = lVar14 + *(longlong *)(param_1 + 0xc82b0);
        *(longlong *)(param_1 + 0xc82b0) = lVar14;
        *(longlong *)(param_1 + 0xc82c0) = lVar21;
        lVar21 = *(longlong *)(param_1 + 0xc82b8);
        if (lVar21 <= lVar14) {
          *(undefined2 *)(param_1 + 0xc82e4) = 1;
          lVar14 = DAT_180601200;
          uVar17 = *(undefined4 *)(param_1 + 0xc82e0);
          lVar21 = DAT_180601200 + 0x10088248;
          iVar7 = _Mtx_lock(lVar21);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar14 + 0x10088294) == 0x7fffffff) {
            *(undefined4 *)(lVar14 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          *(undefined1 *)(lVar14 + 0x101cb658) = 6;
          uVar4 = local_58[1];
          *(undefined8 *)(lVar14 + 0x101cb66c) = *local_58;
          *(undefined8 *)(lVar14 + 0x101cb674) = uVar4;
          *(undefined4 *)(lVar14 + 0x101cb67c) = *(undefined4 *)(local_58 + 2);
          *(undefined4 *)(lVar14 + 0x101cb65c) = uVar17;
          *(undefined4 *)(lVar14 + 0x101cb660) = 0;
          *(int *)(lVar14 + 0x101cb710) = *(int *)(lVar14 + 0x101cb710) + 1;
          _Mtx_unlock(lVar21);
          auVar25 = in_ZMM1._4_12_;
          lVar14 = *(longlong *)(param_1 + 0xc82b0);
          lVar21 = *(longlong *)(param_1 + 0xc82b8);
        }
        auVar23._0_4_ = (float)lVar14 / (float)lVar21;
        auVar23._4_12_ = auVar25;
        auVar23 = vminss_avx(auVar23,ZEXT416(0x3f800000));
        iVar13 = (int)(auVar23._0_4_ * 142.0 + 0.5);
        iVar7 = 0x8e;
        if (iVar13 < 0x8e) {
          iVar7 = iVar13;
        }
        iVar15 = 0;
        if (0 < iVar7) {
          iVar15 = iVar7;
        }
        iVar7 = -1;
        if (0 < iVar13) {
          iVar7 = *(int *)(param_1 + 0xc82a4);
        }
        if ((*(int *)(param_1 + 0xc82a8) != iVar7) || (*(int *)(param_1 + 0xc82ac) != iVar15)) {
          *(int *)(param_1 + 0xc82a8) = iVar7;
          *(int *)(param_1 + 0xc82ac) = iVar15;
        }
      }
    }
    else {
      lVar16 = local_60 + (ulonglong)uVar8 * 0x14;
      cVar5 = FUN_180146fb0(DAT_180601200);
      lVar14 = lVar21 + 0x101d51c8;
      if (cVar5 == '\0') {
        lVar14 = lVar21 + 0x10023ec8;
      }
      pfVar20 = local_c8;
      FUN_180269c10(pfVar20,lVar16);
      lVar16 = local_50;
      if (local_68 != 0) {
        uVar12 = 0xffffffff;
        do {
          fVar1 = *pfVar20;
          if ((fVar1 == 0.0) || (fVar2 = pfVar20[5], fVar2 == 0.0)) goto LAB_180265907;
          auVar23 = *(undefined1 (*) [16])(pfVar20 + 1);
          if ((int)fVar1 - 0x23U < 4) {
            uVar10 = 0;
            lVar21 = 0x14;
            do {
              if ((((*(float *)(lVar14 + -0x10 + lVar21) == fVar1) &&
                   (*(float *)(lVar14 + -0xc + lVar21) == pfVar20[1])) &&
                  (*(int *)(lVar14 + lVar21) == auVar23._12_4_)) &&
                 (*(int *)(lVar14 + -8 + lVar21) == auVar23._4_4_)) {
                uVar10 = (ulonglong)(uint)((int)uVar10 + *(int *)(lVar14 + -0x14 + lVar21));
              }
              lVar21 = lVar21 + 0x18;
            } while (lVar21 != 0x12d4);
          }
          else {
            uVar10 = 0;
            lVar21 = 0x20;
            do {
              if (*(float *)(lVar14 + -0x1c + lVar21) == fVar1) {
                auVar24 = vpcmpeqd_avx(auVar23,*(undefined1 (*) [16])(lVar14 + -0x18 + lVar21));
                uVar17 = vmovmskps_avx(auVar24);
                if ((char)uVar17 == '\x0f') {
                  uVar10 = (ulonglong)(uint)((int)uVar10 + *(int *)(lVar14 + -0x20 + lVar21));
                }
              }
              if (*(float *)(lVar14 + -4 + lVar21) == fVar1) {
                auVar24 = vpcmpeqd_avx(auVar23,*(undefined1 (*) [16])(lVar14 + lVar21));
                uVar17 = vmovmskps_avx(auVar24);
                if ((char)uVar17 == '\x0f') {
                  uVar10 = (ulonglong)(uint)((int)uVar10 + *(int *)(lVar14 + -8 + lVar21));
                }
              }
              lVar21 = lVar21 + 0x30;
            } while (lVar21 != 0x12e0);
          }
          uVar8 = (uint)(uVar10 / (uint)fVar2);
          if (uVar8 < uVar12) {
            uVar12 = uVar8;
          }
          pfVar20 = pfVar20 + 6;
        } while (pfVar20 != local_c8 + local_68 * 6);
        if ((uVar12 != 0xffffffff) && (uVar12 != 0)) {
          *(undefined1 *)(param_1 + 0xc82e6) = 0;
          *(undefined1 *)(param_1 + 0xc82e4) = 1;
          *(undefined8 *)(param_1 + 0xc82b0) = 0;
          lVar21 = DAT_180601200;
          iVar13 = *(int *)(param_1 + 0xc82e0) + 1;
          *(int *)(param_1 + 0xc82e0) = iVar13;
          iVar7 = _Mtx_lock(lVar21 + 0x10088248,uVar10 % (ulonglong)(uint)fVar2);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar21 + 0x10088294) == 0x7fffffff) {
            *(undefined4 *)(lVar21 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          *(undefined1 *)(lVar21 + 0x101cb658) = 7;
          uVar4 = local_58[1];
          *(undefined8 *)(lVar21 + 0x101cb66c) = *local_58;
          *(undefined8 *)(lVar21 + 0x101cb674) = uVar4;
          *(undefined4 *)(lVar21 + 0x101cb67c) = *(undefined4 *)(local_58 + 2);
          *(int *)(lVar21 + 0x101cb65c) = iVar13;
          *(undefined4 *)(lVar21 + 0x101cb660) = 1;
          *(int *)(lVar21 + 0x101cb710) = *(int *)(lVar21 + 0x101cb710) + 1;
          _Mtx_unlock(lVar21 + 0x10088248);
          goto LAB_1802656dc;
        }
      }
LAB_180265907:
      *(undefined8 *)(param_1 + 0xc82a4) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0xc82ac) = 0;
      *(undefined8 *)(param_1 + 0xc82b0) = 0;
      *(undefined8 *)(param_1 + 0xc82b8) = 2000000000;
      auVar24._0_12_ = ZEXT812(0);
      auVar24._12_4_ = 0;
      *(undefined1 (*) [16])(param_1 + 0xc82c0) = auVar24;
      *(undefined4 *)(param_1 + 0xc82d0) = 0;
      *(undefined8 *)(param_1 + 0xc82d4) = 1;
      *(undefined4 *)(param_1 + 0xc82dc) = 0;
      *(int *)(param_1 + 0xc82e0) = *(int *)(param_1 + 0xc82e0) + 1;
      *(undefined2 *)(param_1 + 0xc82e4) = 0;
      *(undefined1 *)(param_1 + 0xc82e6) = 0;
    }
  }
LAB_1802656dc:
  _Mtx_unlock(lVar16);
  return;
}



// ===== FUN_1802e1950 @ 1802e1950 =====

void FUN_1802e1950(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  float local_30;
  float local_2c;
  
  FUN_180307fe0(param_1,&local_30);
  lVar8 = DAT_180601200;
  if (local_30 < 3.0) {
    return;
  }
  if (145.0 <= local_30) {
    return;
  }
  if ((local_2c < 69.0) || (85.0 <= local_2c)) {
    if ((((local_2c < 52.0) || (lVar11 = 1, 68.0 <= local_2c)) &&
        ((local_2c < 35.0 || (lVar11 = 2, 51.0 <= local_2c)))) &&
       ((local_2c < 18.0 || (lVar11 = 3, 34.0 <= local_2c)))) {
      if (local_2c < 1.0) {
        return;
      }
      lVar11 = 4;
      if (17.0 <= local_2c) {
        return;
      }
    }
  }
  else {
    lVar11 = 0;
  }
  iVar7 = *(int *)(param_1 + 0xc82b8);
  cVar3 = FUN_180146fb0(DAT_180601200);
  lVar2 = DAT_180601200;
  lVar12 = lVar8 + 0x101d64c0;
  if (cVar3 == '\0') {
    lVar12 = lVar8 + 0x100b5380;
  }
  lVar8 = lVar12 + 0x308;
  if (iVar7 == 0) {
    lVar8 = lVar12;
  }
  uVar10 = *(int *)(param_1 + 0xc8368) + lVar11;
  if (*(ulonglong *)(lVar8 + 0x300) <= uVar10) {
    return;
  }
  if (*(int *)(lVar8 + 4 + uVar10 * 0x18) == 0) {
    return;
  }
  if (*(int *)(lVar8 + uVar10 * 0x18) == 0) {
    return;
  }
  lVar11 = lVar8 + uVar10 * 0x18 + 4;
  cVar3 = FUN_180146fb0(DAT_180601200);
  lVar8 = lVar2 + 0x101d51c8;
  if (cVar3 == '\0') {
    lVar8 = lVar2 + 0x10023ec8;
  }
  iVar1 = *(int *)(lVar8 + 0x12d8);
  if (iVar7 == 0) {
    uVar5 = FUN_18020b8d0(lVar11);
    if (999 < (int)uVar5) {
      uVar9 = 1;
      do {
        uVar6 = uVar9;
        uVar9 = uVar6 * 1000;
      } while (uVar6 * 1000 <= uVar5 / 1000);
LAB_1802e1b7f:
      uVar9 = uVar5 - uVar5 % (uVar6 * 100);
      uVar5 = 1;
      if (1 < (int)uVar9) {
        uVar5 = uVar9;
      }
    }
  }
  else {
    iVar4 = FUN_1800dfd90(lVar11);
    uVar5 = 1;
    if (iVar4 != 9) {
      iVar4 = FUN_18020b8d0(lVar11);
      uVar5 = iVar4 / 3;
      if (2999 < iVar4) {
        uVar9 = 1;
        do {
          uVar6 = uVar9;
          uVar9 = uVar6 * 1000;
        } while (uVar6 * 1000 <= uVar5 / 1000);
        goto LAB_1802e1b7f;
      }
    }
  }
  lVar8 = DAT_180601200;
  if (iVar1 < (int)uVar5) {
    FUN_180150e40(DAT_180601200,0x41,0x3f800000,0x3f800000);
  }
  else {
    if (iVar7 == 1) {
      iVar7 = _Mtx_lock(DAT_180601200 + 0x10088248);
      if (iVar7 != 0) goto LAB_1802e1c43;
      if (*(int *)(lVar8 + 0x10088294) == 0x7fffffff) goto LAB_1802e1c4d;
      *(undefined1 *)(lVar8 + 0x101cb658) = 10;
    }
    else {
      if (iVar7 != 0) {
        return;
      }
      iVar7 = _Mtx_lock(DAT_180601200 + 0x10088248);
      if (iVar7 != 0) {
LAB_1802e1c43:
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar8 + 0x10088294) == 0x7fffffff) {
LAB_1802e1c4d:
        *(undefined4 *)(lVar8 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar8 + 0x101cb658) = 8;
    }
    *(uint *)(lVar8 + 0x101cb65c) = (uint)uVar10 & 0xff;
    *(int *)(lVar8 + 0x101cb710) = *(int *)(lVar8 + 0x101cb710) + 1;
    _Mtx_unlock(lVar8 + 0x10088248);
  }
  return;
}



// ===== FUN_180182820 @ 180182820 =====

undefined4 FUN_180182820(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (*param_2 == 0 || 0.0 < *(float *)(param_1 + 0x443b48)) {
    return 0;
  }
  lVar4 = 0;
  do {
    if ((((*param_2 == *(int *)(param_1 + 0x101d51cc + lVar4)) &&
         (param_2[1] == *(int *)(param_1 + 0x101d51d0 + lVar4))) &&
        (param_2[4] == *(int *)(param_1 + 0x101d51dc + lVar4))) &&
       ((param_2[2] == *(int *)(param_1 + 0x101d51d4 + lVar4) &&
        (param_2[3] == *(int *)(param_1 + 0x101d51d8 + lVar4))))) {
      iVar3 = iVar3 + *(int *)(param_1 + 0x101d51c8 + lVar4);
    }
    lVar4 = lVar4 + 0x18;
  } while (lVar4 != 0x12c0);
  if (0 < iVar3) {
    iVar3 = FUN_1800dfd90(param_2);
    if (iVar3 == 4) {
      cVar2 = FUN_180327eb0(param_1 + 0x443a98,param_2);
    }
    else {
      iVar3 = FUN_1800dfd90(param_2);
      if (iVar3 != 6) {
        return 0;
      }
      cVar2 = FUN_180327840(param_1 + 0x443838,param_1 + 0x443a98,param_2);
    }
    if (cVar2 != '\0') {
      iVar3 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(param_1 + 0x101cb658) = 2;
      uVar1 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x101cb66c) = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x101cb674) = uVar1;
      *(int *)(param_1 + 0x101cb67c) = param_2[4];
      *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
      _Mtx_unlock(param_1 + 0x10088248);
      return 1;
    }
  }
  return 0;
}



// ===== FUN_18021c5c0 @ 18021c5c0 =====

void FUN_18021c5c0(longlong param_1,int *param_2)

{
  short sVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = _Mtx_lock(param_1 + 0x10088248);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
    sVar1 = *(short *)(param_1 + 0x10838460);
    if (((-1 < sVar1) && (*(short *)(param_1 + 0x101cb220) == sVar1)) &&
       (((*(int *)(param_1 + 0x10838464) != *param_2 ||
         (((*(int *)(param_1 + 0x10838468) != param_2[1] ||
           (*(int *)(param_1 + 0x10838474) != param_2[4])) ||
          (*(int *)(param_1 + 0x1083846c) != param_2[2])))) ||
        (*(int *)(param_1 + 0x10838470) != param_2[3])))) {
      *(int *)(param_1 + 0x10838474) = param_2[4];
      uVar2 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x10838464) = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x1083846c) = uVar2;
      *(short *)(param_1 + 0x101cb740) = sVar1;
      uVar2 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x101cb744) = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x101cb74c) = uVar2;
      *(int *)(param_1 + 0x101cb754) = param_2[4];
      *(int *)(param_1 + 0x101cb758) = *(int *)(param_1 + 0x101cb758) + 1;
    }
    _Mtx_unlock(param_1 + 0x10088248);
    return;
  }
  *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_18025f9c0 @ 18025f9c0 =====

void FUN_18025f9c0(longlong param_1)

{
  short sVar1;
  longlong *plVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  undefined4 local_34;
  
  if (-1 < *(int *)(param_1 + 0xc82ac)) {
    local_34 = 0;
    plVar2 = *(longlong **)(DAT_180601200 + 0x9e41a0);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    bVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_34);
    lVar9 = DAT_180601200;
    iVar6 = *(int *)(param_1 + 0xc82ac);
    lVar11 = DAT_180601200 + 0x10088248;
    iVar5 = _Mtx_lock(lVar11);
    if (iVar5 != 0) {
LAB_18025fc35:
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar9 + 0x10088294) == 0x7fffffff) {
      *(undefined4 *)(lVar9 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    sVar1 = *(short *)(lVar9 + 0x101cb220);
    _Mtx_unlock(lVar11);
    if ((((iVar6 == sVar1) && ((ulonglong)*(uint *)(param_1 + 0xc82ac) < 8)) &&
        ((bVar3 & *(byte *)(param_1 + 0xc82a4 + (ulonglong)*(uint *)(param_1 + 0xc82ac))) == 1)) &&
       (cVar4 = FUN_18025e550(param_1), cVar4 != '\0')) {
      uVar7 = _Query_perf_frequency();
      uVar8 = _Query_perf_counter();
      if (uVar7 == 10000000) {
        lVar11 = uVar8 * 100;
      }
      else if (uVar7 == 24000000) {
        lVar11 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar8 / 24000000) * 1000000000;
      }
      else {
        if ((uVar8 | uVar7) >> 0x20 == 0) {
          uVar10 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
          uVar8 = (uVar8 & 0xffffffff) % (uVar7 & 0xffffffff);
        }
        else {
          uVar10 = (longlong)uVar8 / (longlong)uVar7;
          uVar8 = (longlong)uVar8 % (longlong)uVar7;
        }
        uVar8 = uVar8 * 1000000000;
        if ((uVar7 | uVar8) >> 0x20 == 0) {
          uVar8 = (uVar8 & 0xffffffff) / (uVar7 & 0xffffffff);
        }
        else {
          uVar8 = (longlong)uVar8 / (longlong)uVar7;
        }
        lVar11 = uVar8 + uVar10 * 1000000000;
      }
      lVar12 = lVar11 - *(longlong *)(param_1 + 0xc82c0);
      lVar9 = 0;
      if (0 < lVar12) {
        lVar9 = lVar12;
      }
      if (*(longlong *)(param_1 + 0xc82c0) == 0) {
        lVar9 = 0;
      }
      *(longlong *)(param_1 + 0xc82c0) = lVar11;
      lVar9 = lVar9 + *(longlong *)(param_1 + 0xc82b8);
      *(longlong *)(param_1 + 0xc82b8) = lVar9;
      lVar11 = DAT_180601200;
      if (lVar9 < 5000000000) {
        auVar13 = ZEXT416((uint)(((float)lVar9 / 5e+09) * 90.0 + 0.5));
        auVar13 = vroundss_avx(auVar13,auVar13,9);
        FUN_18025e770(param_1,*(undefined4 *)(param_1 + 0xc82ac),
                      CONCAT44((int)((ulonglong)lVar12 >> 0x20),(int)auVar13._0_4_));
        return;
      }
      bVar3 = *(byte *)(param_1 + 0xc82ac);
      lVar9 = DAT_180601200 + 0x10088248;
      iVar6 = _Mtx_lock(lVar9);
      if (iVar6 != 0) goto LAB_18025fc35;
      if (*(int *)(lVar11 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(lVar11 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar11 + 0x101cb658) = 0xc;
      *(uint *)(lVar11 + 0x101cb65c) = (uint)bVar3;
      *(int *)(lVar11 + 0x101cb710) = *(int *)(lVar11 + 0x101cb710) + 1;
      _Mtx_unlock(lVar9);
    }
    FUN_18025e440(param_1);
  }
  return;
}



// ===== FUN_1802ada00 @ 1802ada00 =====

void FUN_1802ada00(longlong param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong extraout_XMM0_Qa;
  ulonglong extraout_XMM0_Qa_00;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [64];
  float local_50;
  float local_4c;
  undefined1 local_48 [24];
  int local_30;
  
  if ((*(byte *)(param_1 + 0xc89f8) & 1) == 0) {
    return;
  }
  cVar3 = FUN_18030a4e0();
  if (cVar3 == '\0') {
    return;
  }
  FUN_180307fe0(param_1,&local_50);
  lVar8 = DAT_180601200;
  iVar6 = 3;
  if ((*(byte *)(param_1 + 0xc89c5) & 1) != 0) {
    iVar6 = 0xe;
  }
  auVar11 = ZEXT464(0x43450000);
  auVar10 = vcmpps_avx(ZEXT416((uint)local_4c),auVar11._0_16_,1);
  auVar1 = vcmpps_avx(SUB6416(ZEXT464(0x43370000),0),ZEXT416((uint)local_4c),2);
  if ((auVar1._0_4_ & auVar10._0_4_ & 1) != 0) {
    if ((local_50 < (float)iVar6) || ((float)(iVar6 + 0xe) <= local_50)) {
      if ((local_50 < (float)(iVar6 + 0xe)) || (cVar3 = '\x01', (float)(iVar6 + 0x1c) <= local_50))
      goto LAB_1802adae9;
    }
    else {
      cVar3 = '\0';
    }
    if (cVar3 == *(char *)(param_1 + 0xc89c4)) {
      return;
    }
    LOCK();
    *(undefined1 *)(param_1 + 0xc89f9) = 0;
    UNLOCK();
    LOCK();
    *(char *)(param_1 + 0xc89c4) = cVar3;
    UNLOCK();
    LOCK();
    *(undefined1 *)(param_1 + 0xc89c6) = 0;
    UNLOCK();
    *(undefined1 *)(param_1 + 0xc8a50) = 0;
    *(undefined1 *)(param_1 + 0xc8af3) = 1;
    FUN_1802a42a0(param_1);
LAB_1802adda5:
    FUN_180150e40(DAT_180601200,0x66,0x3f800000,0x3f800000);
    return;
  }
LAB_1802adae9:
  cVar3 = FUN_180146fb0(DAT_180601200);
  auVar10 = auVar11._0_16_;
  if (cVar3 == '\0') {
    lVar8 = FUN_180159540(lVar8,0);
    auVar10 = auVar11._0_16_;
    cVar3 = *(char *)(lVar8 + 1);
    uVar5 = extraout_XMM0_Qa_00;
    lVar8 = DAT_180601200;
  }
  else {
    cVar3 = *(char *)(lVar8 + 0x443ab9);
    uVar5 = extraout_XMM0_Qa;
    lVar8 = DAT_180601200;
  }
  DAT_180601200 = lVar8;
  if ((byte)(cVar3 - 1U) < 4) {
    auVar10 = vcmpps_avx(ZEXT416((uint)local_4c),auVar10,1);
    auVar1 = vcmpps_avx(SUB6416(ZEXT464(0x43390000),0),ZEXT416((uint)local_4c),2);
    uVar4 = auVar1._0_4_ & auVar10._0_4_;
    uVar5 = CONCAT44(auVar1._4_4_ & auVar10._4_4_,uVar4);
    if (((uVar4 & 1) != 0) &&
       (((uVar5 = (ulonglong)(uint)local_50, 156.0 <= local_50 && (uVar4 = 0, local_50 < 168.0)) ||
        ((171.0 <= local_50 && (uVar4 = 1, local_50 < 183.0)))))) {
      cVar3 = FUN_180146fb0(lVar8);
      if (cVar3 == '\0') {
        lVar8 = FUN_180159540(lVar8,0);
      }
      else {
        lVar8 = lVar8 + 0x443ab8;
      }
      lVar2 = DAT_180601200;
      if (uVar4 == *(byte *)(lVar8 + 2)) {
        return;
      }
      lVar8 = DAT_180601200 + 0x10088248;
      iVar6 = _Mtx_lock(lVar8);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar2 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(lVar2 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar2 + 0x101cb658) = 0x17;
      *(uint *)(lVar2 + 0x101cb65c) = uVar4;
      *(undefined8 *)(lVar2 + 0x101cb660) = 0;
      *(int *)(lVar2 + 0x101cb710) = *(int *)(lVar2 + 0x101cb710) + 1;
      _Mtx_unlock(lVar8);
      goto LAB_1802adda5;
    }
  }
  if (*(char *)(param_1 + 0xc89c4) == '\0') {
    fVar9 = 200.0;
    uVar4 = FUN_1802aecc0(local_50,200.0 - local_4c);
    if (-1 < (int)uVar4) {
      FUN_1802a4c30(param_1,(&DAT_1805044a0)[uVar4]);
      return;
    }
    if (local_50 < 32.0) {
      return;
    }
    if (158.0 <= local_50) {
      return;
    }
    if (fVar9 - local_4c < 40.0) {
      return;
    }
    if (142.0 <= fVar9 - local_4c) {
      return;
    }
    LOCK();
    *(undefined1 *)(param_1 + 0xc89c6) = 1;
    UNLOCK();
    return;
  }
  if (175.0 <= local_50) {
    uVar5 = (ulonglong)(uint)local_4c;
    if (((187.0 <= local_50) || (local_4c < 152.0)) || (164.0 <= local_4c)) {
      if (((187.0 <= local_50) || (local_4c < 4.0)) || (16.0 <= local_4c)) goto LAB_1802adbce;
      iVar6 = *(int *)(param_1 + 0xc8a58) + 1;
    }
    else {
      iVar6 = *(int *)(param_1 + 0xc8a58) + -1;
    }
    FUN_1802aa810(param_1,iVar6);
  }
  else {
LAB_1802adbce:
    FUN_1802aa4e0(uVar5,local_48);
    uVar4 = local_30 * 0x11;
    uVar5 = (ulonglong)uVar4;
    iVar6 = 0x98;
    if (0xa0 < (int)uVar4) {
      uVar7 = (ulonglong)(uVar4 - 0x90) / 0x11;
      uVar5 = (ulonglong)(uVar4 - 0x90) / 0x22 + (longlong)*(int *)(param_1 + 0xc8a58) * 0x7c;
      if (uVar5 >> 0x20 == 0) {
        uVar5 = uVar5 & 0xffffffff;
        iVar6 = (int)(uVar5 / uVar7);
      }
      else {
        iVar6 = (int)(uVar5 / uVar7);
      }
      uVar5 = uVar5 % uVar7;
      iVar6 = 0x98 - iVar6;
    }
    if (((175.0 <= local_50) && (local_50 < 187.0)) &&
       (((float)(iVar6 + -0xc) <= local_4c && (local_4c < (float)iVar6)))) {
      *(undefined1 *)(param_1 + 0xc8a50) = 1;
      fVar9 = 200.0 - local_4c;
      uVar4 = FUN_1802aa920(param_1,uVar5);
      *(float *)(param_1 + 0xc8a54) = fVar9 - (float)uVar4;
    }
  }
  return;
}



// ===== FUN_180269b60 @ 180269b60 =====

void FUN_180269b60(longlong param_1,undefined8 *param_2,undefined4 param_3,byte param_4,byte param_5
                  )

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = _Mtx_lock(param_1 + 0x10088248);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
    *(byte *)(param_1 + 0x101cb658) = param_4 | 6;
    uVar1 = param_2[1];
    *(undefined8 *)(param_1 + 0x101cb66c) = *param_2;
    *(undefined8 *)(param_1 + 0x101cb674) = uVar1;
    *(undefined4 *)(param_1 + 0x101cb67c) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_1 + 0x101cb65c) = param_3;
    *(uint *)(param_1 + 0x101cb660) = (uint)param_5;
    *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
    _Mtx_unlock(param_1 + 0x10088248);
    return;
  }
  *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_180292af0 @ 180292af0 =====

void FUN_180292af0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x10088248);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
    *(undefined1 *)(param_1 + 0x101cb658) = 9;
    *(undefined4 *)(param_1 + 0x101cb65c) = param_2;
    *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
    _Mtx_unlock(param_1 + 0x10088248);
    return;
  }
  *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_1802928d0 @ 1802928d0 =====

int FUN_1802928d0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 auVar6 [32];
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar5 = _Mtx_lock(param_1 + 0x10088248);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
    iVar5 = *(int *)(param_1 + 0x101cb710) + 1;
    uVar1 = param_2[4];
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    local_48 = (undefined4)*param_2;
    uStack_44 = (undefined4)((ulonglong)*param_2 >> 0x20);
    uStack_40 = (undefined4)uVar2;
    uStack_3c = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_38 = (undefined4)uVar3;
    uStack_34 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uStack_30 = (undefined4)uVar4;
    *(undefined1 *)(param_1 + 0x101cb658) = 0x26;
    *(undefined1 (*) [16])(param_1 + 0x101cb65c) = ZEXT816(0) << 0x20;
    *(undefined8 *)(param_1 + 0x101cb66c) = 0;
    *(undefined4 *)(param_1 + 0x101cb674) = 1;
    *(undefined8 *)(param_1 + 0x101cb704) = 0;
    *(undefined4 *)(param_1 + 0x101cb70c) = 0;
    *(undefined1 (*) [32])(param_1 + 0x101cb678) = ZEXT832(0) << 0x20;
    *(undefined1 (*) [32])(param_1 + 0x101cb698) = ZEXT832(0) << 0x20;
    auVar6 = ZEXT832(0) << 0x20;
    *(undefined1 (*) [32])(param_1 + 0x101cb6b8) = auVar6;
    *(undefined1 (*) [32])(param_1 + 0x101cb6d8) = auVar6;
    *(undefined1 (*) [32])(param_1 + 0x101cb6e2) = auVar6;
    *(int *)(param_1 + 0x101cb710) = iVar5;
    *(ulonglong *)(param_1 + 0x101cb714) = CONCAT44(local_48,uStack_4c);
    *(ulonglong *)(param_1 + 0x101cb71c) = CONCAT44(uStack_40,uStack_44);
    *(ulonglong *)(param_1 + 0x101cb724) = CONCAT44(uStack_38,uStack_3c);
    *(ulonglong *)(param_1 + 0x101cb72c) = CONCAT44(uStack_30,uStack_34);
    *(undefined8 *)(param_1 + 0x101cb720) = uVar2;
    *(undefined8 *)(param_1 + 0x101cb728) = uVar3;
    *(undefined8 *)(param_1 + 0x101cb730) = uVar4;
    *(undefined8 *)(param_1 + 0x101cb738) = uVar1;
    _Mtx_unlock(param_1 + 0x10088248);
    return iVar5;
  }
  *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_18028db70 @ 18028db70 =====

void FUN_18028db70(longlong param_1,uint param_2,undefined4 param_3,char param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int *piVar7;
  
  lVar1 = DAT_180601200;
  if ((param_2 < 200) && (*(int *)(param_1 + 0x191c64) == 0)) {
    uVar5 = (ulonglong)param_2;
    cVar3 = FUN_180146fb0(DAT_180601200);
    lVar2 = DAT_180601200;
    lVar6 = lVar1 + 0x101d51c8;
    if (cVar3 == '\0') {
      lVar6 = lVar1 + 0x10023ec8;
    }
    if ((*(int *)(lVar6 + uVar5 * 0x18) != 0) &&
       (lVar6 = lVar6 + uVar5 * 0x18, *(int *)(lVar6 + 4) != 0)) {
      if (param_4 != '\0') {
        lVar1 = DAT_180601200 + 0x10088248;
        iVar4 = _Mtx_lock(lVar1);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(lVar2 + 0x10088294) == 0x7fffffff) {
          *(undefined4 *)(lVar2 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        *(undefined1 *)(lVar2 + 0x101cb658) = 5;
        *(uint *)(lVar2 + 0x101cb65c) = param_2;
        *(int *)(lVar2 + 0x101cb710) = *(int *)(lVar2 + 0x101cb710) + 1;
        _Mtx_unlock(lVar1);
        return;
      }
      piVar7 = (int *)(lVar6 + 4);
      if ((*(byte *)(DAT_180601200 + 0xe96e40) & 1) == 0) {
        if ((param_5 != '\0') && ((*(byte *)(DAT_180601200 + 0xf5f2c8) & 1) != 0)) {
          FUN_180292af0(DAT_180601200,param_2);
          return;
        }
        iVar4 = FUN_1800dfd90(piVar7);
        if (iVar4 == 8) {
          FUN_1801888c0(DAT_180601200,piVar7);
          return;
        }
        iVar4 = FUN_1800dfd90(piVar7);
        if (iVar4 != 9) {
          FUN_180292b60(DAT_180601200,uVar5,param_3);
          return;
        }
        FUN_180188be0(DAT_180601200,piVar7);
        return;
      }
      iVar4 = FUN_1800dfd90(piVar7);
      if (((iVar4 != 1) && (iVar4 = FUN_1800dfd90(piVar7), iVar4 != 2)) &&
         (iVar4 = FUN_1800dfd90(piVar7), iVar4 != 3)) {
        return;
      }
      if (*piVar7 - 0x13U < 0xfffffffd) {
        FUN_1802e7b30(DAT_180601200 + 0xdcec00,piVar7,uVar5);
        FUN_180150e40(DAT_180601200,0x65,0x3f800000,0x3f800000);
        return;
      }
    }
  }
  return;
}



// ===== FUN_18028d330 @ 18028d330 =====

void FUN_18028d330(longlong param_1)

{
  undefined1 (*pauVar1) [32];
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  undefined1 in_ZMM1 [64];
  float fVar18;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined1 auVar19 [64];
  
  local_50 = 0xfffffffffffffffe;
  if (((((*(byte *)(param_1 + 0x191c60) & 1) != 0) &&
       ((*(byte *)(DAT_180601200 + 0xf5f2c8) & 1) != 0)) &&
      ((*(undefined1 (*) [32])(param_1 + 0xc86a8) != (undefined1  [32])0x0 ||
       (*(int *)(param_1 + 0x191c64) != 0)))) && (*(char *)(param_1 + 0x191c58) == '\0')) {
    auVar19 = ZEXT1664(in_ZMM1._0_16_);
    cVar5 = FUN_18030a4e0(param_1 + 0xc9988);
    if (cVar5 != '\0') {
      FUN_180307fe0(param_1 + 0xc9988,&local_88);
      fVar18 = (float)*(int *)(param_1 + 0x191bc8);
      auVar19 = ZEXT1664(CONCAT124(auVar19._4_12_,fVar18));
      if (((float)local_88 < fVar18) ||
         ((float)(*(int *)(param_1 + 0x191bc8) + 3) <= (float)local_88)) {
        lVar16 = param_1 + 0xc8248;
        fVar18 = (float)local_88;
        iVar10 = _Mtx_lock(lVar16);
        lVar15 = DAT_180601200;
        if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        local_58 = lVar16;
        if (*(int *)(param_1 + 0xc8294) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        pauVar1 = (undefined1 (*) [32])(param_1 + 0xc86a8);
        cVar5 = FUN_180146fb0(DAT_180601200);
        lVar16 = lVar15 + 0x101d51c8;
        if (cVar5 == '\0') {
          lVar16 = lVar15 + 0x10023ec8;
        }
        FUN_1802911b0(pauVar1,lVar16);
        lVar16 = DAT_180601200;
        local_60 = local_58;
        if (fVar18 < auVar19._0_4_) {
          if (*pauVar1 != (undefined1  [32])0x0) {
            cVar5 = FUN_180146fb0(DAT_180601200);
            lVar15 = lVar16 + 0x10023ec8;
            if (cVar5 != '\0') {
              lVar15 = lVar16 + 0x101d51c8;
            }
            local_88 = *(undefined8 *)*pauVar1;
            uStack_80 = *(undefined8 *)(param_1 + 0xc86b0);
            uStack_78 = *(undefined8 *)(param_1 + 0xc86b8);
            uStack_70 = *(undefined8 *)(param_1 + 0xc86c0);
            local_68 = FUN_1802943f0(lVar15,pauVar1);
            uVar9 = FUN_1802928d0(lVar16,&local_88);
            *(undefined4 *)(param_1 + 0x191c64) = uVar9;
            local_60 = local_58;
          }
        }
        else {
          *(undefined8 *)*pauVar1 = 0;
          *(undefined8 *)(param_1 + 0xc86b0) = 0;
          *(undefined8 *)(param_1 + 0xc86b8) = 0;
          *(undefined8 *)(param_1 + 0xc86c0) = 0;
        }
        goto LAB_18028d8c6;
      }
    }
  }
  cVar5 = FUN_18030a4e0(param_1);
  if (cVar5 == '\0') {
    if ((*(byte *)(param_1 + 0x191c61) & 1) == 0) {
      return;
    }
    if ((*(byte *)(DAT_180601200 + 0xf5f2c8) & 1) == 0) {
      return;
    }
    cVar5 = FUN_18030a4e0(param_1 + 0xc9988);
    if (cVar5 == '\0') {
      return;
    }
  }
  if (((*(byte *)(DAT_180601200 + 0xe96e40) & 1) != 0) &&
     (cVar5 = FUN_18030a4e0(DAT_180601200 + 0xdcec00), cVar5 != '\0')) {
    return;
  }
  bVar2 = *(byte *)(param_1 + 0xc84e1);
  if (((ulonglong)bVar2 != 9) && (bVar2 != *(byte *)(param_1 + 0xc84e0))) {
    if (bVar2 != *(byte *)(param_1 + 0xc84e0)) {
      *(byte *)(param_1 + 0xc84e0) = bVar2;
      *(undefined4 *)(param_1 + 0xc86a4) = *(undefined4 *)(param_1 + 0xc8680 + (ulonglong)bVar2 * 4)
      ;
      if (*(longlong *)(param_1 + 0xc8678) != 0) {
        uVar12 = 0;
        do {
          *(undefined2 *)(param_1 + 0xc84e8 + uVar12 * 2) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(ulonglong *)(param_1 + 0xc8678));
      }
      *(undefined8 *)(param_1 + 0xc8678) = 0;
      FUN_180289e80(param_1);
      FUN_18028c900(param_1);
    }
    FUN_180150e40(DAT_180601200,0x66,0x3f800000,0x3f800000);
    return;
  }
  FUN_180307fe0(param_1,&local_88);
  iVar10 = (int)*(ulonglong *)(param_1 + 0xc8678);
  uVar12 = 0;
  if (5 < *(ulonglong *)(param_1 + 0xc8678)) {
    uVar12 = (ulonglong)(iVar10 - 5);
  }
  iVar17 = (int)uVar12;
  if (0 < iVar17) {
    iVar4 = *(int *)(param_1 + 0xc86a4);
    uVar11 = (uVar12 >> 1) + (longlong)iVar4 * 0x30;
    if (uVar11 >> 0x20 == 0) {
      uVar11 = uVar11 & 0xffffffff;
      iVar7 = (int)(uVar11 / uVar12);
    }
    else {
      iVar7 = (int)(uVar11 / uVar12);
    }
    if ((145.0 <= (float)local_88) && ((float)local_88 < 157.0)) {
      if ((73.0 <= local_88._4_4_) && (local_88._4_4_ < 85.0)) {
        uVar14 = iVar4 - 1;
        uVar8 = 0;
        if (0 < (int)uVar14) {
          uVar8 = uVar14;
        }
        uVar13 = (ulonglong)uVar8;
        if (iVar17 < (int)uVar14) {
          uVar13 = uVar12;
        }
        iVar10 = (int)uVar13;
joined_r0x00018028d5f0:
        if (iVar10 == iVar4) {
          return;
        }
        *(int *)(param_1 + 0xc86a4) = iVar10;
        *(int *)(param_1 + 0xc8680 + (ulonglong)*(byte *)(param_1 + 0xc84e0) * 4) = iVar10;
        FUN_180289e80(param_1,uVar11 % uVar12);
        FUN_18028c900(param_1);
        return;
      }
      if ((1.0 <= local_88._4_4_) && (local_88._4_4_ < 13.0)) {
        iVar10 = -1;
        if (-1 < iVar4) {
          iVar10 = iVar4;
        }
        uVar13 = (ulonglong)(iVar10 + 1);
        if (iVar17 <= iVar4) {
          uVar13 = uVar12;
        }
        iVar10 = (int)uVar13;
        goto joined_r0x00018028d5f0;
      }
      if (((float)(0x3d - iVar7) <= local_88._4_4_) && (local_88._4_4_ < (float)(0x49 - iVar7))) {
        *(undefined1 *)(param_1 + 0xc8298) = 1;
        *(float *)(param_1 + 0xc829c) = (120.0 - local_88._4_4_) - (float)(iVar7 + 0x2f);
        return;
      }
    }
  }
  if ((float)local_88 < 3.0) {
    return;
  }
  if (145.0 <= (float)local_88) {
    return;
  }
  if ((((local_88._4_4_ < 69.0) || (iVar17 = 0, 85.0 <= local_88._4_4_)) &&
      ((local_88._4_4_ < 52.0 || (iVar17 = 1, 68.0 <= local_88._4_4_)))) &&
     (((local_88._4_4_ < 35.0 || (iVar17 = 2, 51.0 <= local_88._4_4_)) &&
      ((local_88._4_4_ < 18.0 || (iVar17 = 3, 34.0 <= local_88._4_4_)))))) {
    if (local_88._4_4_ < 1.0) {
      return;
    }
    iVar17 = 4;
    if (17.0 <= local_88._4_4_) {
      return;
    }
  }
  uVar8 = *(int *)(param_1 + 0xc86a4) + iVar17;
  if (iVar10 <= (int)uVar8 || (int)uVar8 < 0) {
    return;
  }
  uVar3 = *(undefined2 *)(param_1 + 0xc84e8 + (ulonglong)uVar8 * 2);
  cVar5 = FUN_18028da00(param_1,&local_88);
  if (cVar5 == '\0') {
    uVar6 = FUN_18028dd90(0x154,0x158);
    uVar9 = FUN_18028dd90(0x155,0x159);
    FUN_18028db70(param_1,uVar3,1,uVar9,uVar6);
    return;
  }
  if (*(int *)(param_1 + 0x191c64) != 0) {
    return;
  }
  FUN_1801aaa20(&local_60,param_1 + 0xc8248);
  lVar16 = DAT_180601200;
  cVar5 = FUN_180146fb0(DAT_180601200);
  lVar15 = lVar16 + 0x101d51c8;
  if (cVar5 == '\0') {
    lVar15 = lVar16 + 0x10023ec8;
  }
  FUN_180292a00(param_1 + 0xc86a8,uVar3,lVar15);
LAB_18028d8c6:
  _Mtx_unlock(local_60);
  FUN_180289e80(param_1);
  return;
}



// ===== FUN_1802f7320 @ 1802f7320 =====

void FUN_1802f7320(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined1 (*pauVar2) [32];
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong local_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (0xffffff37 < (int)param_1[0x14] - 0xc9U) {
    lVar4 = *param_1;
    uVar10 = (int)param_1[0x14] - 1;
    cVar5 = FUN_180146fb0(lVar4);
    local_70 = lVar4 + 0x10023ec8;
    lVar1 = lVar4 + 0x101d51c8;
    lVar8 = local_70;
    if (cVar5 != '\0') {
      lVar8 = lVar1;
    }
    uVar11 = (ulonglong)uVar10;
    if ((*(int *)(lVar8 + uVar11 * 0x18) != 0) && (*(int *)(lVar4 + 0xb762e4) == 0)) {
      cVar5 = FUN_180146fb0(lVar4);
      lVar8 = local_70;
      lVar9 = local_70;
      if (cVar5 != '\0') {
        lVar9 = lVar1;
      }
      puVar3 = (undefined8 *)(lVar9 + 4 + uVar11 * 0x18);
      local_68 = *puVar3;
      uStack_60 = puVar3[1];
      local_58 = *(undefined4 *)(lVar9 + 0x14 + uVar11 * 0x18);
      if ((*(byte *)(lVar4 + 0xe96e40) & 1) == 0) {
        if ((*(byte *)(lVar4 + 0xf5f2c8) & 1) == 0) {
          if (param_2 == 3) {
            LOCK();
            *(undefined1 *)((longlong)param_1 + 0x190b89) = 1;
            UNLOCK();
            FUN_180302e80(param_1 + 0x3217a,"DROP ITEM?");
            uStack_9c = (undefined4)local_68;
            uStack_98 = (undefined4)((ulonglong)local_68 >> 0x20);
            uStack_94 = (undefined4)uStack_60;
            uStack_90 = (undefined4)((ulonglong)uStack_60 >> 0x20);
            uStack_8c = local_58;
            local_a8 = lVar4;
            uStack_a0 = uVar10;
            FUN_1802f7640(param_1 + 0x32189,&local_a8);
          }
          else if (param_2 == 2) {
            iVar6 = FUN_1800dfd90(&local_68);
            if ((iVar6 == 1) || (iVar6 = FUN_1800dfd90(&local_68), iVar6 == 3)) {
              FUN_18028db70(lVar4 + 0x9e4680,uVar10,0,0,0);
            }
            else {
              iVar6 = FUN_1800dfd90(&local_68);
              if ((iVar6 == 4) || (iVar6 = FUN_1800dfd90(&local_68), iVar6 == 6)) {
                FUN_18021c5c0(lVar4,&local_68);
              }
            }
          }
        }
        else {
          if (param_2 == 3) {
            FUN_1801aaa20(&local_78,lVar4 + 0xaac8c8);
            pauVar2 = (undefined1 (*) [32])(lVar4 + 0xaacd28);
            cVar5 = FUN_180146fb0(lVar4);
            if (cVar5 != '\0') {
              lVar8 = lVar1;
            }
            FUN_1802911b0(pauVar2,lVar8);
            if (*pauVar2 == (undefined1  [32])0x0) {
              FUN_180292af0(lVar4,uVar10);
            }
            else {
              cVar5 = FUN_180146fb0(lVar4);
              lVar8 = local_70;
              if (cVar5 != '\0') {
                lVar8 = lVar1;
              }
              local_a8 = *(longlong *)*pauVar2;
              uStack_a0 = (uint)*(undefined8 *)(lVar4 + 0xaacd30);
              uStack_9c = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0xaacd30) >> 0x20);
              uStack_98 = (undefined4)*(undefined8 *)(lVar4 + 0xaacd38);
              uStack_94 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0xaacd38) >> 0x20);
              uStack_90 = (undefined4)*(undefined8 *)(lVar4 + 0xaacd40);
              uStack_8c = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0xaacd40) >> 0x20);
              local_88 = FUN_1802943f0(lVar8,pauVar2);
              uVar7 = FUN_1802928d0(lVar4,&local_a8);
              *(undefined4 *)(lVar4 + 0xb762e4) = uVar7;
            }
          }
          else {
            if (param_2 != 2) {
              return;
            }
            FUN_1801aaa20(&local_a8,lVar4 + 0xaac8c8);
            cVar5 = FUN_180146fb0(lVar4);
            if (cVar5 != '\0') {
              lVar8 = lVar1;
            }
            FUN_180292a00(lVar4 + 0xaacd28,uVar11,lVar8);
            local_78 = local_a8;
          }
          _Mtx_unlock(local_78);
          FUN_180289e80(lVar4 + 0x9e4680);
        }
      }
    }
  }
  return;
}



// ===== FUN_180182350 @ 180182350 =====

void FUN_180182350(longlong param_1,char *param_2)

{
  int iVar1;
  longlong lVar2;
  
  if ((((*param_2 == '\x1c') && (param_2[0x2c] == '\0')) && ((ulonglong)(byte)param_2[0x2d] < 0x20))
     && (lVar2 = (ulonglong)(byte)param_2[0x2d] * 0x34,
        *(char *)(param_1 + 0x101af5bc + lVar2) == '\x01')) {
    lVar2 = param_1 + lVar2;
    if (*(char *)(lVar2 + 0x101af5bd) == '\x1c') {
      iVar1 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
        *(undefined1 *)(param_1 + 0x101cb658) = 0x19;
        *(undefined8 *)(param_1 + 0x101cb65c) = *(undefined8 *)(lVar2 + 0x101af5b0);
        *(uint *)(param_1 + 0x101cb664) =
             (uint)*(ushort *)(lVar2 + 0x101af5ba) | *(int *)(lVar2 + 0x101af5b8) << 0x10;
        *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
        _Mtx_unlock(param_1 + 0x10088248);
        return;
      }
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  return;
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== FUN_180146fb0 @ 180146fb0 =====

undefined8 FUN_180146fb0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(longlong *)(lVar1 + 8) == param_1);
}



// ===== FUN_1800e0140 @ 1800e0140 =====

undefined8 FUN_1800e0140(int *param_1)

{
  undefined7 uVar1;
  
  uVar1 = (undefined7)
          ((ulonglong)
           ((longlong)&switchD_1800e0159::switchdataD_1804e6520 +
           (longlong)(int)(&switchD_1800e0159::switchdataD_1804e6520)[*param_1 - 1]) >> 8);
  switch(*param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    return CONCAT71(uVar1,1);
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x70:
  case 0x71:
    return CONCAT71(uVar1,8);
  default:
    return 0;
  case 0x13:
  case 0x15:
  case 0x2b:
  case 0x73:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
    return CONCAT71(uVar1,5);
  case 0x14:
  case 0x16:
  case 0x72:
    return CONCAT71(uVar1,6);
  case 0x17:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
    return CONCAT71(uVar1,0xe);
  case 0x18:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
    return CONCAT71(uVar1,0xf);
  case 0x19:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x8a:
  case 0x8f:
  case 0x90:
    return CONCAT71(uVar1,0xd);
  case 0x83:
    return CONCAT71(uVar1,0x16);
  case 0x84:
    return CONCAT71(uVar1,0x17);
  case 0x85:
    return CONCAT71(uVar1,0x18);
  case 0x86:
    return CONCAT71(uVar1,0x19);
  case 0x87:
    return CONCAT71(uVar1,0x1a);
  case 0x88:
    return CONCAT71(uVar1,0x1b);
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
    return CONCAT71(uVar1,0x14);
  }
}



// ===== FUN_1802698c0 @ 1802698c0 =====

undefined8
FUN_1802698c0(undefined8 param_1,longlong param_2,char *param_3,longlong param_4,int param_5,
             uint param_6)

{
  ulonglong uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auVar11 [64];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_b0 [3];
  undefined1 local_a4 [4];
  uint local_a0;
  
  auVar11 = ZEXT464(param_6);
  if (param_5 != 2) {
    uVar6 = FUN_18026b120(param_1,param_4,param_5,param_6);
    return uVar6;
  }
  lVar9 = 0xc;
  fVar12 = 0.5;
  fVar13 = 4.2949673e+09;
  fVar14 = 9.223372e+18;
  fVar15 = 2.3283064e-10;
  uVar10 = 0;
  do {
    if ((*(char *)(param_2 + lVar9) == '\x01') && (*param_3 == '\x1b')) {
      FUN_180111000(param_3,local_a4);
      FUN_180111000(param_3,local_b0);
      auVar3 = vmaxss_avx(ZEXT416(local_a0),ZEXT416(local_b0[0]));
      uVar10 = *(ulonglong *)(param_3 + 8);
      uVar7 = *(ulonglong *)(param_4 + 0x20);
      uVar5 = uVar10 - uVar7;
      uVar8 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        uVar8 = uVar5;
      }
      fVar2 = auVar11._0_4_ + auVar3._0_4_ * fVar12;
      uVar10 = (ulonglong)(fVar13 * fVar2);
      uVar7 = (longlong)(fVar13 * fVar2 - fVar14) & (longlong)uVar10 >> 0x3f | uVar10;
      if (uVar8 <= uVar7) {
        uVar8 = *(ulonglong *)(param_4 + 0x28);
        uVar1 = *(ulonglong *)(param_3 + 0x10);
        uVar10 = uVar8 - uVar1;
        if (uVar8 < uVar1) {
          uVar10 = uVar1 - uVar8;
        }
        if ((uVar10 <= uVar7) &&
           (fVar4 = fVar15 * (float)(longlong)(uVar1 - uVar8),
           fVar15 * (float)(longlong)uVar5 * fVar15 * (float)(longlong)uVar5 + fVar4 * fVar4 <=
           fVar2 * fVar2)) {
          return CONCAT71((int7)(uVar5 >> 8),1);
        }
      }
    }
    param_3 = param_3 + 0x60;
    lVar9 = lVar9 + 0x34;
    if (lVar9 == 0x68c) {
      uVar6 = FUN_18026b1a0(param_1,(ulonglong *)(param_4 + 0x20),CONCAT71((int7)(uVar10 >> 8),0x1b)
                            ,auVar11._0_8_);
      return uVar6;
    }
  } while( true );
}



// ===== _Query_perf_frequency @ 1804d9770 =====

void _Query_perf_frequency(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_frequency();
  return;
}



// ===== FUN_18011b560 @ 18011b560 =====

undefined8 * FUN_18011b560(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  
  iVar12 = _Mtx_lock(param_1 + 0x360);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x3ac) != 0x7fffffff) {
    uVar1 = *(undefined8 *)(param_1 + 0x550);
    uVar2 = *(undefined8 *)(param_1 + 0x558);
    uVar3 = *(undefined8 *)(param_1 + 0x560);
    uVar4 = *(undefined8 *)(param_1 + 0x568);
    uVar5 = *(undefined8 *)(param_1 + 0x570);
    uVar6 = *(undefined8 *)(param_1 + 0x578);
    uVar7 = *(undefined8 *)(param_1 + 0x580);
    uVar8 = *(undefined8 *)(param_1 + 0x588);
    uVar9 = *(undefined8 *)(param_1 + 0x594);
    uVar10 = *(undefined8 *)(param_1 + 0x59c);
    uVar11 = *(undefined8 *)(param_1 + 0x5a4);
    *(undefined8 *)((longlong)param_2 + 0x3c) = *(undefined8 *)(param_1 + 0x58c);
    *(undefined8 *)((longlong)param_2 + 0x44) = uVar9;
    *(undefined8 *)((longlong)param_2 + 0x4c) = uVar10;
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar11;
    param_2[4] = uVar5;
    param_2[5] = uVar6;
    param_2[6] = uVar7;
    param_2[7] = uVar8;
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    _Mtx_unlock(param_1 + 0x360);
    return param_2;
  }
  *(undefined4 *)(param_1 + 0x3ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_180269c10 @ 180269c10 =====

undefined8 * FUN_180269c10(undefined8 *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar3 = FUN_1800dfd90(param_2);
  if (((iVar3 == 1) || (iVar3 = FUN_1800dfd90(param_2), iVar3 == 2)) ||
     (iVar3 = FUN_1800dfd90(param_2), iVar3 == 3)) {
    cVar2 = FUN_1800e0140(param_2);
    uVar5 = 0x27;
    if ((byte)(cVar2 - 5U) < 0xb) {
      uVar5 = *(undefined4 *)(&DAT_1804fd6a8 + (ulonglong)(byte)(cVar2 - 5U) * 4);
    }
    switch((uint)param_2[3] / 5) {
    case 1:
      uVar6 = 5;
      uVar7 = 0x23;
      break;
    case 2:
      uVar6 = 10;
      uVar7 = 0x24;
      break;
    case 3:
      uVar6 = 0xf;
      uVar7 = 0x25;
      break;
    case 4:
      uVar6 = 0x14;
      uVar7 = 0x26;
      break;
    default:
      uVar7 = 0;
      bVar1 = true;
      uVar6 = 0;
      goto LAB_180269ccd;
    }
    bVar1 = false;
LAB_180269ccd:
    iVar3 = FUN_1800dc9f0(param_2);
    if ((iVar3 - 6U < 0x11) && ((0x11e6fU >> (iVar3 - 6U & 0x1f) & 1) != 0)) {
      iVar4 = 8;
      iVar3 = 2;
    }
    else {
      cVar2 = FUN_18020b350(param_2,0);
      iVar4 = (uint)(cVar2 == '\x02') * 4 + 4;
      iVar3 = (cVar2 == '\x02') + 1;
    }
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    *(undefined4 *)param_1 = uVar5;
    *(undefined8 *)((longlong)param_1 + 4) = 0x100000000;
    *(undefined8 *)((longlong)param_1 + 0xc) = 0;
    *(int *)((longlong)param_1 + 0x14) = iVar4;
    if (bVar1) {
      return param_1;
    }
    param_1[0xc] = 2;
    *(undefined4 *)(param_1 + 3) = uVar7;
    *(undefined8 *)((longlong)param_1 + 0x1c) = 0x100000000;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
    *(undefined4 *)(param_1 + 5) = 0;
    *(int *)((longlong)param_1 + 0x2c) = iVar3;
    return param_1;
  }
  switch(*param_2) {
  case 0x17:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x1a;
    break;
  case 0x18:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x1c;
    break;
  case 0x19:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x1b;
    break;
  default:
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0x100000000;
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 0;
    return param_1;
  case 0x1e:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x1d;
    break;
  case 0x27:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x1f;
    break;
  case 0x28:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x21;
    break;
  case 0x29:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x20;
    break;
  case 0x2a:
    param_1[3] = 0;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 1;
    uVar8 = 0x22;
    break;
  case 0x44:
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 2;
    *param_1 = 0x1e;
    param_1[1] = 1;
    param_1[2] = 0x100000000;
    param_1[3] = 0x30;
    param_1[2] = 0x100000000;
    param_1[3] = 0x30;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    return param_1;
  case 0x4a:
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 2;
    *param_1 = 0x2c;
    param_1[1] = 1;
    param_1[2] = 0x300000000;
    param_1[3] = 0x80;
    param_1[2] = 0x300000000;
    param_1[3] = 0x80;
    param_1[4] = 1;
    param_1[5] = 0x100000000;
    return param_1;
  case 0x50:
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 3;
    *param_1 = 0x2c;
    param_1[1] = 1;
    param_1[2] = 0x500000000;
    param_1[3] = 0x3c;
    uVar8 = 0x200000000;
    uVar9 = 0x1e;
    goto LAB_180269f50;
  case 0x51:
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 3;
    *param_1 = 0x2c;
    param_1[1] = 1;
    param_1[2] = 0x500000000;
    param_1[3] = 0x3d;
    uVar8 = 0x200000000;
    uVar9 = 0x1e;
    goto LAB_180269f50;
  case 0x52:
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 3;
    *param_1 = 0x3a;
    param_1[1] = 1;
    param_1[2] = 0x500000000;
    param_1[3] = 0x34;
    uVar8 = 0x200000000;
    uVar9 = 0x1e;
    goto LAB_180269f50;
  case 0x82:
    param_1[9] = 0;
    param_1[10] = 1;
    param_1[0xb] = 0x100000000;
    param_1[0xc] = 3;
    *param_1 = 0x2d;
    param_1[1] = 1;
    param_1[2] = 0x100000000;
    param_1[3] = 0x80;
    uVar8 = 0x100000000;
    uVar9 = 0x81;
LAB_180269f50:
    param_1[4] = 1;
    param_1[5] = uVar8;
    param_1[6] = uVar9;
    param_1[7] = 1;
    param_1[8] = 0x100000000;
    return param_1;
  }
  *param_1 = uVar8;
  param_1[1] = 1;
  param_1[2] = 0x100000000;
  return param_1;
}



// ===== _Throw_Cpp_error @ 1804d95e0 =====

void __cdecl std::_Throw_Cpp_error(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d95e0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Throw_Cpp_error(param_1);
  return;
}



// ===== _Xbad_function_call @ 1804d9620 =====

void __cdecl std::_Xbad_function_call(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9620. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Xbad_function_call();
  return;
}



// ===== FUN_180159540 @ 180159540 =====

uint * FUN_180159540(longlong param_1,uint param_2)

{
  uint *puVar1;
  
  if (*(char *)(param_1 + 0x100d636c + (ulonglong)param_2 * 0x3788) == '\x01') {
    puVar1 = (uint *)((ulonglong)param_2 * 0x3788 + param_1 + 0x100d3a30);
  }
  else {
    for (puVar1 = *(uint **)(param_1 + 0x10088308); puVar1 != *(uint **)(param_1 + 0x10088310);
        puVar1 = puVar1 + 0x268) {
      if (*puVar1 == param_2) {
        return puVar1 + 0xe;
      }
    }
    puVar1 = (uint *)&DAT_180601208;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x3c) < DAT_180601920) {
      puVar1 = (uint *)&DAT_180601208;
      FUN_1804d5384(&DAT_180601920);
      if (DAT_180601920 == -1) {
        FUN_1801b97d0(&DAT_180601208);
        _Init_thread_footer(&DAT_180601920);
        return (uint *)&DAT_180601208;
      }
    }
  }
  return puVar1;
}



// ===== _Query_perf_counter @ 1804d9760 =====

void _Query_perf_counter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_counter();
  return;
}



// ===== FUN_180307fe0 @ 180307fe0 =====

undefined8 * FUN_180307fe0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [64];
  float fVar26;
  undefined1 auVar27 [64];
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined1 local_108 [16];
  undefined1 local_f8 [224];
  
  if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) == 0) {
    plVar3 = *(longlong **)(DAT_180601200 + 0x9e4220);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_function_call();
    }
    auVar25 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)DAT_180702988._4_4_));
    auVar27 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)(uint)DAT_180702988));
    (**(code **)(*plVar3 + 0x10))(plVar3,&local_150);
    local_150 = local_150 / auVar27._0_4_;
    local_14c = local_14c / auVar25._0_4_;
    fVar23 = local_150 + local_150 + -1.0;
    fVar24 = local_14c + local_14c + -1.0;
    if (*(char *)(param_1 + 0x25) == '\x01') {
      puVar11 = &DAT_1807025fc;
      puVar12 = (undefined4 *)&DAT_18070257c;
    }
    else {
      puVar11 = (undefined4 *)&DAT_180702238;
      puVar12 = &DAT_1807021b8;
    }
    FUN_1801bab60(local_f8,puVar11,puVar12);
    FUN_1800dd730(&local_148,local_f8);
    fVar29 = fVar23 * local_148 + fVar24 * local_138;
    fVar4 = fVar23 * local_144 + fVar24 * local_134;
    fVar5 = fVar23 * local_140 + fVar24 * local_130;
    fVar23 = fVar23 * local_13c + fVar24 * local_12c;
    auVar15 = vinsertps_avx(ZEXT416((uint)(local_128 + fVar29)),
                            ZEXT416((uint)(local_128 * 0.0 + fVar29)),0x10);
    auVar31 = vinsertps_avx(ZEXT416((uint)(local_124 + fVar4)),
                            ZEXT416((uint)(local_124 * 0.0 + fVar4)),0x10);
    auVar16 = vinsertps_avx(ZEXT416((uint)(local_120 + fVar5)),
                            ZEXT416((uint)(local_120 * 0.0 + fVar5)),0x10);
    auVar17 = vinsertps_avx(ZEXT416((uint)(local_11c + fVar23)),
                            ZEXT416((uint)(local_11c * 0.0 + fVar23)),0x10);
    auVar21._0_4_ = local_10c + auVar17._0_4_;
    auVar21._4_4_ = local_10c + auVar17._4_4_;
    auVar21._8_4_ = local_10c + auVar17._8_4_;
    auVar21._12_4_ = local_10c + auVar17._12_4_;
    auVar20._0_4_ = local_110 + auVar16._0_4_;
    auVar20._4_4_ = local_110 + auVar16._4_4_;
    auVar20._8_4_ = local_110 + auVar16._8_4_;
    auVar20._12_4_ = local_110 + auVar16._12_4_;
    auVar16._0_4_ = local_118 + auVar15._0_4_;
    auVar16._4_4_ = local_118 + auVar15._4_4_;
    auVar16._8_4_ = local_118 + auVar15._8_4_;
    auVar16._12_4_ = local_118 + auVar15._12_4_;
    auVar15 = vdivps_avx(auVar16,auVar21);
    auVar17._0_4_ = local_114 + auVar31._0_4_;
    auVar17._4_4_ = local_114 + auVar31._4_4_;
    auVar17._8_4_ = local_114 + auVar31._8_4_;
    auVar17._12_4_ = local_114 + auVar31._12_4_;
    auVar31 = vdivps_avx(auVar17,auVar21);
    auVar16 = vdivps_avx(auVar20,auVar21);
    local_108 = vmovshdup_avx(auVar31);
    fVar19 = local_108._0_4_;
    fVar23 = *(float *)(param_1 + 0x30) * 0.0 + *(float *)(param_1 + 0x40) * 0.0;
    fVar24 = *(float *)(param_1 + 0x34) * 0.0 + *(float *)(param_1 + 0x44) * 0.0;
    fVar29 = *(float *)(param_1 + 0x38) * 0.0 + *(float *)(param_1 + 0x48) * 0.0;
    fVar4 = *(float *)(param_1 + 0x60) * 0.0 + *(float *)(param_1 + 0x50) + fVar23;
    auVar31 = vinsertps_avx(ZEXT416((uint)(auVar31._0_4_ - fVar19)),
                            ZEXT416((uint)(*(float *)(param_1 + 100) * 0.0 +
                                          *(float *)(param_1 + 0x54) + fVar24)),0x10);
    fVar5 = *(float *)(param_1 + 0x68) * 0.0 + *(float *)(param_1 + 0x58) + fVar29;
    auVar17 = vmovshdup_avx(auVar15);
    fVar26 = auVar17._0_4_;
    fVar9 = auVar15._0_4_ - fVar26;
    auVar15 = vinsertps_avx(ZEXT416((uint)fVar9),ZEXT416((uint)fVar4),0x10);
    fVar13 = auVar31._0_4_;
    fVar6 = auVar31._4_4_;
    fVar7 = auVar31._8_4_;
    fVar8 = auVar31._12_4_;
    auVar31 = vmovshdup_avx(auVar16);
    fVar28 = auVar31._0_4_;
    fVar10 = auVar16._0_4_ - fVar28;
    auVar31 = vinsertps_avx(ZEXT416((uint)fVar10),ZEXT416((uint)fVar5),0x10);
    auVar30._0_4_ = auVar31._0_4_ * auVar31._0_4_ + auVar15._0_4_ * auVar15._0_4_ + fVar13 * fVar13;
    auVar30._4_4_ = auVar31._4_4_ * auVar31._4_4_ + auVar15._4_4_ * auVar15._4_4_ + fVar6 * fVar6;
    auVar30._8_4_ = auVar31._8_4_ * auVar31._8_4_ + auVar15._8_4_ * auVar15._8_4_ + fVar7 * fVar7;
    auVar30._12_4_ =
         auVar31._12_4_ * auVar31._12_4_ + auVar15._12_4_ * auVar15._12_4_ + fVar8 * fVar8;
    auVar15 = vsqrtps_avx(auVar30);
    auVar31._8_4_ = 0x3f800000;
    auVar31._0_8_ = 0x3f8000003f800000;
    auVar31._12_4_ = 0x3f800000;
    auVar15 = vdivps_avx(auVar31,auVar15);
    fVar22 = auVar15._0_4_;
    fVar9 = fVar9 * fVar22;
    fVar10 = fVar10 * fVar22;
    auVar32._0_4_ = fVar13 * fVar22;
    auVar32._4_4_ = fVar6 * auVar15._4_4_;
    auVar32._8_4_ = fVar7 * auVar15._8_4_;
    auVar32._12_4_ = fVar8 * auVar15._12_4_;
    auVar15 = vmovshdup_avx(auVar15);
    fVar4 = fVar4 * auVar15._0_4_;
    fVar5 = fVar5 * auVar15._0_4_;
    auVar15 = vmovshdup_avx(auVar32);
    fVar13 = fVar10 * fVar5 + fVar9 * fVar4 + auVar32._0_4_ * auVar15._0_4_;
    if (0.0001 < fVar13 * fVar13) {
      fVar29 = *(float *)(param_1 + 0x68) + fVar29 + *(float *)(param_1 + 0x58) * 0.0;
      fVar24 = *(float *)(param_1 + 100) + *(float *)(param_1 + 0x54) * 0.0 + fVar24;
      fVar23 = *(float *)(param_1 + 0x50) * 0.0 + fVar23 + *(float *)(param_1 + 0x60);
      fVar13 = ((fVar29 - fVar28) * fVar5 +
               (fVar23 - fVar26) * fVar4 + (fVar24 - fVar19) * auVar15._0_4_) / fVar13;
      fVar26 = fVar26 + fVar9 * fVar13;
      fVar19 = fVar19 + auVar32._0_4_ * fVar13;
      fVar28 = fVar28 + fVar10 * fVar13;
      FUN_1800dd730(local_f8,param_1 + 0x30);
      auVar14._0_4_ =
           (float)local_f8._48_8_ +
           (float)local_f8._32_8_ * fVar28 +
           (float)local_f8._0_8_ * fVar26 + fVar19 * (float)local_f8._16_8_;
      auVar14._4_4_ =
           SUB84(local_f8._48_8_,4) +
           SUB84(local_f8._32_8_,4) * fVar28 +
           SUB84(local_f8._0_8_,4) * fVar26 + fVar19 * SUB84(local_f8._16_8_,4);
      auVar14._8_4_ = fVar28 * 0.0 + fVar26 * 0.0 + fVar19 * 0.0 + 0.0;
      auVar14._12_4_ = fVar28 * 0.0 + fVar26 * 0.0 + fVar19 * 0.0 + 0.0;
      auVar18._0_4_ =
           (float)local_f8._48_8_ +
           (float)local_f8._32_8_ * fVar29 +
           (float)local_f8._0_8_ * fVar23 + fVar24 * (float)local_f8._16_8_;
      auVar18._4_4_ =
           SUB84(local_f8._48_8_,4) +
           SUB84(local_f8._32_8_,4) * fVar29 +
           SUB84(local_f8._0_8_,4) * fVar23 + fVar24 * SUB84(local_f8._16_8_,4);
      auVar18._8_4_ = fVar29 * 0.0 + fVar23 * 0.0 + fVar24 * 0.0 + 0.0;
      auVar18._12_4_ = fVar29 * 0.0 + fVar23 * 0.0 + fVar24 * 0.0 + 0.0;
      auVar15 = vsubps_avx(auVar14,auVar18);
      goto LAB_180308428;
    }
  }
  else if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)((longlong)param_2 + 4) = uVar2;
    return param_2;
  }
  auVar15._8_4_ = 0xc47a0000;
  auVar15._0_8_ = 0xc47a0000c47a0000;
  auVar15._12_4_ = 0xc47a0000;
LAB_180308428:
  uVar1 = vmovlps_avx(auVar15);
  *param_2 = uVar1;
  return param_2;
}



// ===== FUN_1800dfd90 @ 1800dfd90 =====

undefined4 FUN_1800dfd90(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*param_1 - 1U < 0x96) {
    uVar1 = *(undefined4 *)(&DAT_1804e4214 + (ulonglong)(*param_1 - 1U) * 4);
  }
  return uVar1;
}



// ===== FUN_18020b8d0 @ 18020b8d0 =====

int FUN_18020b8d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  if (*param_1 - 0x95U < 2) {
    return 10;
  }
  iVar1 = FUN_1800dfd90(param_1);
  if (iVar1 == 8) {
    return 5;
  }
  iVar1 = FUN_1800dfd90(param_1);
  if (iVar1 == 9) {
    return 0x14;
  }
  if (1 < *param_1 - 0x57U) {
    iVar1 = FUN_1800dfd90(param_1);
    if (((iVar1 == 1) || (iVar1 = FUN_1800dfd90(param_1), iVar1 == 2)) ||
       (iVar1 = FUN_1800dfd90(param_1), iVar1 == 3)) {
      fVar4 = 30.0;
    }
    else {
      fVar4 = 3.0;
    }
    uVar2 = (param_1[1] + 0x353dceU >> 0x10 ^ param_1[1] + 0x353dceU ^ 0x3d) * 9;
    uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
    fVar3 = (float)exp2f(((float)((uVar2 >> 0xf ^ uVar2) % 100000) * 1e-05 + (float)(uint)param_1[2]
                          + (float)((uint)((ulonglong)(uint)param_1[3] * 0xcccccccd >> 0x21) &
                                   0xfffffffe) + -1.0) * 0.125);
    return (int)(fVar4 * fVar3);
  }
  return 1;
}



// ===== FUN_180150e40 @ 180150e40 =====

void FUN_180150e40(longlong param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint6 uStack_56;
  
  if (param_2 == 0x8b) {
    return;
  }
  iVar4 = _Mtx_lock(param_1 + 0x10088158);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
      uVar3 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar3 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar3 + 1;
        lVar5 = (ulonglong)uVar3 * 0x38;
        *(short *)(param_1 + 0x108313d8 + lVar5) = param_2;
        puVar1 = (ulonglong *)(param_1 + 0x108313da + lVar5);
        *puVar1 = (ulonglong)uStack_56;
        puVar1[1] = 0;
        puVar2 = (undefined8 *)(param_1 + 0x108313e8 + lVar5);
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined4 *)(param_1 + 0x108313f8 + lVar5) = param_3;
        *(undefined4 *)(param_1 + 0x108313fc + lVar5) = param_4;
        *(undefined1 *)(param_1 + 0x10831400 + lVar5) = 0;
        *(undefined8 *)(param_1 + 0x10831404 + lVar5) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(param_1 + 0x10088158);
      return;
    }
    *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}


