
/* FUNCTION 14031d5a0 FUN_14031d5a0 */

undefined8 *
FUN_14031d5a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[8] = DefWindowProcW_exref;
  param_1[9] = 0;
  *param_1 = 0x141412e48;
  param_1[10] = 0x141412e70;
  param_1[0xb] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = PTR_DAT_141ae72a0;
  param_1[0x15] = 0;
  FUN_140f74ec0(param_1 + 0x16,&DAT_141684640,param_3,param_4,0xfffffffffffffffe);
  FUN_140f74ec0(param_1 + 0x17,&DAT_141684640);
  FUN_140f74ec0(param_1 + 0x18,&DAT_141684640);
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x30);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[1] = 0x141412e38;
    puVar1[5] = 0x141412cd8;
    *puVar1 = 0x141412d08;
    *(undefined8 *)((longlong)*(int *)(puVar1[1] + 4) + 8 + (longlong)puVar1) = 0x141412d18;
    *puVar1 = 0x141412e00;
    *(undefined8 *)((longlong)*(int *)(puVar1[1] + 4) + 8 + (longlong)puVar1) = 0x141412e10;
    puVar1[2] = 0x141412cc8;
    puVar1[3] = 0;
    *(undefined *)(puVar1 + 4) = 0;
    puVar2 = puVar1;
  }
  param_1[0x19] = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    (***(code ***)((longlong)*(int *)(puVar2[1] + 4) + 8 + (longlong)puVar2))();
  }
  return param_1;
}



/* FUNCTION 14031f660 FUN_14031f660 */

short FUN_14031f660(longlong param_1,longlong param_2)

{
  short sVar1;
  short asStackX_8 [4];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    sVar1 = RegisterClassExW(param_2);
    if (sVar1 != 0) {
      asStackX_8[0] = sVar1;
      FUN_14031de30(param_1 + 0x38,asStackX_8);
    }
    return sVar1;
  }
  return 0;
}



/* FUNCTION 14095a630 FUN_14095a630 */

uint FUN_14095a630(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  undefined auStack_38 [8];
  int iStack_30;
  
  uVar2 = PeekMessageW(auStack_38,0,0,0,1);
  while( true ) {
    if (uVar2 == 0) {
      return 1;
    }
    if (iStack_30 == 0x12) break;
    cVar1 = FUN_14095ef90(param_1,auStack_38);
    if (cVar1 == '\0') {
      TranslateMessage(auStack_38);
      DispatchMessageW(auStack_38);
    }
    uVar2 = PeekMessageW(auStack_38,0,0,0,1);
  }
  return uVar2 & 0xffffff00;
}



/* FUNCTION 140afae40 FUN_140afae40 */

void FUN_140afae40(longlong param_1)

{
  ushort uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (*(char *)(DAT_141becd78 + 0x760) != '\0') {
    uVar1 = GetAsyncKeyState(0x10);
    if ((uVar1 & 0x8000) == 0) {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) & 0xfffffffe;
    }
    else {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | 1;
    }
    uVar1 = GetAsyncKeyState(0x11);
    if ((uVar1 & 0x8000) == 0) {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) & 0xfffffffd;
    }
    else {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | 2;
    }
    uVar1 = GetAsyncKeyState(0x12);
    if ((uVar1 & 0x8000) == 0) {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) & 0xfffffffb;
    }
    else {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | 4;
    }
    uVar2 = 0;
    uVar4 = uVar2;
    do {
      uVar1 = GetAsyncKeyState(uVar4);
      if ((uVar1 & 0x8000) == 0) {
        *(undefined *)(uVar2 + 0x48 + param_1) = 0;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar2 = uVar2 + 1;
    } while ((int)uVar3 < 0x100);
    return;
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  memset(param_1 + 0x48,0,0x100);
  return;
}



/* FUNCTION 140b2f370 FUN_140b2f370 */

ulonglong FUN_140b2f370(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x1c3 + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140b2f440 FUN_140b2f440 */

ulonglong FUN_140b2f440(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x15f + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}


