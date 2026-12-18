/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_180066c90 @ 180066c90  (size 432) === (GhidraScript)  
void FUN_180066c90(uint *param_1,uint *param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  uint *puVar2;
  byte *pbVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  if (param_3 != 0 && (param_2 != (uint *)0x0 && param_1 != (uint *)0x0)) {
    if ((param_3 < 8) ||
       (param_1 < (uint *)(param_3 * 3 + (longlong)param_2) && param_2 < param_1 + param_3)) {
      uVar5 = 0;
      puVar2 = param_1;
    }
    else {
      uVar5 = param_3 & 0xfffffffffffffff8;
      puVar2 = param_1 + uVar5;
      pbVar3 = (byte *)((longlong)param_2 + 0x17);
      uVar6 = 0;
      do {
        auVar1 = vpinsrw_avx(ZEXT216(*(ushort *)(pbVar3 + -0x17)),(uint)*(ushort *)(pbVar3 + -0x14),
                             1);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -0x11),2);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -0xe),3);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -0xb),4);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -8),5);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -5),6);
        auVar1 = vpinsrw_avx(auVar1,(uint)*(ushort *)(pbVar3 + -2),7);
        auVar8 = vpmovzxwd_avx2(auVar1);
        auVar1 = vpinsrb_avx(ZEXT116(pbVar3[-0x15]),(uint)pbVar3[-0x12],1);
        auVar1 = vpinsrb_avx(auVar1,(uint)pbVar3[-0xf],2);
        auVar1 = vpinsrb_avx(auVar1,(uint)pbVar3[-0xc],3);
        auVar1 = vpinsrb_avx(auVar1,(uint)pbVar3[-9],4);
        auVar1 = vpinsrb_avx(auVar1,(uint)pbVar3[-6],5);
        auVar1 = vpinsrb_avx(auVar1,(uint)pbVar3[-3],6);
        auVar1 = vpinsrb_avx(auVar1,(uint)*pbVar3,7);
        auVar7 = vpslld_avx2(auVar8,8);
        auVar8 = vpmovzxbd_avx2(auVar1);
        auVar8 = vpslld_avx2(auVar8,0x18);
        auVar8 = vpor_avx2(auVar8,auVar7);
        *(undefined1 (*) [32])(param_1 + uVar6) = auVar8;
        uVar6 = uVar6 + 8;
        pbVar3 = pbVar3 + 0x18;
      } while (uVar5 != uVar6);
      if (param_3 == uVar5) {
        return;
      }
    }
    uVar6 = uVar5;
    if ((param_3 & 1) != 0) {
      *puVar2 = (uint)*(byte *)((longlong)param_2 + uVar5 * 3 + 2) << 0x18 |
                (uint)*(ushort *)((longlong)param_2 + uVar5 * 3) << 8;
      puVar2 = puVar2 + 1;
      uVar6 = uVar5 | 1;
    }
    if (param_3 != (uVar5 | 1)) {
      pbVar3 = (byte *)((longlong)param_2 + uVar6 * 3 + 5);
      lVar4 = 0;
      do {
        puVar2[lVar4] = (uint)pbVar3[-3] << 0x18 | (uint)*(ushort *)(pbVar3 + -5) << 8;
        puVar2[lVar4 + 1] = (uint)*pbVar3 << 0x18 | (uint)*(ushort *)(pbVar3 + -2) << 8;
        lVar4 = lVar4 + 2;
        pbVar3 = pbVar3 + 6;
      } while (param_3 - uVar6 != lVar4);
    }
  }
  return;
}

