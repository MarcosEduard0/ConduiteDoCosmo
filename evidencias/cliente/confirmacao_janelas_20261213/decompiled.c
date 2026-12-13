
/* FUNCTION 140f0e7d0 FUN_140f0e7d0 */

bool FUN_140f0e7d0(longlong *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_2 != (longlong *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
    iVar1 = IsWindow(uVar3);
    if ((iVar1 != 0) &&
       ((*(int *)(param_1 + 1) - 0x100U < 10 || (*(int *)(param_1 + 1) - 0x200U < 0xf)))) {
      lVar5 = *param_1;
      (**(code **)(*param_2 + 0x40))(param_2);
      iVar1 = 0;
      lVar4 = (**(code **)(*param_2 + 0x40))(param_2);
      if (*param_1 != lVar4) {
        iVar2 = IsWindow(lVar5);
        for (; (iVar2 != 0 && (iVar1 < 4)); iVar1 = iVar1 + 1) {
          lVar5 = GetAncestor(lVar5,1);
          lVar4 = (**(code **)(*param_2 + 0x38))(param_2);
          if (lVar5 == lVar4) break;
          iVar2 = IsWindow(lVar5);
        }
        lVar4 = (**(code **)(*param_2 + 0x38))(param_2);
        if (lVar5 == lVar4) {
          uVar3 = (**(code **)(*param_2 + 0x38))(param_2);
          lVar5 = SendMessageW(uVar3,0x37f,0,param_1);
          return lVar5 != 0;
        }
      }
    }
  }
  return false;
}



/* FUNCTION 140f135d0 FUN_140f135d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_140f135d0(void)

{
  int iVar1;
  short asStackX_8 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  EnterCriticalSection(&DAT_141bacf38);
  _DAT_141bacec8 = RegisterWindowMessageW(0x1415fdc28);
  _DAT_141bacecc = RegisterWindowMessageW(0x1415fdc48);
  uStack_58 = 0x50;
  iVar1 = GetClassInfoExW(_DAT_141c73f58,0x1415fd9c8,&uStack_58);
  if (iVar1 == 0) {
    uStack_58 = 0x50;
    puStack_50 = &DAT_140f070a0;
    uStack_40 = _DAT_141c73f58;
    uStack_54 = 8;
    uStack_48 = 0;
    uStack_38 = 0;
    uStack_30 = LoadCursorW(0,0x7f00);
    uStack_28 = _DAT_1415fe6d0;
    uStack_20 = uRam00000001415fe6d8;
    uStack_18 = 0x1415fd9c8;
    uStack_10 = 0;
    asStackX_8[0] = RegisterClassExW(&uStack_58);
    iVar1 = 0;
    if (asStackX_8[0] == 0) goto LAB_140f13783;
    FUN_14031de30(&DAT_141bacf68,asStackX_8);
  }
  memset(&uStack_58,0,0x50);
  uStack_58 = 0x50;
  iVar1 = GetClassInfoExW(_DAT_141c73f58,0x1415fe648,&uStack_58);
  if (iVar1 == 0) {
    uStack_58 = 0x50;
    puStack_50 = &DAT_140f06d20;
    uStack_40 = _DAT_141c73f58;
    uStack_54 = 8;
    uStack_48 = 0;
    uStack_38 = 0;
    uStack_30 = LoadCursorW(0,0x7f00);
    uStack_28 = _DAT_1415fe6d0;
    uStack_20 = uRam00000001415fe6d8;
    uStack_18 = 0x1415fe648;
    uStack_10 = 0;
    asStackX_8[0] = RegisterClassExW(&uStack_58);
    iVar1 = 0;
    if (asStackX_8[0] != 0) {
      FUN_14031de30(&DAT_141bacf68,asStackX_8);
      iVar1 = 1;
    }
  }
LAB_140f13783:
  LeaveCriticalSection(&DAT_141bacf38);
  return iVar1;
}


