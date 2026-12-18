/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_180065e20 @ 180065e20  (size 554) === (GhidraScript)  
void FUN_180065e20(float *param_1,float *param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  float *pfVar4;
  byte *pbVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  
  dVar3 = DAT_1804fb800;
  if (param_3 != 0 && (param_2 != (float *)0x0 && param_1 != (float *)0x0)) {
    if ((param_3 < 8) ||
       (param_1 < (float *)(param_3 * 3 + (longlong)param_2) && param_2 < param_1 + param_3)) {
      uVar7 = 0;
      pfVar4 = param_1;
    }
    else {
      uVar7 = param_3 & 0xfffffffffffffff8;
      pfVar4 = param_1 + uVar7;
      pbVar5 = (byte *)((longlong)param_2 + 0x17);
      uVar8 = 0;
      do {
        auVar2 = vpinsrw_avx(ZEXT216(*(ushort *)(pbVar5 + -0x17)),(uint)*(ushort *)(pbVar5 + -0x14),
                             1);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -0x11),2);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -0xe),3);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -0xb),4);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -8),5);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -5),6);
        auVar2 = vpinsrw_avx(auVar2,(uint)*(ushort *)(pbVar5 + -2),7);
        auVar10 = vpmovzxwd_avx2(auVar2);
        auVar9 = vpslld_avx2(auVar10,8);
        auVar2 = vpinsrb_avx(ZEXT116(pbVar5[-0x15]),(uint)pbVar5[-0x12],1);
        auVar2 = vpinsrb_avx(auVar2,(uint)pbVar5[-0xf],2);
        auVar2 = vpinsrb_avx(auVar2,(uint)pbVar5[-0xc],3);
        auVar2 = vpinsrb_avx(auVar2,(uint)pbVar5[-9],4);
        auVar2 = vpinsrb_avx(auVar2,(uint)pbVar5[-6],5);
        auVar2 = vpinsrb_avx(auVar2,(uint)pbVar5[-3],6);
        auVar2 = vpinsrb_avx(auVar2,(uint)*pbVar5,7);
        auVar10 = vpmovzxbd_avx2(auVar2);
        auVar10 = vpslld_avx2(auVar10,0x18);
        auVar10 = vpor_avx2(auVar10,auVar9);
        auVar9 = vpsrad_avx2(auVar10,8);
        auVar10 = vcvtdq2pd_avx(auVar9._0_16_);
        auVar9 = vcvtdq2pd_avx(auVar9._16_16_);
        auVar11._0_8_ = auVar10._0_8_ * dVar3;
        auVar11._8_8_ = auVar10._8_8_ * dVar3;
        auVar11._16_8_ = auVar10._16_8_ * dVar3;
        auVar11._24_8_ = auVar10._24_8_ * dVar3;
        auVar2 = vcvtpd2ps_avx(auVar11);
        auVar10._0_8_ = auVar9._0_8_ * dVar3;
        auVar10._8_8_ = auVar9._8_8_ * dVar3;
        auVar10._16_8_ = auVar9._16_8_ * dVar3;
        auVar10._24_8_ = auVar9._24_8_ * dVar3;
        auVar1 = vcvtpd2ps_avx(auVar10);
        *(undefined1 (*) [16])(param_1 + uVar8 + 4) = auVar1;
        *(undefined1 (*) [16])(param_1 + uVar8) = auVar2;
        uVar8 = uVar8 + 8;
        pbVar5 = pbVar5 + 0x18;
      } while (uVar7 != uVar8);
      if (param_3 == uVar7) {
        return;
      }
    }
    uVar8 = uVar7;
    if ((param_3 & 1) != 0) {
      *pfVar4 = (float)((double)((int)((uint)*(byte *)((longlong)param_2 + uVar7 * 3 + 2) << 0x18 |
                                      (uint)*(ushort *)((longlong)param_2 + uVar7 * 3) << 8) >> 8) *
                       DAT_1804fb800);
      pfVar4 = pfVar4 + 1;
      uVar8 = uVar7 | 1;
    }
    dVar3 = DAT_1804fb800;
    if (param_3 != (uVar7 | 1)) {
      pbVar5 = (byte *)((longlong)param_2 + uVar8 * 3 + 5);
      lVar6 = 0;
      do {
        pfVar4[lVar6] =
             (float)((double)((int)((uint)pbVar5[-3] << 0x18 | (uint)*(ushort *)(pbVar5 + -5) << 8)
                             >> 8) * dVar3);
        pfVar4[lVar6 + 1] =
             (float)((double)((int)((uint)*pbVar5 << 0x18 | (uint)*(ushort *)(pbVar5 + -2) << 8) >>
                             8) * dVar3);
        lVar6 = lVar6 + 2;
        pbVar5 = pbVar5 + 6;
      } while (param_3 - uVar8 != lVar6);
    }
  }
  return;
}

