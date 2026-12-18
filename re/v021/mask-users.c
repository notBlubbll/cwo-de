=== FUN_180259c00 @ 180259c00  (size 8) === (GhidraScript)

void FUN_180259c00(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xc8248) = 1;
  return;
}

 (GhidraScript)
=== FUN_18030a4e0 @ 18030a4e0  (size 89) === (GhidraScript)

bool FUN_18030a4e0(longlong param_1)

{
  float local_10;
  float local_c;

  FUN_180307fe0(param_1,&local_10);
  if (((0.0 <= local_10) && (local_10 < (float)*(int *)(param_1 + 0x74))) && (0.0 <= local_c)) {
    return local_c < (float)*(int *)(param_1 + 0x78);
  }
  return false;
}

 (GhidraScript)
=== FUN_1802961b0 @ 1802961b0  (size 86) === (GhidraScript)

void FUN_1802961b0(longlong param_1)

{
  int iVar1;

  LOCK();
  *(undefined1 *)(param_1 + 0xc836c) = 0;
  UNLOCK();
  iVar1 = _Mtx_trylock(param_1 + 0xc8240);
  if (iVar1 != 0) {
    return;
  }
  FUN_18030a150(param_1);
  _Mtx_unlock(param_1 + 0xc8240);
  return;
}

 (GhidraScript)