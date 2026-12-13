
/* FUNCTION 14031d380 FUN_14031d380 */

undefined2 FUN_14031d380(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (undefined8 *)0x0)) {
LAB_14031d575:
    uVar4 = 0;
  }
  else {
    if (*(short *)(param_3 + 0x1b) == 0) {
      lVar1 = param_2 + 8;
      EnterCriticalSection(lVar1,param_2,param_3,param_4,0xfffffffffffffffe,lVar1);
      if (*(short *)(param_3 + 0x1b) == 0) {
        if (*(longlong *)(param_3 + 0x14) == 0) {
          if (param_3[0x1a] == 0) {
            uVar6 = *(undefined8 *)(param_1 + 0x10);
          }
          else {
            uVar6 = 0;
          }
          uVar6 = LoadCursorW(uVar6,*(undefined8 *)(param_3 + 0x18));
          *(undefined8 *)(param_3 + 10) = uVar6;
        }
        else {
          uVar6 = *(undefined8 *)(param_3 + 0x10);
          uVar2 = *(undefined8 *)(param_3 + 2);
          uStack_b8 = 0x50;
          iVar5 = GetClassInfoExW(0,*(longlong *)(param_3 + 0x14),&uStack_b8);
          if (iVar5 == 0) {
            iVar5 = GetClassInfoExW(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 0x14),
                                    &uStack_b8);
            if (iVar5 == 0) {
              LeaveCriticalSection(lVar1);
              goto LAB_14031d575;
            }
          }
          *param_3 = uStack_b8;
          param_3[1] = uStack_b4;
          param_3[2] = uStack_b0;
          param_3[3] = uStack_ac;
          param_3[4] = uStack_a8;
          param_3[5] = uStack_a4;
          param_3[6] = uStack_a0;
          param_3[7] = uStack_9c;
          param_3[8] = uStack_98;
          param_3[9] = uStack_94;
          param_3[10] = uStack_90;
          param_3[0xb] = uStack_8c;
          param_3[0xc] = uStack_88;
          param_3[0xd] = uStack_84;
          param_3[0xe] = uStack_80;
          param_3[0xf] = uStack_7c;
          param_3[0x10] = uStack_78;
          param_3[0x11] = uStack_74;
          param_3[0x12] = uStack_70;
          param_3[0x13] = uStack_6c;
          *(undefined8 *)(param_3 + 0x16) = *(undefined8 *)(param_3 + 2);
          *(undefined8 *)(param_3 + 0x10) = uVar6;
          *(undefined8 *)(param_3 + 2) = uVar2;
        }
        *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_1 + 8);
        param_3[1] = param_3[1] & 0xffffbfff;
        if (*(longlong *)(param_3 + 0x10) == 0) {
          FUN_14031fbc0((longlong)param_3 + 0x6e,0x45,0x141412d40,param_3);
          *(longlong *)(param_3 + 0x10) = (longlong)param_3 + 0x6e;
        }
        uStack_68 = *param_3;
        uStack_64 = param_3[1];
        uStack_60 = param_3[2];
        uStack_5c = param_3[3];
        uStack_58 = param_3[4];
        uStack_54 = param_3[5];
        uStack_50 = param_3[6];
        uStack_4c = param_3[7];
        uStack_48 = param_3[8];
        uStack_44 = param_3[9];
        uStack_40 = param_3[10];
        uStack_3c = param_3[0xb];
        uStack_38 = param_3[0xc];
        uStack_34 = param_3[0xd];
        uStack_30 = param_3[0xe];
        uStack_2c = param_3[0xf];
        uStack_28 = param_3[0x10];
        uStack_24 = param_3[0x11];
        uStack_20 = param_3[0x12];
        uStack_1c = param_3[0x13];
        sVar3 = GetClassInfoExW(*(undefined8 *)(param_3 + 6),*(undefined8 *)(param_3 + 0x10),
                                &uStack_68);
        *(short *)(param_3 + 0x1b) = sVar3;
        if (sVar3 == 0) {
          uVar4 = FUN_14031f660(param_2,param_3);
          *(undefined2 *)(param_3 + 0x1b) = uVar4;
        }
      }
      LeaveCriticalSection(lVar1);
    }
    if (*(longlong *)(param_3 + 0x14) != 0) {
      *param_4 = *(undefined8 *)(param_3 + 0x16);
    }
    uVar4 = *(undefined2 *)(param_3 + 0x1b);
  }
  return uVar4;
}



/* FUNCTION 14095ef90 FUN_14095ef90 */

undefined FUN_14095ef90(longlong param_1,undefined8 param_2)

{
  undefined uVar1;
  longlong lVar2;
  
  if ((*(longlong *)(param_1 + 0x38) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x30) != 0)) {
    lVar2 = FUN_140d6fe20();
    if (lVar2 != 0) {
      uVar1 = FUN_140870de0(lVar2,param_2);
      return uVar1;
    }
  }
  return 0;
}



/* FUNCTION 140afadc0 FUN_140afadc0 */

void FUN_140afadc0(longlong param_1,char param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(DAT_141becd78 + 0x538);
  if (param_2 == '\0') {
    lVar3 = GetCapture();
    if (lVar3 == lVar2) {
      piVar1 = (int *)(param_1 + 0x148);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        ReleaseCapture();
      }
    }
    return;
  }
  lVar3 = GetCapture();
  if (lVar3 != lVar2) {
    SetCapture(lVar2);
    *(undefined4 *)(param_1 + 0x148) = 1;
    return;
  }
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
  return;
}



/* FUNCTION 140afb120 FUN_140afb120 */

void FUN_140afb120(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uStackX_10;
  undefined4 uStackX_14;
  
  GetCursorPos(&uStackX_10);
  ScreenToClient(*(undefined8 *)(DAT_141becd78 + 0x538),&uStackX_10);
  *param_2 = uStackX_10;
  *param_3 = uStackX_14;
  return;
}


