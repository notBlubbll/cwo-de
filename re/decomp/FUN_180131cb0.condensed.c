// FUN_180131cb0 @ 180131cb0 size 235
longlong FUN_180131cb0(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = _Query_perf_frequency();
  uVar2 = _Query_perf_counter();
  if (uVar1 == 10000000) {
    lVar3 = uVar2 * 100;
  }
  else if (uVar1 == 24000000) {
    lVar3 = (((longlong)uVar2 % 24000000) * 1000000000) / 24000000 +
            ((longlong)uVar2 / 24000000) * 1000000000;
  }
  else {
    if ((uVar2 | uVar1) >> 0x20 == 0) {
      uVar4 = (uVar2 & 0xffffffff) / (uVar1 & 0xffffffff);
      uVar2 = (uVar2 & 0xffffffff) % (uVar1 & 0xffffffff);
    }
    else {
      uVar4 = (longlong)uVar2 / (longlong)uVar1;
      uVar2 = (longlong)uVar2 % (longlong)uVar1;
    }
    uVar2 = uVar2 * 1000000000;
    if ((uVar1 | uVar2) >> 0x20 == 0) {
      uVar2 = (uVar2 & 0xffffffff) / (uVar1 & 0xffffffff);
    }
    else {
      uVar2 = (longlong)uVar2 / (longlong)uVar1;
    }
    lVar3 = uVar2 + uVar4 * 1000000000;
  }
  return lVar3 / 1000000;
}
