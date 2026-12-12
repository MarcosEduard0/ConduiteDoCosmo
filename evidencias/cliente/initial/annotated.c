
/* FUNCTION 1403c0200 FUN_1403c0200 */

void FUN_1403c0200(longlong *param_1)

{
  char cVar1;
  
  if (0 < *(int *)(param_1 + 0x7a)) {
    *(int *)(param_1 + 0x7a) = *(int *)(param_1 + 0x7a) + -1;
  }
  if (*(int *)(param_1 + 0x7a) < 1) {
    cVar1 = (**(code **)(*param_1 + 0x80))();
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403c0244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x48))(param_1,0,0,1);
      return;
    }
  }
  return;
}



/* FUNCTION 1403c02b0 FUN_1403c02b0 */

void FUN_1403c02b0(longlong param_1,int param_2)

{
  if (param_2 == 1) {
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))();
    (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x70))(*(longlong **)(param_1 + 0x3c0),1);
    FUN_14116f7f0(*(undefined8 *)(param_1 + 0x3b0));
    (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x70))(*(longlong **)(param_1 + 0x3b8),0);
                    /* WARNING: Could not recover jumptable at 0x0001403c0306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x70))(*(longlong **)(param_1 + 0x3c8),0);
    return;
  }
  if (param_2 == 2) {
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),0);
    (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x70))(*(longlong **)(param_1 + 0x3c0),0);
    (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x70))(*(longlong **)(param_1 + 0x3b8),1);
    (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x70))(*(longlong **)(param_1 + 0x3c8),1);
    FUN_14116f7f0(*(undefined8 *)(param_1 + 0x3b8));
    return;
  }
  return;
}



/* FUNCTION 1403c0390 FUN_1403c0390 */

undefined8 * FUN_1403c0390(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_1403a2110();
  *param_1 = 0x1414341c8 /* "@.:@" */;
  uVar1 = FUN_1403bfe80(0x82);
  param_1[0x78] = uVar1;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  return param_1;
}



/* FUNCTION 1403c0420 FUN_1403c0420 */

undefined8 FUN_1403c0420(undefined8 param_1,ulonglong param_2)

{
  FUN_1403c0400();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x3c8);
  }
  return param_1;
}



/* FUNCTION 1403c0460 FUN_1403c0460 */

void FUN_1403c0460(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined auStackX_8 [8];
  
  if (*(longlong *)(param_1 + 0x390) != 0) {
    uVar2 = FUN_141191ec0();
    uVar1 = FUN_140f74ec0(auStackX_8,&DAT_141684640);
    FUN_141199a60(*(undefined8 *)(param_1 + 0x390),uVar2,param_3,0,uVar1);
  }
  return;
}



/* FUNCTION 1403c047c FUN_1403c047c */

void FUN_1403c047c(void)

{
  undefined4 uVar1;
  longlong unaff_RDI;
  
  uVar1 = FUN_141191ec0();
  FUN_140f74ec0(&stack0x00000040,&DAT_141684640);
  FUN_141199a60(*(undefined8 *)(unaff_RDI + 0x390),uVar1);
  return;
}



/* FUNCTION 1403c04b7 FUN_1403c04b7 */

void FUN_1403c04b7(void)

{
  return;
}



/* FUNCTION 1403c04e0 FUN_1403c04e0 */

undefined FUN_1403c04e0(longlong param_1)

{
  undefined8 uVar1;
  undefined auStackX_8 [8];
  
  uVar1 = FUN_14115bd20(param_1,0x141425664 /* "List" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b599c0,0);
  *(undefined8 *)(param_1 + 0x390) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434310 /* "Txt_Kill1" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x398) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434320 /* "Txt_Kill2" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x3a0) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141414520 /* "Txt_Time" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x3a8) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434330 /* "Txt_MyKill" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x3b0) = uVar1;
  uVar1 = FUN_140f77400(auStackX_8,0x141414860);
  FUN_1403c06b0(param_1,uVar1);
  uVar1 = FUN_140f77400(auStackX_8,0x141414860);
  FUN_1403c06f0(param_1,uVar1);
  uVar1 = FUN_140f77400(auStackX_8,0x141414860);
  FUN_1403c0730(param_1,uVar1);
  return 1;
}



/* FUNCTION 1403c0650 FUN_1403c0650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c0650(longlong param_1)

{
  undefined4 uVar1;
  
  thunk_FUN_140890030(*(undefined8 *)(param_1 + 0x3c0));
  uVar1 = FUN_140968760(*(undefined8 *)(_DAT_141becd78 + 0x38),0x18d45);
  *(undefined4 *)(param_1 + 0x3b8) = uVar1;
  return;
}



/* FUNCTION 1403c06b0 FUN_1403c06b0 */

void FUN_1403c06b0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x398);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,*param_2,param_3,param_4,0xfffffffffffffffe);
  }
  FUN_140f77530(param_2);
  return;
}



/* FUNCTION 1403c06f0 FUN_1403c06f0 */

void FUN_1403c06f0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x3a0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,*param_2,param_3,param_4,0xfffffffffffffffe);
  }
  FUN_140f77530(param_2);
  return;
}



/* FUNCTION 1403c0730 FUN_1403c0730 */

void FUN_1403c0730(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x3b0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,*param_2,param_3,param_4,0xfffffffffffffffe);
  }
  FUN_140f77530(param_2);
  return;
}



/* FUNCTION 1403c0770 FUN_1403c0770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1403c0770(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStackX_8;
  undefined auStackX_10 [8];
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  iVar1 = FUN_14095af30(_DAT_141becd78);
  iVar1 = *(int *)(param_1 + 0x3b8) - iVar1;
  if (iVar1 < 0) {
    (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x88))
              (*(longlong **)(param_1 + 0x3a8),&DAT_14168be40);
  }
  else {
    uStackX_8 = _DAT_141ae73b8;
    uVar2 = FUN_1403a2ea0(param_1);
    uVar3 = FUN_14086f2f0(uVar2,auStackX_10,iVar1,param_4,uVar3);
    FUN_140f778b0(&uStackX_8,uVar3);
    FUN_140f77530(auStackX_10);
    (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x88))
              (*(longlong **)(param_1 + 0x3a8),uStackX_8);
    FUN_140f77530(&uStackX_8);
  }
  return 1;
}



/* FUNCTION 1403c0820 FUN_1403c0820 */

void FUN_1403c0820(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_140bc0dc0();
  uVar1 = FUN_140bc0d80(uVar1,param_1);
  __RTDynamicCast(uVar1,0,0x141b59740,0x141b5f348,0);
  return;
}



/* FUNCTION 1403c0860 FUN_1403c0860 */

undefined8 *
FUN_1403c0860(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  
  *(undefined4 *)((longlong)param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 3) = param_7;
  *(undefined4 *)((longlong)param_1 + 0x1c) = param_8;
  *param_1 = 0x141434c18;
  param_1[1] = param_2;
  param_1[6] = param_3;
  param_1[8] = param_5;
  param_1[7] = param_4;
  puVar1 = (undefined8 *)FUN_141156850(param_3,&param_5,0);
  param_1[4] = *puVar1;
  puVar1 = (undefined8 *)FUN_141156850(param_4,&param_5,0);
  param_1[5] = *puVar1;
  return param_1;
}



/* FUNCTION 1403c08f0 FUN_1403c08f0 */

undefined8 * FUN_1403c08f0(undefined8 *param_1)

{
  FUN_1403a2110();
  *param_1 = 0x141434c38;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  return param_1;
}



/* FUNCTION 1403c0950 FUN_1403c0950 */

undefined8 * FUN_1403c0950(undefined8 *param_1)

{
  FUN_1403a2110();
  *param_1 = 0x141434dc0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  return param_1;
}



/* FUNCTION 1403c09b0 FUN_1403c09b0 */

undefined8 *
FUN_1403c09b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  param_1[1] = param_2;
  *(undefined4 *)((longlong)param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 3) = param_7;
  *(undefined4 *)((longlong)param_1 + 0x1c) = param_8;
  *param_1 = 0x141434da0 /* "0I<@" */;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_1403c0dc0(param_1,param_3,param_3,param_4,0xfffffffffffffffe);
  return param_1;
}



/* FUNCTION 1403c0a30 FUN_1403c0a30 */

void FUN_1403c0a30(undefined8 *param_1)

{
  undefined auStackX_8 [32];
  
  FUN_1403c5b60(param_1,auStackX_8,*(undefined8 *)*param_1,(undefined8 *)*param_1);
  FUN_140f744e0(*param_1);
  return;
}



/* FUNCTION 1403c0a70 FUN_1403c0a70 */

void FUN_1403c0a70(undefined8 *param_1)

{
  *param_1 = 0x141434c38;
  if (param_1[0x7a] != 0) {
    FUN_1412b8a2c(param_1[0x7a],0x48);
    param_1[0x7a] = 0;
  }
  FUN_1403a21b0(param_1);
  return;
}



/* FUNCTION 1403c0ac0 FUN_1403c0ac0 */

void FUN_1403c0ac0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[0x7a];
  *param_1 = 0x141434dc0;
  if (lVar1 != 0) {
    FUN_1403c5970(lVar1 + 0x48);
    lVar2 = *(longlong *)(lVar1 + 0x30);
    if (lVar2 != 0) {
      FUN_1402e52d0(lVar2,*(longlong *)(lVar1 + 0x40) - lVar2 >> 3);
      *(undefined8 *)(lVar1 + 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x38) = 0;
      *(undefined8 *)(lVar1 + 0x40) = 0;
    }
    FUN_1412b8a2c(lVar1,0x68);
    param_1[0x7a] = 0;
  }
  FUN_1403a21b0(param_1);
  return;
}



/* FUNCTION 1403c0ae7 FUN_1403c0ae7 */

void FUN_1403c0ae7(void)

{
  longlong lVar1;
  longlong unaff_RBX;
  longlong unaff_RDI;
  
  FUN_1403c5970();
  lVar1 = *(longlong *)(unaff_RBX + 0x30);
  if (lVar1 != 0) {
    FUN_1402e52d0(lVar1,*(longlong *)(unaff_RBX + 0x40) - lVar1 >> 3);
    *(undefined8 *)(unaff_RBX + 0x30) = 0;
    *(undefined8 *)(unaff_RBX + 0x38) = 0;
    *(undefined8 *)(unaff_RBX + 0x40) = 0;
  }
  FUN_1412b8a2c();
  *(undefined8 *)(unaff_RDI + 0x3d0) = 0;
  FUN_1403a21b0();
  return;
}



/* FUNCTION 1403c0b31 FUN_1403c0b31 */

void FUN_1403c0b31(void)

{
  FUN_1403a21b0();
  return;
}



/* FUNCTION 1403c0b50 FUN_1403c0b50 */

undefined8 * FUN_1403c0b50(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = 0x14140b670;
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x10);
  }
  return param_1;
}



/* FUNCTION 1403c0b80 FUN_1403c0b80 */

undefined8 FUN_1403c0b80(undefined8 param_1,ulonglong param_2)

{
  FUN_1409772f0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x18);
  }
  return param_1;
}



/* FUNCTION 1403c0bc0 FUN_1403c0bc0 */

undefined8 FUN_1403c0bc0(undefined8 param_1,ulonglong param_2)

{
  FUN_1403c0a70();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x3d8);
  }
  return param_1;
}



/* FUNCTION 1403c0c00 FUN_1403c0c00 */

undefined8 FUN_1403c0c00(undefined8 param_1,ulonglong param_2)

{
  FUN_1403a21b0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x3a0);
  }
  return param_1;
}



/* FUNCTION 1403c0c40 FUN_1403c0c40 */

undefined8 FUN_1403c0c40(undefined8 param_1,ulonglong param_2)

{
  FUN_1403c0ac0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x3d8);
  }
  return param_1;
}



/* FUNCTION 1403c0c80 FUN_1403c0c80 */

undefined8 FUN_1403c0c80(undefined8 param_1,ulonglong param_2)

{
  FUN_140d55d10();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x20);
  }
  return param_1;
}



/* FUNCTION 1403c0cc0 FUN_1403c0cc0 */

undefined8 FUN_1403c0cc0(undefined8 param_1,ulonglong param_2)

{
  FUN_140d55d10();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x20);
  }
  return param_1;
}



/* FUNCTION 1403c0d00 FUN_1403c0d00 */

undefined8 FUN_1403c0d00(undefined8 param_1,ulonglong param_2)

{
  FUN_140d55d10();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x30);
  }
  return param_1;
}



/* FUNCTION 1403c0d40 FUN_1403c0d40 */

undefined8 FUN_1403c0d40(undefined8 param_1,ulonglong param_2)

{
  FUN_1409772f0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x10);
  }
  return param_1;
}



/* FUNCTION 1403c0d80 FUN_1403c0d80 */

undefined8 FUN_1403c0d80(undefined8 param_1,ulonglong param_2)

{
  FUN_1409772f0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x18);
  }
  return param_1;
}



/* FUNCTION 1403c0dc0 FUN_1403c0dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c0dc0(longlong *param_1,char **param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lStackX_8;
  undefined8 uStackX_10;
  undefined auStackX_18 [16];
  
  if ((uint)(*(int *)((longlong)param_1 + 0x14) + *(int *)(param_1 + 3)) <= *(uint *)(param_1 + 2))
  {
    (**(code **)(*param_1 + 0x10))();
  }
  uVar6 = 0;
  lVar5 = param_1[1];
  if ((((lVar5 != 0) && (*(char *)(lVar5 + 0xa8) != '\0')) && (param_1[9] != param_1[10])) &&
     ((uVar6 = 0, *param_2 != param_2[1] &&
      (uVar6 = 0, *(char *)(param_1[9] + -1 + (param_1[10] - param_1[9])) == **param_2)))) {
    uVar6 = 1;
  }
  uVar1 = *(undefined8 *)(lVar5 + 0x18);
  if (uVar6 < (ulonglong)((longlong)param_2[1] - (longlong)*param_2)) {
    do {
      uStackX_10 = _DAT_141ae72a0;
      uVar4 = FUN_140f75920(&uStackX_10,0x14140a3d0 /* "Img_%d" */,(*param_2)[uVar6]);
      FUN_140f74e40(auStackX_18,uVar4);
      FUN_140f74f30(&uStackX_10);
      lVar5 = FUN_14115bcd0(uVar1,auStackX_18);
      lStackX_8 = lVar5;
      if (lVar5 != 0) {
        plVar2 = (longlong *)param_1[7];
        if ((&lStackX_8 < plVar2) && (plVar3 = (longlong *)param_1[6], plVar3 <= &lStackX_8)) {
          if (plVar2 == (longlong *)param_1[8]) {
            FUN_1402e7bd0(param_1 + 6,1);
          }
          if ((undefined8 *)param_1[7] != (undefined8 *)0x0) {
            *(undefined8 *)param_1[7] =
                 *(undefined8 *)(param_1[6] + ((longlong)&lStackX_8 - (longlong)plVar3 >> 3) * 8);
          }
        }
        else {
          if (plVar2 == (longlong *)param_1[8]) {
            FUN_1402e7bd0(param_1 + 6,1);
          }
          if ((longlong *)param_1[7] != (longlong *)0x0) {
            *(longlong *)param_1[7] = lVar5;
          }
        }
        param_1[7] = param_1[7] + 8;
        FUN_1403c6010(param_1 + 9,*param_2 + uVar6);
      }
      FUN_140f74f30(auStackX_18);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)((longlong)param_2[1] - (longlong)*param_2));
  }
  if ((uint)(*(int *)((longlong)param_1 + 0x14) + *(int *)(param_1 + 3)) <= *(uint *)(param_1 + 2))
  {
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}



/* FUNCTION 1403c1040 FUN_1403c1040 */

undefined8 FUN_1403c1040(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  bVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar1 * 0x18) != 0) && (bVar1 != bVar2)) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c1068 FUN_1403c1068 */

undefined8 FUN_1403c1068(void)

{
  byte bVar1;
  byte bVar2;
  longlong unaff_RBX;
  
  bVar1 = FUN_140b2f440();
  bVar2 = FUN_140b2f370();
  if ((*(int *)(*(longlong *)(unaff_RBX + 0x3c8) + 0x54 + (ulonglong)bVar1 * 0x18) != 0) &&
     (bVar1 != bVar2)) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c10b0 FUN_1403c10b0 */

undefined8 FUN_1403c10b0(void)

{
  return 0;
}



/* FUNCTION 1403c10c2 FUN_1403c10c2 */

void FUN_1403c10c2(void)

{
  return;
}



/* FUNCTION 1403c10d0 FUN_1403c10d0 */

undefined8 FUN_1403c10d0(longlong *param_1)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar2 * 0x18) != 0) && (cVar1 == '\x01')) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c10f8 FUN_1403c10f8 */

undefined8 FUN_1403c10f8(void)

{
  char cVar1;
  byte bVar2;
  longlong unaff_RBX;
  
  cVar1 = FUN_140b2f440();
  bVar2 = FUN_140b2f370();
  if ((*(int *)(*(longlong *)(unaff_RBX + 0x3c8) + 0x54 + (ulonglong)bVar2 * 0x18) != 0) &&
     (cVar1 == '\x01')) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c1144 FUN_1403c1144 */

undefined8 FUN_1403c1144(void)

{
  return 0;
}



/* FUNCTION 1403c1156 FUN_1403c1156 */

void FUN_1403c1156(void)

{
  return;
}



/* FUNCTION 1403c1170 FUN_1403c1170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c1170(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uStackX_10;
  undefined auStackX_18 [8];
  undefined *puStackX_20;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  lVar5 = 1;
  uVar4 = 0x18;
  do {
    lVar1 = *(longlong *)(param_1 + 0x3c8);
    if (((*(int *)(uVar4 + 0x44 + lVar1) != 0) || (*(int *)(uVar4 + 0x48 + lVar1) != 0)) ||
       (*(int *)(uVar4 + 0x4c + lVar1) != 0)) {
      puStackX_20 = auStackX_18;
      uVar2 = FUN_140f77400(auStackX_18,&DAT_14168be40);
      uStackX_10 = _DAT_141ae72a0;
      puVar3 = (undefined8 *)FUN_140f75920(&uStackX_10,0x14140b20c /* "Txt_%d" */,lVar5,param_4,uVar6);
      FUN_1403c3e50(param_1,*puVar3,uVar2);
      FUN_140f74f30(&uStackX_10);
    }
    lVar5 = lVar5 + 1;
    uVar4 = uVar4 + 0x18;
  } while (uVar4 < 0xc00);
  return;
}



/* FUNCTION 1403c1240 FUN_1403c1240 */

void FUN_1403c1240(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_141156790(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
  if (lVar1 != 0) {
    *(undefined *)(lVar1 + 0x32) = 0;
  }
  if (*(longlong *)(param_1 + 0x3a0) != 0) {
    FUN_141157390(*(longlong *)(param_1 + 0x3a0),0xffffffffffffffff,&DAT_141684640);
    FUN_1411574b0(*(undefined8 *)(param_1 + 0x3a0),0,&DAT_141684640);
    FUN_14116c810(*(undefined8 *)(param_1 + 0x3a0));
    FUN_140f776d0(*(longlong *)(param_1 + 0x3a0) + 0xf0,&DAT_14168be40);
  }
  *(undefined *)(param_1 + 0x3c1) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),0);
  FUN_1403c3e20(param_1,0x141435108 /* "Num_Item" */,0);
  return;
}



/* FUNCTION 1403c12f0 FUN_1403c12f0 */

float * FUN_1403c12f0(undefined8 param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  FUN_1403c1500(param_1,&fStack_18);
  FUN_1403c1500(param_1,&fStack_28,param_4);
  *param_2 = fStack_28 - fStack_18;
  param_2[1] = fStack_24 - fStack_14;
  param_2[2] = fStack_20 - fStack_10;
  FUN_1400d51f0(param_2);
  return param_2;
}



/* FUNCTION 1403c1370 FUN_1403c1370 */

void FUN_1403c1370(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  FUN_1403c1500(param_1,&fStack_18,param_2);
  FUN_1403c1500(param_1,&fStack_28,param_3);
  sqrtf((fStack_24 - fStack_14) * (fStack_24 - fStack_14) +
        (fStack_28 - fStack_18) * (fStack_28 - fStack_18) +
        (fStack_20 - fStack_10) * (fStack_20 - fStack_10));
  return;
}



/* FUNCTION 1403c13f0 FUN_1403c13f0 */

void FUN_1403c13f0(longlong param_1)

{
  char cVar1;
  undefined uVar2;
  
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x3a8) + 0xaa);
  uVar2 = FUN_1403c1040();
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a8),uVar2);
  if ((cVar1 == '\0') && (*(char *)(*(longlong *)(param_1 + 0x3a8) + 0xaa) != '\0')) {
    FUN_1403c4560(param_1,0x141435090 /* "Gfx_Change" */);
  }
  return;
}



/* FUNCTION 1403c14d0 FUN_1403c14d0 */

void FUN_1403c14d0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_140d67210();
  FUN_140b04f80(*(undefined8 *)(lVar1 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
  return;
}



/* FUNCTION 1403c1500 FUN_1403c1500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1403c1500(undefined8 param_1,float *param_2,undefined8 param_3)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined auStackX_10 [24];
  
  piVar2 = (int *)FUN_141156df0(param_3,auStackX_10);
  fVar4 = (float)*piVar2 * _DAT_14169545c;
  lVar3 = FUN_141156df0(param_3,auStackX_10);
  fVar5 = (float)*(int *)(lVar3 + 4) * _DAT_14169545c;
  piVar2 = (int *)FUN_141156850(param_3,auStackX_10,1);
  iVar1 = *piVar2;
  lVar3 = FUN_141156850(param_3,auStackX_10,1);
  *param_2 = (float)iVar1 + fVar4;
  iVar1 = *(int *)(lVar3 + 4);
  param_2[2] = 0.0;
  param_2[1] = (float)iVar1 + fVar5;
  return param_2;
}



/* FUNCTION 1403c15d0 FUN_1403c15d0 */

undefined FUN_1403c15d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x150))();
  if (lVar1 != 0) {
    return *(undefined *)(lVar1 + 0x158);
  }
  return 0;
}



/* FUNCTION 1403c1600 FUN_1403c1600 */

void FUN_1403c1600(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x150))();
  if (lVar1 != 0) {
    FUN_140b2f440(lVar1,*(undefined *)(param_1 + 0x78));
    return;
  }
  return;
}



/* FUNCTION 1403c1640 FUN_1403c1640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c1640(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined uVar3;
  byte bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uStackX_8;
  undefined8 *puStackX_18;
  undefined auStackX_20 [8];
  
  lVar5 = (**(code **)(*param_1 + 0x150))();
  if (lVar5 != 0) {
    uStackX_8 = _DAT_141ae73b8;
    uVar3 = FUN_1403c1600(param_1);
    uVar6 = FUN_140892350();
    puVar7 = (undefined8 *)
             FUN_140891dd0(uVar6,auStackX_20,param_1[0x79],uVar3,*(undefined *)(param_1 + 0x78));
    puVar8 = (undefined8 *)FUN_140b331b0(lVar5,&puStackX_18,*(undefined *)(param_1 + 0x78));
    uVar6 = FUN_14115c5c0(param_1,0x445f);
    FUN_140f77fa0(&uStackX_8,uVar6,*puVar8,*puVar7);
    FUN_140f77530(&puStackX_18);
    FUN_140f77530(auStackX_20);
    puVar8 = (undefined8 *)thunk_FUN_140f74a80(0x18);
    puVar7 = (undefined8 *)0x0;
    puStackX_18 = puVar8;
    if (puVar8 != (undefined8 *)0x0) {
      bVar4 = FUN_1403c1600(param_1);
      bVar1 = *(byte *)(param_1 + 0x78);
      uVar2 = *(undefined4 *)(param_1 + 0x72);
      *puVar8 = 0x1414350a8;
      *(undefined4 *)(puVar8 + 1) = uVar2;
      *(uint *)((longlong)puVar8 + 0xc) = (uint)bVar1;
      *(uint *)(puVar8 + 2) = (uint)bVar4;
      puVar7 = puVar8;
    }
    uVar6 = uStackX_8;
    uVar9 = FUN_140d67170();
    FUN_1409880b0(uVar9,&DAT_141684640,uVar6,4,0xa0ffffff,0,puVar7,0);
    FUN_140f77530(&uStackX_8);
  }
  return;
}



/* FUNCTION 1403c17b0 FUN_1403c17b0 */

void FUN_1403c17b0(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)thunk_FUN_140f74a80(0x18);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3c0);
    uVar2 = *(undefined4 *)(param_1 + 0x390);
    *puVar3 = 0x1414350e0;
    *(uint *)((longlong)puVar3 + 0xc) = (uint)bVar1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *(undefined4 *)(puVar3 + 2) = 0;
  }
  uVar4 = FUN_14115c5c0(param_1,0x4462);
  uVar5 = FUN_140d67170();
  FUN_1409880b0(uVar5,&DAT_141684640,uVar4,4,0xa0ffffff,0,puVar3,0);
  return;
}



/* FUNCTION 1403c1860 FUN_1403c1860 */

void FUN_1403c1860(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined4 *)FUN_1403a3010();
  uVar1 = *puVar2;
  uVar3 = FUN_140bc0dc0();
  FUN_140bc0cb0(uVar3,uVar1);
  return;
}



/* FUNCTION 1403c1890 FUN_1403c1890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c1890(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int aiStack_40 [4];
  longlong lStack_30;
  undefined8 uStack_28;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = FUN_1403c0820(_DAT_141be887c);
  iVar1 = *(int *)(lVar2 + 0x38);
  FUN_140bdd130(aiStack_40);
  piVar3 = (int *)FUN_1403a3010();
  aiStack_40[0] = *piVar3 + 4;
  lStack_30 = (longlong)(iVar1 + 1);
  uStack_28 = 1;
  uVar4 = FUN_140bc0dc0();
  FUN_140bc0bb0(uVar4,aiStack_40,param_3,param_4,uVar5);
  FUN_140bdd140(aiStack_40);
  return;
}



/* FUNCTION 1403c1900 FUN_1403c1900 */

void FUN_1403c1900(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined8 uVar4;
  int aiStack_40 [4];
  undefined8 uStack_30;
  longlong lStack_28;
  
  uVar4 = *(undefined8 *)(param_4 + 0x30);
  cVar1 = atoi(*(longlong *)(param_4 + 0x28) + 4);
  bVar2 = FUN_1403c15d0(param_1);
  if ((int)cVar1 <= (int)(uint)bVar2) {
    FUN_140bdd130(aiStack_40);
    piVar3 = (int *)FUN_1403a3010();
    aiStack_40[0] = *piVar3 + 5;
    lStack_28 = (longlong)cVar1;
    uStack_30 = uVar4;
    uVar4 = FUN_140bc0dc0();
    FUN_140bc0bb0(uVar4,aiStack_40);
    FUN_140bdd140(aiStack_40);
  }
  return;
}



/* FUNCTION 1403c19a0 FUN_1403c19a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c19a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int aiStack_40 [4];
  longlong lStack_30;
  undefined8 uStack_28;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = FUN_1403c0820(_DAT_141be887c);
  iVar1 = *(int *)(lVar2 + 0x38);
  if (1 < iVar1) {
    FUN_140bdd130(aiStack_40);
    piVar3 = (int *)FUN_1403a3010();
    aiStack_40[0] = *piVar3 + 4;
    lStack_30 = (longlong)(iVar1 + -1);
    uStack_28 = 1;
    uVar4 = FUN_140bc0dc0();
    FUN_140bc0bb0(uVar4,aiStack_40,param_3,param_4,uVar5);
    FUN_140bdd140(aiStack_40);
  }
  return;
}



/* FUNCTION 1403c1a20 FUN_1403c1a20 */

void FUN_1403c1a20(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)thunk_FUN_140f74a80(0x10);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3c0);
    uVar2 = *(undefined4 *)(param_1 + 0x390);
    *puVar3 = 0x1414350f8;
    *(uint *)((longlong)puVar3 + 0xc) = (uint)bVar1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
  }
  uVar4 = FUN_14115c5c0(param_1,0x4465);
  uVar5 = FUN_140d67170();
  FUN_1409880b0(uVar5,&DAT_141684640,uVar4,4,0xa0ffffff,0,puVar3,0);
  return;
}



/* FUNCTION 1403c1ac0 FUN_1403c1ac0 */

void FUN_1403c1ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int aiStack_40 [4];
  undefined8 uStack_30;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_140bdd130(aiStack_40);
  piVar1 = (int *)FUN_1403a3010();
  aiStack_40[0] = *piVar1 + 6;
  uStack_30 = 0xffffffffffffffff;
  uVar2 = FUN_140bc0dc0();
  FUN_140bc0bb0(uVar2,aiStack_40,param_3,param_4,uVar3);
  FUN_140bdd140(aiStack_40);
  return;
}



/* FUNCTION 1403c1b20 FUN_1403c1b20 */

void FUN_1403c1b20(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)thunk_FUN_140f74a80(0x18);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3c0);
    uVar2 = *(undefined4 *)(param_1 + 0x390);
    *puVar3 = 0x1414350e0;
    *(uint *)((longlong)puVar3 + 0xc) = (uint)bVar1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *(undefined4 *)(puVar3 + 2) = 1;
  }
  uVar4 = FUN_14115c5c0(param_1,0x4461);
  uVar5 = FUN_140d67170();
  FUN_1409880b0(uVar5,&DAT_141684640,uVar4,4,0xa0ffffff,0,puVar3,0);
  return;
}



/* FUNCTION 1403c1bd0 FUN_1403c1bd0 */

/* WARNING: Removing unreachable block (ram,0x0001403c1d67) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d70) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d79) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9e) */
/* WARNING: Removing unreachable block (ram,0x0001403c1da8) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dae) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbb) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d83) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d90) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9c) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbe) */

void FUN_1403c1bd0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  undefined uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puStack_20;
  undefined8 uStack_18;
  
  if (((*(longlong *)(param_1 + 0x3a0) != 0) &&
      (((*(longlong *)(param_1 + 0x3d0) == 0 ||
        (param_3 = *(longlong *)(*(longlong *)(param_1 + 0x3d0) + 8), param_3 == 0)) ||
       (*(char *)(param_3 + 0xa8) == '\0')))) &&
     (lVar6 = FUN_141156790(*(longlong *)(param_1 + 0x3a0),&DAT_141684640,param_3,param_4,
                            0xfffffffffffffffe), lVar6 != 0)) {
    bVar4 = atoi(param_2 + 6);
    lVar6 = FUN_140d67210();
    lVar6 = FUN_140b04f80(*(undefined8 *)(lVar6 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
    if (lVar6 != 0) {
      uVar5 = FUN_140b2f440(lVar6,*(undefined *)(param_1 + 0x3c0));
      puStack_20 = (undefined8 *)0x0;
      uStack_18 = 0;
      puStack_20 = (undefined8 *)FUN_1403c56a0(&puStack_20);
      uVar7 = FUN_140892350();
      FUN_140891780(uVar7,uVar5,*(undefined8 *)(param_1 + 0x3c8),&puStack_20);
      puVar8 = (undefined8 *)puStack_20[1];
      puVar10 = puStack_20;
      if (*(char *)((longlong)(undefined8 *)puStack_20[1] + 0x19) == '\0') {
        do {
          if (*(byte *)((longlong)puVar8 + 0x1a) < bVar4) {
            puVar9 = (undefined8 *)puVar8[2];
          }
          else {
            puVar9 = (undefined8 *)*puVar8;
            puVar10 = puVar8;
          }
          puVar8 = puVar9;
        } while (*(char *)((longlong)puVar9 + 0x19) == '\0');
        if ((puVar10 != puStack_20) && (*(byte *)((longlong)puVar10 + 0x1a) <= bVar4)) {
          FUN_1403c2ae0(param_1,bVar4,&puStack_20);
        }
      }
      cVar1 = *(char *)((longlong)(longlong *)puStack_20[1] + 0x19);
      plVar3 = (longlong *)puStack_20[1];
      while (cVar1 == '\0') {
        FUN_1403c5700(&puStack_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      puStack_20[1] = puStack_20;
      *puStack_20 = puStack_20;
      puStack_20[2] = puStack_20;
      uStack_18 = 0;
      FUN_140f744e0(puStack_20);
    }
  }
  return;
}



/* FUNCTION 1403c1e00 FUN_1403c1e00 */

void FUN_1403c1e00(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_1 + 0x3c1);
  uVar2 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
  FUN_140ced1f0(1,4,*(undefined4 *)(param_1 + 0x390),*(undefined *)(param_1 + 0x3c0),uVar2,
                (int)cVar1,uVar5);
  *(undefined *)(param_1 + 0x3c1) = 0;
  lVar3 = FUN_14115bd20(param_1,0x141435018 /* "Btn_Random" */);
  if (lVar3 != 0) {
    FUN_1411563d0(lVar3,0);
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = 0x1414350c0;
      puVar4[3] = lVar3;
    }
    uVar5 = FUN_140d55df0();
    FUN_140d55d60(uVar5,puVar4,2000,0,1,1);
  }
  return;
}



/* FUNCTION 1403c1ee0 FUN_1403c1ee0 */

/* WARNING: Removing unreachable block (ram,0x0001403c4087) */
/* WARNING: Removing unreachable block (ram,0x0001403c4090) */
/* WARNING: Removing unreachable block (ram,0x0001403c4099) */
/* WARNING: Removing unreachable block (ram,0x0001403c40be) */
/* WARNING: Removing unreachable block (ram,0x0001403c40c8) */
/* WARNING: Removing unreachable block (ram,0x0001403c40ce) */
/* WARNING: Removing unreachable block (ram,0x0001403c40db) */
/* WARNING: Removing unreachable block (ram,0x0001403c40a3) */
/* WARNING: Removing unreachable block (ram,0x0001403c40b0) */
/* WARNING: Removing unreachable block (ram,0x0001403c40bc) */
/* WARNING: Removing unreachable block (ram,0x0001403c40de) */

void FUN_1403c1ee0(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lStack_20;
  undefined8 uStack_18;
  
  FUN_1403c1240();
  uVar7 = 0xfffffffffffffffe;
  lVar5 = (**(code **)(*param_1 + 0x150))();
  if (lVar5 != 0) {
    cVar1 = *(char *)((longlong)param_1 + 0x3c1);
    if (cVar1 == '\0') {
      lStack_20 = 0;
      uStack_18 = 0;
      lStack_20 = FUN_1403c56a0(&lStack_20);
      uVar4 = FUN_140b2f440(lVar5,*(undefined *)(param_1 + 0x78));
      uVar6 = FUN_140892350();
      FUN_140891780(uVar6,uVar4,param_1[0x79],&lStack_20,uVar7);
      FUN_1403c4140(param_1,&lStack_20);
      cVar1 = *(char *)((longlong)*(longlong **)(lStack_20 + 8) + 0x19);
      plVar3 = *(longlong **)(lStack_20 + 8);
      while (cVar1 == '\0') {
        FUN_1403c5700(&lStack_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      *(longlong *)(lStack_20 + 8) = lStack_20;
      *(longlong *)lStack_20 = lStack_20;
      *(longlong *)(lStack_20 + 0x10) = lStack_20;
      uStack_18 = 0;
      FUN_140f744e0(lStack_20);
    }
    else {
      *(undefined *)((longlong)param_1 + 0x3c1) = 0;
      (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
      FUN_1403c2980(param_1,cVar1);
    }
  }
  return;
}



/* FUNCTION 1403c1f00 FUN_1403c1f00 */

void FUN_1403c1f00(longlong param_1)

{
  undefined uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  FUN_140ced1f0(0,2,*(undefined4 *)(param_1 + 0x390));
  lVar2 = FUN_140d67210();
  lVar2 = FUN_140b04f80(*(undefined8 *)(lVar2 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
  if (lVar2 != 0) {
    uVar1 = *(undefined *)(lVar2 + 0x158);
    uVar3 = FUN_140892350();
    FUN_140891b80(uVar3,uVar1,*(undefined8 *)(param_1 + 0x398));
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x30);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = 0x141434bf8;
      *(undefined *)(puVar4 + 3) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)(puVar4 + 4) = 1;
    }
    *(undefined8 **)(param_1 + 0x3c8) = puVar4;
    *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x390);
    *(undefined4 *)(*(longlong *)(param_1 + 0x3c8) + 0x20) = 1;
    uVar3 = FUN_14115bd20(param_1,0x141434f50 /* "Btn_Upgrade" */);
    uVar3 = __RTDynamicCast(uVar3,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x3c8) + 0x28) = uVar3;
    uVar3 = FUN_140d55df0();
    FUN_140d55d60(uVar3,*(undefined8 *)(param_1 + 0x3c8),1000,1,1,1);
  }
  return;
}



/* FUNCTION 1403c2080 FUN_1403c2080 */

void FUN_1403c2080(longlong param_1)

{
  longlong *plVar1;
  
  FUN_140776a60();
  FUN_141190c50(*(undefined8 *)(param_1 + 0x3b8),0);
  *(undefined4 *)(*(longlong *)(param_1 + 0x3b8) + 0xa4) = 0;
  plVar1 = *(longlong **)(param_1 + 0x3d0);
  if (((plVar1 != (longlong *)0x0) && (plVar1[1] != 0)) && (*(char *)(plVar1[1] + 0xa8) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001403c20d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))();
    return;
  }
  return;
}



/* FUNCTION 1403c20e0 FUN_1403c20e0 */

void FUN_1403c20e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 auStack_40 [4];
  undefined8 uStack_30;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_140bdd130(auStack_40);
  auStack_40[0] = 0xe;
  uStack_30 = param_1;
  uVar1 = FUN_140bc0dc0();
  FUN_140bc0bb0(uVar1,auStack_40,param_3,param_4,uVar2);
  FUN_140bdd140(auStack_40);
  return;
}



/* FUNCTION 1403c2130 FUN_1403c2130 */

void FUN_1403c2130(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x3d0);
  if (((plVar1 != (longlong *)0x0) && (plVar1[1] != 0)) && (*(char *)(plVar1[1] + 0xa8) != '\0')) {
    (**(code **)(*plVar1 + 0x10))();
  }
  FUN_1403c1240(param_1);
  return;
}



/* FUNCTION 1403c2170 FUN_1403c2170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2170(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1403c0820(_DAT_141be887c);
  *(longlong *)(lVar1 + 0x20) = param_1;
  if (*(longlong *)(param_1 + 0x3a0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434f20 /* "Txt_LvlNumber" */);
    *(undefined8 *)(param_1 + 0x3a0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3a8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434fb0 /* "Txt_Current" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597d0,0);
    *(undefined8 *)(param_1 + 0x3a8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434fe0 /* "Img_Bar" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b5a3a0,0);
    *(undefined8 *)(param_1 + 0x3b0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434f50 /* "Btn_Upgrade" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3b8) = uVar2;
  }
  uVar2 = FUN_140892350();
  FUN_140892420(uVar2,0x141434fe8 /* "Configs\\medal_display.txt" */);
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c2290 FUN_1403c2290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2290(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1403c0820(_DAT_141be887c);
  *(undefined8 *)(lVar1 + 8) = param_1;
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c22c0 FUN_1403c22c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c22c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  byte bVar3;
  undefined8 uStackX_10;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  bVar3 = 1;
  do {
    bVar3 = bVar3 + 1;
    uStackX_10 = _DAT_141ae72a0;
    uVar1 = FUN_140f75920(&uStackX_10,0x14140b20c /* "Txt_%d" */,bVar3,param_4,uVar4);
    plVar2 = (longlong *)FUN_14115bcd0(param_1,uVar1);
    FUN_140f74f30(&uStackX_10);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x70))(plVar2,0);
    }
  } while (bVar3 < 0x65);
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c2350 FUN_1403c2350 */

void FUN_1403c2350(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)0x0;
  if (*(longlong *)(param_1 + 0x3a0) == 0) {
    uVar1 = FUN_14115bd20(param_1,0x1414117a8 /* "Img_Item" */);
    uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b596f0,0);
    *(undefined8 *)(param_1 + 0x3a0) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x3a8) == 0) {
    uVar1 = FUN_14115bd20(param_1,0x141427100 /* "Btn_Change" */);
    uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3a8) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x3b0) == 0) {
    uVar1 = FUN_14115bd20(param_1,0x141435160 /* "Gfx_Select" */);
    uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b596f0,0);
    *(undefined8 *)(param_1 + 0x3b0) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x3b8) == 0) {
    uVar1 = FUN_14115bd20(param_1,0x141435048 /* "Btn_Backtrack" */);
    uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3b8) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x3b8) != 0) {
    FUN_1411563d0(*(longlong *)(param_1 + 0x3b8),0);
  }
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a8),0);
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),0xffffffffffffffff,&DAT_141684640);
  FUN_1411574b0(*(undefined8 *)(param_1 + 0x3a0),0,&DAT_141684640);
  puVar2 = (undefined8 *)thunk_FUN_140f74a80(0x10);
  if (puVar2 != (undefined8 *)0x0) {
    puVar2[1] = param_1;
    *puVar2 = 0x141435120;
    puVar4 = puVar2;
  }
  lVar3 = FUN_1403a2ea0(param_1);
  FUN_140d26d70(*(undefined8 *)(lVar3 + 0x1ce0),puVar4);
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c2500 FUN_1403c2500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2500(longlong param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uStackX_10;
  undefined auStack_28 [8];
  undefined8 uStack_20;
  undefined auStack_18 [16];
  
  uStack_20 = 0xfffffffffffffffe;
  if ((*(int *)(param_2 + 1) == 0x59) && (*(longlong *)(param_1 + 0x3a0) != 0)) {
    lVar1 = FUN_141156790(*(longlong *)(param_1 + 0x3a0),&DAT_141684640);
    if (lVar1 != 0) {
      *(undefined *)(lVar1 + 0x32) = 0;
    }
    *(undefined *)((longlong)param_2 + 0x32) = 1;
    FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),(longlong)param_3,&DAT_141684640);
    FUN_1411574b0(*(undefined8 *)(param_1 + 0x3a0),param_2,&DAT_141684640);
    lVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    if (lVar1 == 0) {
      uVar2 = FUN_1403a2ea0(param_1);
      lVar1 = 0x14140d510 /* "Unkown.dds" */;
    }
    else {
      uVar2 = FUN_1403a2ea0(param_1);
    }
    FUN_14099a620(uVar2,*(undefined8 *)(param_1 + 0x3a0),lVar1,2);
    FUN_1411780f0(auStack_18);
    uVar2 = (**(code **)(*param_2 + 0x70))(param_2,0,0);
    uVar2 = FUN_1411782e0(auStack_18,uVar2);
    FUN_140f776d0(*(longlong *)(param_1 + 0x3a0) + 0xf0,uVar2);
    FUN_1403c3e20(param_1,0x141435108 /* "Num_Item" */,1);
    uStackX_10 = _DAT_141ae73b8;
    uVar2 = FUN_140f77fa0(&uStackX_10,0x1414081f0,*(undefined4 *)((longlong)param_2 + 0x14));
    uVar2 = FUN_140f773b0(auStack_28,uVar2);
    FUN_1403c3e50(param_1,0x141435108 /* "Num_Item" */,uVar2);
    FUN_140f77530(&uStackX_10);
    FUN_141178110(auStack_18);
  }
  return;
}



/* FUNCTION 1403c2680 FUN_1403c2680 */

void FUN_1403c2680(longlong param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_140ced1f0(3,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 0x10));
  }
  return;
}



/* FUNCTION 1403c26b0 FUN_1403c26b0 */

void FUN_1403c26b0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  if (param_2 != '\0') {
    lVar4 = FUN_140d67210();
    uVar6 = *(undefined8 *)(lVar4 + 0x1d68);
    iVar1 = FUN_140b050c0(uVar6,0xf580);
    iVar2 = FUN_140b050c0(uVar6,0x134df);
    iVar3 = FUN_140b050c0(uVar6,0x100a5);
    if (iVar3 + iVar1 + iVar2 < 0x14) {
      plVar5 = (longlong *)FUN_140d67170();
      lVar4 = *plVar5;
      uVar6 = FUN_140d67170();
      uVar6 = FUN_1411674d0(uVar6,0x4466);
      (**(code **)(lVar4 + 0xa0))(plVar5,&DAT_141684640,uVar6,0,0xa0ffffff,0,0);
      return;
    }
    FUN_140ced1f0(4,2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* FUNCTION 1403c26bd FUN_1403c26bd */

void FUN_1403c26bd(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  lVar4 = FUN_140d67210();
  uVar6 = *(undefined8 *)(lVar4 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar6,0xf580);
  iVar2 = FUN_140b050c0(uVar6,0x134df);
  iVar3 = FUN_140b050c0(uVar6,0x100a5);
  if (iVar3 + iVar1 + iVar2 < 0x14) {
    plVar5 = (longlong *)FUN_140d67170();
    lVar4 = *plVar5;
    uVar6 = FUN_140d67170();
    uVar6 = FUN_1411674d0(uVar6,0x4466);
    (**(code **)(lVar4 + 0xa0))(plVar5,&DAT_141684640,uVar6,0,0xa0ffffff);
    return;
  }
  FUN_140ced1f0(4,2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}



/* FUNCTION 1403c275f FUN_1403c275f */

void FUN_1403c275f(void)

{
  longlong unaff_RSI;
  
  FUN_140ced1f0(4,2,*(undefined4 *)(unaff_RSI + 8),*(undefined4 *)(unaff_RSI + 0xc));
  return;
}



/* FUNCTION 1403c2783 FUN_1403c2783 */

void FUN_1403c2783(void)

{
  return;
}



/* FUNCTION 1403c2790 FUN_1403c2790 */

void FUN_1403c2790(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 == '\0') {
    return;
  }
  lVar6 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar6 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar8,0xf582);
  iVar2 = FUN_140b050c0(uVar8,0x10a32);
  iVar3 = FUN_140b050c0(uVar8,0xf583);
  iVar4 = FUN_140b050c0(uVar8,0x134e0);
  iVar5 = FUN_140b050c0(uVar8,0x100a7);
  if ((iVar1 + iVar2 < 1) && (*(int *)(param_1 + 0x10) == 1)) {
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4463;
  }
  else {
    if ((0 < iVar5 + iVar3 + iVar4) || (*(int *)(param_1 + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 0x10));
      return;
    }
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4464;
  }
  uVar8 = FUN_1411674d0(uVar8,uVar9);
  (**(code **)(lVar6 + 0xa0))(plVar7,&DAT_141684640,uVar8,0,0xa0ffffff,0,0);
  return;
}



/* FUNCTION 1403c279d FUN_1403c279d */

void FUN_1403c279d(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar6 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar6 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar8,0xf582);
  iVar2 = FUN_140b050c0(uVar8,0x10a32);
  iVar3 = FUN_140b050c0(uVar8,0xf583);
  iVar4 = FUN_140b050c0(uVar8,0x134e0);
  iVar5 = FUN_140b050c0(uVar8,0x100a7);
  if ((iVar1 + iVar2 < 1) && (*(int *)(param_1 + 0x10) == 1)) {
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4463;
  }
  else {
    if ((0 < iVar5 + iVar3 + iVar4) || (*(int *)(param_1 + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 0x10));
      return;
    }
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4464;
  }
  uVar8 = FUN_1411674d0(uVar8,uVar9);
  (**(code **)(lVar6 + 0xa0))(plVar7,&DAT_141684640,uVar8,0,0xa0ffffff);
  return;
}



/* FUNCTION 1403c27a5 FUN_1403c27a5 */

void FUN_1403c27a5(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong unaff_RBP;
  
  lVar6 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar6 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar8,0xf582);
  iVar2 = FUN_140b050c0(uVar8,0x10a32);
  iVar3 = FUN_140b050c0(uVar8,0xf583);
  iVar4 = FUN_140b050c0(uVar8,0x134e0);
  iVar5 = FUN_140b050c0(uVar8,0x100a7);
  if ((iVar1 + iVar2 < 1) && (*(int *)(unaff_RBP + 0x10) == 1)) {
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4463;
  }
  else {
    if ((0 < iVar5 + iVar3 + iVar4) || (*(int *)(unaff_RBP + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(unaff_RBP + 8),*(undefined4 *)(unaff_RBP + 0xc),
                    *(undefined4 *)(unaff_RBP + 0x10));
      return;
    }
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4464;
  }
  uVar8 = FUN_1411674d0(uVar8,uVar9);
  (**(code **)(lVar6 + 0xa0))(plVar7,&DAT_141684640,uVar8,0,0xa0ffffff);
  return;
}



/* FUNCTION 1403c280f FUN_1403c280f */

void FUN_1403c280f(void)

{
  int in_EAX;
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong unaff_RBP;
  longlong lVar4;
  
  if (*(int *)(unaff_RBP + 0x10) == 1) {
    plVar1 = (longlong *)FUN_140d67170();
    lVar4 = *plVar1;
    uVar2 = FUN_140d67170();
    uVar3 = 0x4463;
  }
  else {
    if ((0 < in_EAX) || (*(int *)(unaff_RBP + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(unaff_RBP + 8),*(undefined4 *)(unaff_RBP + 0xc),
                    *(undefined4 *)(unaff_RBP + 0x10));
      return;
    }
    plVar1 = (longlong *)FUN_140d67170();
    lVar4 = *plVar1;
    uVar2 = FUN_140d67170();
    uVar3 = 0x4464;
  }
  uVar2 = FUN_1411674d0(uVar2,uVar3);
  (**(code **)(lVar4 + 0xa0))(plVar1,&DAT_141684640,uVar2,0,0xa0ffffff);
  return;
}



/* FUNCTION 1403c288d FUN_1403c288d */

void FUN_1403c288d(void)

{
  longlong unaff_RBP;
  
  FUN_140ced1f0(2,3,*(undefined4 *)(unaff_RBP + 8),*(undefined4 *)(unaff_RBP + 0xc),
                *(undefined4 *)(unaff_RBP + 0x10));
  return;
}



/* FUNCTION 1403c28b8 FUN_1403c28b8 */

void FUN_1403c28b8(void)

{
  return;
}



/* FUNCTION 1403c28c0 FUN_1403c28c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c28c0(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uStackX_18;
  undefined auStackX_20 [8];
  
  if (param_2 == '\0') {
    FUN_1403c3e20(param_1,0x141434f30 /* "Txt_CurrentNumber" */,0,param_4,0xfffffffffffffffe);
    FUN_1403c3e20(param_1,0x141434f44 /* "Img_7" */,0);
  }
  else {
    FUN_1403c3e20(param_1,0x141434f30 /* "Txt_CurrentNumber" */,1,param_4,0xfffffffffffffffe);
    FUN_1403c3e20(param_1,0x141434f44 /* "Img_7" */,1);
    uStackX_18 = _DAT_141ae73b8;
    uVar1 = FUN_140f77fa0(&uStackX_18,0x1414081f0,param_2);
    uVar1 = FUN_140f773b0(auStackX_20,uVar1);
    FUN_1403c3e50(param_1,0x141434f30 /* "Txt_CurrentNumber" */,uVar1);
    FUN_140f77530(&uStackX_18);
  }
  return;
}



/* FUNCTION 1403c2980 FUN_1403c2980 */

/* WARNING: Removing unreachable block (ram,0x0001403c2a58) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a60) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a69) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a8e) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a98) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a9e) */
/* WARNING: Removing unreachable block (ram,0x0001403c2aab) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a73) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a80) */
/* WARNING: Removing unreachable block (ram,0x0001403c2a8c) */
/* WARNING: Removing unreachable block (ram,0x0001403c2aae) */

void FUN_1403c2980(longlong param_1,char param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lStack_20;
  undefined8 uStack_18;
  
  uVar5 = 0xfffffffffffffffe;
  lStack_20 = 0;
  uStack_18 = 0;
  lStack_20 = FUN_1403c56a0(&lStack_20);
  if (param_2 != '\0') {
    uVar4 = FUN_140892350();
    cVar3 = FUN_140891820(uVar4,param_2,*(undefined8 *)(param_1 + 0x3c8),&lStack_20,uVar5);
    if (cVar3 != '\0') {
      FUN_1403c2ae0(param_1,param_2,&lStack_20);
    }
  }
  cVar3 = *(char *)((longlong)*(longlong **)(lStack_20 + 8) + 0x19);
  plVar2 = *(longlong **)(lStack_20 + 8);
  while (cVar3 == '\0') {
    FUN_1403c5700(&lStack_20,plVar2[2]);
    plVar1 = (longlong *)*plVar2;
    FUN_140f744e0(plVar2);
    plVar2 = plVar1;
    cVar3 = *(char *)((longlong)plVar1 + 0x19);
  }
  *(longlong *)(lStack_20 + 8) = lStack_20;
  *(longlong *)lStack_20 = lStack_20;
  *(longlong *)(lStack_20 + 0x10) = lStack_20;
  uStack_18 = 0;
  FUN_140f744e0(lStack_20);
  return;
}



/* FUNCTION 1403c2ae0 FUN_1403c2ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2ae0(longlong param_1,byte param_2,longlong **param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  longlong **pplVar4;
  float fVar5;
  longlong **pplVar6;
  undefined8 uVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  longlong **pplVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong **pplVar14;
  longlong **pplVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined auStack_8c8 [32];
  undefined8 uStack_8a8;
  undefined auStack_8a0 [8];
  undefined8 uStack_898;
  undefined auStack_890 [8];
  undefined8 uStack_888;
  undefined *puStack_880;
  float afStack_878 [256];
  int aiStack_478 [256];
  ulonglong uStack_78;
  
  uStack_888 = 0xfffffffffffffffe;
  uStack_78 = _DAT_141b58370 ^ (ulonglong)auStack_8c8;
  if (((int)*(char *)(param_1 + 0x3c1) == (uint)param_2) || (param_2 == 0)) {
    *(undefined *)(param_1 + 0x3c1) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),0);
    FUN_1403c4140(param_1,param_3);
  }
  else {
    *(byte *)(param_1 + 0x3c1) = param_2;
    uStack_8a8 = _DAT_141ae72a0;
    uVar7 = FUN_140f75920(&uStack_8a8,0x14140a3d0 /* "Img_%d" */);
    FUN_140f74e40(auStack_890,uVar7);
    FUN_140f74f30(&uStack_8a8);
    lVar8 = FUN_14115bcd0(param_1,auStack_890);
    fVar5 = _DAT_14169545c;
    if (lVar8 != 0) {
      piVar9 = (int *)FUN_141156df0(lVar8,auStack_8a0);
      iVar16 = *piVar9;
      lVar10 = FUN_141156df0(lVar8,auStack_8a0);
      iVar13 = *(int *)(lVar10 + 4);
      piVar9 = (int *)FUN_141156850(lVar8,auStack_8a0,1);
      iVar3 = *piVar9;
      lVar8 = FUN_141156850(lVar8,auStack_8a0,1);
      (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x90))
                (*(longlong **)(param_1 + 0x3b0),(int)((float)iVar3 + (float)iVar16 * fVar5),
                 (int)((float)*(int *)(lVar8 + 4) + (float)iVar13 * fVar5));
      (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),1);
      FUN_14116f7f0(*(undefined8 *)(param_1 + 0x3b0));
    }
    memset(afStack_878,0,0x400);
    uVar7 = FUN_140892350();
    fVar17 = (float)FUN_140892200(uVar7,param_2,*(undefined8 *)(param_1 + 0x3c8));
    afStack_878[param_2] = fVar17;
    lVar8 = FUN_141156790(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
    if (lVar8 != 0) {
      fVar18 = (float)FUN_140b223a0(lVar8);
      afStack_878[param_2] = fVar18 + fVar17;
    }
    fVar17 = _DAT_1416954ac;
    if (_DAT_1416954ac <= afStack_878[param_2]) {
      afStack_878[param_2] = 1.0;
    }
    else {
      fVar20 = _DAT_1416954ac - afStack_878[param_2];
      uVar7 = FUN_140892350();
      fVar18 = (float)FUN_140892200(uVar7,param_2,*(undefined8 *)(param_1 + 0x3c8));
      if ((0.0 < fVar17 - fVar18) &&
         (pplVar14 = (longlong **)**param_3, pplVar14 != (longlong **)*param_3)) {
        do {
          bVar1 = *(byte *)((longlong)pplVar14 + 0x1a);
          if (bVar1 != param_2) {
            uVar7 = FUN_140892350();
            fVar19 = (float)FUN_140892200(uVar7,bVar1,*(undefined8 *)(param_1 + 0x3c8));
            afStack_878[*(byte *)((longlong)pplVar14 + 0x1a)] =
                 (fVar19 * fVar20) / (fVar17 - fVar18);
          }
          if (*(char *)((longlong)pplVar14 + 0x19) == '\0') {
            pplVar15 = (longlong **)pplVar14[2];
            if (*(char *)((longlong)pplVar15 + 0x19) == '\0') {
              cVar2 = *(char *)((longlong)*pplVar15 + 0x19);
              pplVar14 = pplVar15;
              pplVar15 = (longlong **)*pplVar15;
              while (cVar2 == '\0') {
                cVar2 = *(char *)((longlong)*pplVar15 + 0x19);
                pplVar14 = pplVar15;
                pplVar15 = (longlong **)*pplVar15;
              }
            }
            else {
              cVar2 = *(char *)((longlong)pplVar14[1] + 0x19);
              pplVar11 = (longlong **)pplVar14[1];
              pplVar15 = pplVar14;
              while ((pplVar14 = pplVar11, cVar2 == '\0' && (pplVar15 == (longlong **)pplVar14[2])))
              {
                cVar2 = *(char *)((longlong)pplVar14[1] + 0x19);
                pplVar11 = (longlong **)pplVar14[1];
                pplVar15 = pplVar14;
              }
            }
          }
        } while (pplVar14 != (longlong **)*param_3);
      }
    }
    iVar16 = 0;
    memset(aiStack_478,0,0x400);
    fVar17 = _DAT_14169556c;
    pplVar14 = (longlong **)*param_3;
    pplVar15 = (longlong **)*pplVar14;
    pplVar11 = pplVar15;
    while (pplVar11 != pplVar14) {
      iVar13 = (int)(afStack_878[*(byte *)((longlong)pplVar11 + 0x1a)] * _DAT_1416955b0 + fVar5);
      aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] = iVar13;
      iVar16 = iVar16 + iVar13;
      if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
        pplVar4 = (longlong **)pplVar11[2];
        if (*(char *)((longlong)pplVar4 + 0x19) == '\0') {
          cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
          pplVar11 = pplVar4;
          pplVar4 = (longlong **)*pplVar4;
          while (cVar2 == '\0') {
            cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
            pplVar11 = pplVar4;
            pplVar4 = (longlong **)*pplVar4;
          }
        }
        else {
          cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
          pplVar6 = (longlong **)pplVar11[1];
          pplVar4 = pplVar11;
          while ((pplVar11 = pplVar6, cVar2 == '\0' && (pplVar4 == (longlong **)pplVar11[2]))) {
            cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
            pplVar6 = (longlong **)pplVar11[1];
            pplVar4 = pplVar11;
          }
        }
      }
    }
    pplVar11 = pplVar15;
    if (pplVar15 != pplVar14) {
      do {
        if (*(byte *)((longlong)pplVar11 + 0x1a) != param_2) {
          aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] =
               aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] + (1000 - iVar16);
          break;
        }
        if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
          pplVar4 = (longlong **)pplVar11[2];
          if (*(char *)((longlong)pplVar4 + 0x19) == '\0') {
            cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
            pplVar11 = pplVar4;
            pplVar4 = (longlong **)*pplVar4;
            while (cVar2 == '\0') {
              cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
              pplVar11 = pplVar4;
              pplVar4 = (longlong **)*pplVar4;
            }
          }
          else {
            cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
            pplVar6 = (longlong **)pplVar11[1];
            pplVar4 = pplVar11;
            while ((pplVar11 = pplVar6, cVar2 == '\0' && (pplVar4 == (longlong **)pplVar11[2]))) {
              cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
              pplVar6 = (longlong **)pplVar11[1];
              pplVar4 = pplVar11;
            }
          }
        }
      } while (pplVar11 != pplVar14);
      if (pplVar15 != pplVar14) {
        do {
          puStack_880 = auStack_8a0;
          uStack_898 = _DAT_141ae73b8;
          uVar7 = FUN_140f77fa0(&uStack_898,0x14140e8c0,
                                (double)((float)aiStack_478[*(byte *)((longlong)pplVar15 + 0x1a)] /
                                        fVar17));
          uVar7 = FUN_140f773b0(auStack_8a0,uVar7);
          uStack_8a8 = _DAT_141ae72a0;
          puVar12 = (undefined8 *)
                    FUN_140f75920(&uStack_8a8,0x14140b20c /* "Txt_%d" */,*(undefined *)((longlong)pplVar15 + 0x1a))
          ;
          FUN_1403c3e50(param_1,*puVar12,uVar7);
          FUN_140f74f30(&uStack_8a8);
          FUN_140f77530(&uStack_898);
          if (*(char *)((longlong)pplVar15 + 0x19) == '\0') {
            pplVar14 = (longlong **)pplVar15[2];
            if (*(char *)((longlong)pplVar14 + 0x19) == '\0') {
              cVar2 = *(char *)((longlong)*pplVar14 + 0x19);
              pplVar15 = pplVar14;
              pplVar14 = (longlong **)*pplVar14;
              while (cVar2 == '\0') {
                cVar2 = *(char *)((longlong)*pplVar14 + 0x19);
                pplVar15 = pplVar14;
                pplVar14 = (longlong **)*pplVar14;
              }
            }
            else {
              cVar2 = *(char *)((longlong)pplVar15[1] + 0x19);
              pplVar11 = (longlong **)pplVar15[1];
              pplVar14 = pplVar15;
              while ((pplVar15 = pplVar11, cVar2 == '\0' && (pplVar14 == (longlong **)pplVar15[2])))
              {
                cVar2 = *(char *)((longlong)pplVar15[1] + 0x19);
                pplVar11 = (longlong **)pplVar15[1];
                pplVar14 = pplVar15;
              }
            }
          }
        } while (pplVar15 != (longlong **)*param_3);
      }
    }
    FUN_140f74f30(auStack_890);
  }
  FUN_1412b8c40(uStack_78 ^ (ulonglong)auStack_8c8);
  return;
}



/* FUNCTION 1403c3030 FUN_1403c3030 */

void FUN_1403c3030(longlong param_1)

{
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),0,&DAT_141684640);
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a8),0,&DAT_141684640);
  FUN_1403c3e20(param_1,0x141434fd0 /* "Gfx_Upgrade" */,0);
  FUN_1403c3e20(param_1,0x141434f60 /* "Gfx_Jump" */,0);
  return;
}



/* FUNCTION 1403c3090 FUN_1403c3090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uStackX_10;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  bVar2 = 1;
  do {
    bVar2 = bVar2 + 1;
    uStackX_10 = _DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&uStackX_10,0x14140a3d0 /* "Img_%d" */,bVar2,param_4,uVar3);
    FUN_1403c39e0(param_1,*puVar1,0);
    FUN_140f74f30(&uStackX_10);
    uStackX_10 = _DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&uStackX_10,0x14143500c /* "Lvl_%d" */,bVar2);
    FUN_1403c39e0(param_1,*puVar1,0);
    FUN_140f74f30(&uStackX_10);
    uStackX_10 = _DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&uStackX_10,0x141415e14 /* "Btn_%d" */,bVar2);
    FUN_1403c3e20(param_1,*puVar1,0);
    FUN_140f74f30(&uStackX_10);
  } while (bVar2 < 0x65);
  return;
}



/* FUNCTION 1403c3180 FUN_1403c3180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3180(longlong *param_1)

{
  undefined8 uVar1;
  undefined uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uStackX_8;
  
  if (param_1[0x79] == 0) {
    (**(code **)(*param_1 + 0x48))(param_1,0,0,1,0xfffffffffffffffe);
  }
  else {
    *(undefined *)((longlong)param_1 + 0x3c1) = 0;
    (**(code **)(*(longlong *)param_1[0x76] + 0x70))();
    FUN_1403c1170(param_1);
    FUN_1403c1ee0(param_1,0,0,0);
    if (param_1[0x77] != 0) {
      uVar2 = FUN_1403c10d0(param_1);
      FUN_1411563d0(param_1[0x77],uVar2);
    }
    uVar2 = FUN_1403c1040(param_1);
    FUN_1411563d0(param_1[0x75],uVar2);
    plVar4 = (longlong *)FUN_14115bd20(param_1,0x141435080 /* "Gfx_Point" */);
    (**(code **)(*plVar4 + 0x70))(plVar4,0);
    uVar8 = 1;
    uVar7 = 0x18;
    do {
      FUN_1403c3b30(param_1,uVar8 & 0xff);
      FUN_1403c3a20(param_1,uVar8 & 0xff);
      uStackX_8 = _DAT_141ae72a0;
      if (*(int *)(param_1[0x79] + 0x54 + uVar7) == 0) {
        puVar5 = (undefined8 *)FUN_140f75920(&uStackX_8,0x14143500c /* "Lvl_%d" */,uVar8);
        FUN_1403c3e20(param_1,*puVar5,0);
      }
      else {
        puVar5 = (undefined8 *)FUN_140f75920(&uStackX_8,0x14143500c /* "Lvl_%d" */,uVar8);
        uVar1 = *puVar5;
        uVar6 = FUN_140892350();
        uVar3 = FUN_140892220(uVar6,param_1[0x79],uVar8 & 0xff,*(undefined *)(param_1 + 0x78));
        FUN_1403c39e0(param_1,uVar1,uVar3);
      }
      FUN_140f74f30(&uStackX_8);
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x18;
    } while (uVar7 < 0xc00);
    FUN_1403c3e20(param_1,0x141435090 /* "Gfx_Change" */,0);
  }
  return;
}



/* FUNCTION 1403c3330 FUN_1403c3330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3330(longlong param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uStackX_8;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uStackX_8 = _DAT_141ae73b8;
  iVar3 = FUN_141184390(*(undefined8 *)(param_1 + 0x3b0));
  iVar4 = FUN_1411840e0(*(undefined8 *)(param_1 + 0x3b0));
  puVar5 = (undefined8 *)
           FUN_140f77fa0(&uStackX_8,0x14140bf48,(iVar4 + 999) / 1000,(iVar3 + 999) / 1000,uVar7);
  (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x88))(*(longlong **)(param_1 + 0x3a8),*puVar5);
  FUN_140f77530(&uStackX_8);
  cVar1 = FUN_14118e5d0(*(undefined8 *)(param_1 + 0x3b8));
  if ((cVar1 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x3b8) + 0xa4) != 2)) {
    *(undefined8 *)(param_1 + 0x3c8) = 0;
  }
  if (*(undefined8 **)(param_1 + 0x3d0) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 0x3d0))();
  }
  lVar6 = FUN_1403c0820(_DAT_141be887c);
  iVar3 = *(int *)(lVar6 + 0x38);
  FUN_1403c3e20(param_1,0x141416a28 /* "Btn_Down" */,1 < iVar3);
  bVar2 = FUN_1403c15d0(param_1);
  FUN_1403c3e20(param_1,0x141416a20 /* "Btn_Up" */,iVar3 < (int)(bVar2 - 1) / 10 + 1);
  return;
}



/* FUNCTION 1403c3470 FUN_1403c3470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3470(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined8 uStackX_8;
  undefined auStackX_10 [8];
  undefined auStackX_18 [8];
  undefined auStackX_20 [8];
  undefined8 uVar14;
  undefined auStack_50 [40];
  
  uVar14 = 0xfffffffffffffffe;
  if (*(undefined8 **)(param_1 + 0x3d0) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 0x3d0))();
  }
  plVar8 = (longlong *)FUN_14115bd20(param_1,0x141435160 /* "Gfx_Select" */);
  if (plVar8 != (longlong *)0x0) {
    if (*(char *)(param_1 + 0x3c1) == '\0') {
      if (*(char *)(plVar8 + 0x15) == '\0') goto LAB_1403c35c0;
      uVar14 = 0;
    }
    else {
      uStackX_8 = _DAT_141ae72a0;
      uVar12 = (ulonglong)(uint)(int)*(char *)(param_1 + 0x3c1);
      uVar14 = FUN_140f75920(&uStackX_8,0x141435170 /* "Point_%d" */,uVar12,param_4,uVar14);
      lVar9 = FUN_14115bcd0(param_1,uVar14);
      FUN_140f74f30(&uStackX_8);
      if (lVar9 == 0) goto LAB_1403c35c0;
      lVar1 = *plVar8;
      uVar14 = CONCAT71((int7)(uVar12 >> 8),1);
      lVar10 = FUN_141156850(lVar9,auStackX_10,uVar14);
      iVar2 = *(int *)(lVar10 + 4);
      uVar14 = CONCAT71((int7)((ulonglong)uVar14 >> 8),1);
      piVar11 = (int *)FUN_141156850(lVar9,auStackX_18,uVar14);
      uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar3 = *piVar11;
      piVar11 = (int *)FUN_141156df0(lVar9,auStackX_20);
      lVar9 = FUN_141156df0(lVar9,auStack_50);
      (**(code **)(lVar1 + 0x90))
                (plVar8,(int)((float)*piVar11 * _DAT_14169545c + (float)iVar3),
                 CONCAT44(uVar13,(int)((float)*(int *)(lVar9 + 4) * _DAT_14169545c + (float)iVar2)))
      ;
      uVar14 = 1;
    }
    (**(code **)(*plVar8 + 0x70))(plVar8,uVar14);
  }
LAB_1403c35c0:
  lVar9 = FUN_140d67210();
  uVar14 = *(undefined8 *)(lVar9 + 0x1d68);
  iVar2 = FUN_140b050c0(uVar14,0xf580);
  iVar3 = FUN_140b050c0(uVar14,0x134df);
  iVar4 = FUN_140b050c0(uVar14,0x100a5);
  iVar5 = FUN_140b050c0(uVar14,0xf583);
  iVar6 = FUN_140b050c0(uVar14,0x134e0);
  iVar7 = FUN_140b050c0(uVar14,0x100a7);
  uStackX_8 = _DAT_141ae73b8;
  uVar14 = FUN_140f77fa0(&uStackX_8,0x1414081f0,iVar2 + iVar3 + iVar4);
  uVar14 = FUN_140f773b0(auStackX_10,uVar14);
  FUN_1403c3e50(param_1,0x141435188 /* "Num_Random" */,uVar14);
  FUN_140f77530(&uStackX_8);
  uStackX_8 = _DAT_141ae73b8;
  uVar14 = FUN_140f77fa0(&uStackX_8,0x1414081f0,iVar5 + iVar6 + iVar7);
  uVar14 = FUN_140f773b0(auStackX_10,uVar14);
  FUN_1403c3e50(param_1,0x141435198 /* "Num_Clear" */,uVar14);
  FUN_140f77530(&uStackX_8);
  lVar9 = FUN_141156790(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
  if (lVar9 == 0) {
    FUN_1403c3e20(param_1,0x141435108 /* "Num_Item" */,0);
  }
  else {
    FUN_1403c3e20(param_1,0x141435108 /* "Num_Item" */,1);
    uStackX_8 = _DAT_141ae73b8;
    uVar14 = FUN_140f77fa0(&uStackX_8,0x1414081f0,*(undefined4 *)(lVar9 + 0x14));
    uVar14 = FUN_140f773b0(auStackX_10,uVar14);
    FUN_1403c3e50(param_1,0x141435108 /* "Num_Item" */,uVar14);
    FUN_140f77530(&uStackX_8);
  }
  return;
}



/* FUNCTION 1403c3780 FUN_1403c3780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1403c3780(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 uStackX_10;
  longlong alStackX_18 [2];
  undefined auStack_50 [16];
  longlong *plStack_40;
  
  auStack_50 = ZEXT816(0);
  plVar3 = (longlong *)0x0;
  plStack_40 = (longlong *)0x0;
  uStackX_10 = _DAT_141ae72a0;
  uVar4 = FUN_140f75920(&uStackX_10,0x14140a3d0 /* "Img_%d" */,0,param_4,0xfffffffffffffffe);
  lVar5 = FUN_14115bcd0(param_1,uVar4);
  alStackX_18[0] = lVar5;
  FUN_140f74f30(&uStackX_10);
  plVar10 = (longlong *)auStack_50._0_8_;
  plVar12 = plVar3;
  if (lVar5 != 0) {
    plVar9 = (longlong *)auStack_50._8_8_;
    do {
      if ((alStackX_18 < plVar9) && (plVar10 <= alStackX_18)) {
        lVar5 = (longlong)alStackX_18 - (longlong)plVar10;
        if ((plVar9 == plVar3) && ((longlong)plVar3 - (longlong)plVar9 >> 3 == 0)) {
          lVar7 = (longlong)plVar9 - (longlong)plVar10 >> 3;
          if (lVar7 == 0x1fffffffffffffff) {
            __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
            pcVar1 = (code *)swi(3);
            lVar5 = (*pcVar1)();
            return lVar5;
          }
          uVar8 = lVar7 + 1;
          uVar11 = (longlong)plVar3 - (longlong)plVar10 >> 3;
          uVar6 = (uVar11 >> 1) + uVar11;
          if (0x1fffffffffffffff - (uVar11 >> 1) < uVar11) {
            uVar6 = 0;
          }
          if (uVar6 < uVar8) {
            uVar6 = uVar8;
          }
          FUN_1402e9c10(auStack_50,uVar6);
          plVar9 = (longlong *)auStack_50._8_8_;
          plVar10 = (longlong *)auStack_50._0_8_;
          plVar3 = plStack_40;
        }
        if (plVar9 != (longlong *)0x0) {
          *plVar9 = plVar10[lVar5 >> 3];
        }
      }
      else {
        if ((plVar9 == plVar3) && ((longlong)plVar3 - (longlong)plVar9 >> 3 == 0)) {
          lVar7 = (longlong)plVar9 - (longlong)plVar10 >> 3;
          if (lVar7 == 0x1fffffffffffffff) {
            __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
            pcVar1 = (code *)swi(3);
            lVar5 = (*pcVar1)();
            return lVar5;
          }
          uVar8 = lVar7 + 1;
          uVar11 = (longlong)plVar3 - (longlong)plVar10 >> 3;
          uVar6 = (uVar11 >> 1) + uVar11;
          if (0x1fffffffffffffff - (uVar11 >> 1) < uVar11) {
            uVar6 = 0;
          }
          if (uVar6 < uVar8) {
            uVar6 = uVar8;
          }
          FUN_1402e9c10(auStack_50,uVar6);
          plVar9 = (longlong *)auStack_50._8_8_;
          plVar10 = (longlong *)auStack_50._0_8_;
          plVar3 = plStack_40;
        }
        if (plVar9 != (longlong *)0x0) {
          *plVar9 = lVar5;
        }
      }
      plVar9 = plVar9 + 1;
      auStack_50._8_8_ = plVar9;
      plVar12 = (longlong *)((longlong)plVar12 + 1);
      uStackX_10 = _DAT_141ae72a0;
      uVar4 = FUN_140f75920(&uStackX_10,0x14140a3d0 /* "Img_%d" */,plVar12);
      lVar5 = FUN_14115bcd0(param_1,uVar4);
      alStackX_18[0] = lVar5;
      FUN_140f74f30(&uStackX_10);
    } while (lVar5 != 0);
  }
  iVar2 = FUN_140f78f70(0,(int)plVar12 + -1);
  lVar5 = plVar10[iVar2];
  if (plVar10 != (longlong *)0x0) {
    FUN_1402e94b0(plVar10,(longlong)plVar3 - (longlong)plVar10 >> 3);
  }
  return lVar5;
}



/* FUNCTION 1403c39e0 FUN_1403c39e0 */

void FUN_1403c39e0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116c880(plVar1,param_3);
  }
  return;
}



/* FUNCTION 1403c3a20 FUN_1403c3a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3a20(longlong *param_1,undefined param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 auStackX_8 [2];
  undefined8 uStackX_18;
  undefined auStackX_20 [8];
  undefined auStack_30 [24];
  
  lVar1 = (**(code **)(*param_1 + 0x150))();
  if (lVar1 != 0) {
    auStackX_8[0] = _DAT_141ae72a0;
    uVar2 = FUN_140f75920(auStackX_8,0x141435170 /* "Point_%d" */,param_2);
    FUN_140f74e40(auStackX_20,uVar2);
    FUN_140f74f30(auStackX_8);
    lVar1 = FUN_14115bcd0(param_1,auStackX_20);
    if (lVar1 != 0) {
      uVar2 = FUN_140892350();
      FUN_140891dd0(uVar2,&uStackX_18,param_1[0x79],param_2,*(undefined *)(param_1 + 0x78));
      FUN_1411780f0(auStack_30);
      uVar2 = FUN_1411782e0(auStack_30,uStackX_18);
      FUN_140f776d0(lVar1 + 0xf0,uVar2);
      FUN_141178110(auStack_30);
      FUN_140f77530(&uStackX_18);
    }
    FUN_140f74f30(auStackX_20);
  }
  return;
}



/* FUNCTION 1403c3b30 FUN_1403c3b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c3b30(longlong *param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined auStackX_18 [8];
  undefined8 uStackX_20;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  uStackX_20 = _DAT_141ae72a0;
  uVar5 = FUN_140f75920(&uStackX_20,0x14140a3d0 /* "Img_%d" */,param_2);
  FUN_140f74e40(auStackX_18,uVar5);
  FUN_140f74f30(&uStackX_20);
  plVar6 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
  if (param_2 != 1) {
    uStack_48 = _DAT_141ae72a0;
    uVar5 = FUN_140f75920(&uStack_48,0x141435170 /* "Point_%d" */,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&uStack_48);
    plVar7 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    uStack_48 = _DAT_141ae72a0;
    uVar5 = FUN_140f75920(&uStack_48,0x141435180 /* "Line_%d" */,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&uStack_48);
    plVar8 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    uStack_48 = _DAT_141ae72a0;
    uVar5 = FUN_140f75920(&uStack_48,0x14140b20c /* "Txt_%d" */,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&uStack_48);
    plVar9 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    if (param_2 < 0x80) {
      uVar5 = FUN_140892350();
      cVar1 = FUN_1408923d0(uVar5,1,param_2,param_1[0x79]);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x70))(plVar7,cVar1);
      }
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x70))(plVar8,cVar1);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x70))(plVar9,cVar1);
      }
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x70))(plVar6,cVar1);
      }
      if (cVar1 == '\0') goto LAB_1403c3dff;
    }
  }
  uVar11 = 0;
  uVar4 = 0;
  lVar10 = (**(code **)(*param_1 + 0x150))(param_1);
  if (lVar10 == 0) goto LAB_1403c3dff;
  bVar2 = FUN_140b2f440(lVar10,*(undefined *)(param_1 + 0x78));
  if (bVar2 == param_2) {
LAB_1403c3d4e:
    uVar4 = 1;
  }
  else {
    bVar3 = FUN_140b2f370(lVar10,*(undefined *)(param_1 + 0x78));
    if (bVar3 == param_2) goto LAB_1403c3d4e;
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3d4e;
  }
  if (plVar6 != (longlong *)0x0) {
    uVar5 = FUN_140892350();
    uVar4 = FUN_140891ff0(uVar5,param_2,param_1[0x79],uVar4);
    FUN_14116c880(plVar6,uVar4);
  }
  uStack_48 = _DAT_141ae72a0;
  uVar5 = FUN_140f75920(&uStack_48,0x141435180 /* "Line_%d" */,param_2);
  FUN_140f74fe0(auStackX_18,uVar5);
  FUN_140f74f30(&uStack_48);
  lVar10 = FUN_14115bcd0(param_1,auStackX_18);
  if (lVar10 == 0) goto LAB_1403c3dff;
  if (bVar2 == param_2) {
LAB_1403c3ded:
    uVar11 = 1;
  }
  else {
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3ded;
  }
  FUN_14116c880(lVar10,uVar11);
LAB_1403c3dff:
  FUN_140f74f30(auStackX_18);
  return;
}



/* FUNCTION 1403c3e20 FUN_1403c3e20 */

void FUN_1403c3e20(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001403c3e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x70))(plVar1,param_3);
    return;
  }
  return;
}



/* FUNCTION 1403c3e50 FUN_1403c3e50 */

void FUN_1403c3e50(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,*param_3,*plVar1,param_4,uVar2);
  }
  FUN_140f77530(param_3);
  return;
}



/* FUNCTION 1403c3e90 FUN_1403c3e90 */

void FUN_1403c3e90(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403c3ef0();
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),0,&DAT_141684640);
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a8),0,&DAT_141684640);
  plVar1 = (longlong *)FUN_14115bd20(param_1,0x141434fd0 /* "Gfx_Upgrade" */);
                    /* WARNING: Could not recover jumptable at 0x0001403c3ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x70))(plVar1,0);
  return;
}



/* FUNCTION 1403c3ef0 FUN_1403c3ef0 */

void FUN_1403c3ef0(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x390) = param_2;
  uVar1 = FUN_140892350();
  uVar1 = FUN_140891840(uVar1,param_2);
  *(undefined8 *)(param_1 + 0x398) = uVar1;
  return;
}



/* FUNCTION 1403c3f30 FUN_1403c3f30 */

void FUN_1403c3f30(longlong param_1,undefined4 param_2,undefined param_3)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x390) = param_2;
  *(undefined *)(param_1 + 0x3c0) = param_3;
  uVar1 = FUN_140892350();
  uVar1 = FUN_1408918b0(uVar1,param_2,param_3);
  *(undefined8 *)(param_1 + 0x3c8) = uVar1;
  return;
}



/* FUNCTION 1403c3f80 FUN_1403c3f80 */

/* WARNING: Removing unreachable block (ram,0x0001403c4087) */
/* WARNING: Removing unreachable block (ram,0x0001403c4090) */
/* WARNING: Removing unreachable block (ram,0x0001403c4099) */
/* WARNING: Removing unreachable block (ram,0x0001403c40be) */
/* WARNING: Removing unreachable block (ram,0x0001403c40c8) */
/* WARNING: Removing unreachable block (ram,0x0001403c40ce) */
/* WARNING: Removing unreachable block (ram,0x0001403c40db) */
/* WARNING: Removing unreachable block (ram,0x0001403c40a3) */
/* WARNING: Removing unreachable block (ram,0x0001403c40b0) */
/* WARNING: Removing unreachable block (ram,0x0001403c40bc) */
/* WARNING: Removing unreachable block (ram,0x0001403c40de) */

void FUN_1403c3f80(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lStack_20;
  undefined8 uStack_18;
  
  uVar7 = 0xfffffffffffffffe;
  lVar5 = (**(code **)(*param_1 + 0x150))();
  if (lVar5 != 0) {
    cVar1 = *(char *)((longlong)param_1 + 0x3c1);
    if (cVar1 == '\0') {
      lStack_20 = 0;
      uStack_18 = 0;
      lStack_20 = FUN_1403c56a0(&lStack_20);
      uVar4 = FUN_140b2f440(lVar5,*(undefined *)(param_1 + 0x78));
      uVar6 = FUN_140892350();
      FUN_140891780(uVar6,uVar4,param_1[0x79],&lStack_20,uVar7);
      FUN_1403c4140(param_1,&lStack_20);
      cVar1 = *(char *)((longlong)*(longlong **)(lStack_20 + 8) + 0x19);
      plVar3 = *(longlong **)(lStack_20 + 8);
      while (cVar1 == '\0') {
        FUN_1403c5700(&lStack_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      *(longlong *)(lStack_20 + 8) = lStack_20;
      *(longlong *)lStack_20 = lStack_20;
      *(longlong *)(lStack_20 + 0x10) = lStack_20;
      uStack_18 = 0;
      FUN_140f744e0(lStack_20);
    }
    else {
      *(undefined *)((longlong)param_1 + 0x3c1) = 0;
      (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
      FUN_1403c2980(param_1,cVar1);
    }
  }
  return;
}



/* FUNCTION 1403c4140 FUN_1403c4140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c4140(longlong param_1,longlong **param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong **pplVar2;
  float fVar3;
  longlong **pplVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong **pplVar7;
  float fVar8;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined auStackX_20 [8];
  undefined8 uVar9;
  undefined *puVar10;
  
  fVar3 = _DAT_141695584;
  uVar9 = 0xfffffffffffffffe;
  pplVar7 = (longlong **)**param_2;
  if (pplVar7 != (longlong **)*param_2) {
    do {
      uVar5 = FUN_140892350();
      fVar8 = (float)FUN_140892200(uVar5,*(undefined *)((longlong)pplVar7 + 0x1a),
                                   *(undefined8 *)(param_1 + 0x3c8),param_4,uVar9);
      uStackX_10 = _DAT_141ae73b8;
      FUN_140f77fa0(&uStackX_10,0x14140e8c0,(double)(fVar8 * fVar3));
      puVar10 = auStackX_20;
      uVar5 = FUN_140f773b0(auStackX_20,&uStackX_10);
      uStackX_18 = _DAT_141ae72a0;
      puVar6 = (undefined8 *)
               FUN_140f75920(&uStackX_18,0x14140b20c /* "Txt_%d" */,*(undefined *)((longlong)pplVar7 + 0x1a),
                             param_4,uVar9,puVar10);
      FUN_1403c3e50(param_1,*puVar6,uVar5);
      FUN_140f74f30(&uStackX_18);
      FUN_140f77530(&uStackX_10);
      if (*(char *)((longlong)pplVar7 + 0x19) == '\0') {
        pplVar2 = (longlong **)pplVar7[2];
        if (*(char *)((longlong)pplVar2 + 0x19) == '\0') {
          cVar1 = *(char *)((longlong)*pplVar2 + 0x19);
          pplVar7 = pplVar2;
          pplVar2 = (longlong **)*pplVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((longlong)*pplVar2 + 0x19);
            pplVar7 = pplVar2;
            pplVar2 = (longlong **)*pplVar2;
          }
        }
        else {
          cVar1 = *(char *)((longlong)pplVar7[1] + 0x19);
          pplVar4 = (longlong **)pplVar7[1];
          pplVar2 = pplVar7;
          while ((pplVar7 = pplVar4, cVar1 == '\0' && (pplVar2 == (longlong **)pplVar7[2]))) {
            cVar1 = *(char *)((longlong)pplVar7[1] + 0x19);
            pplVar4 = (longlong **)pplVar7[1];
            pplVar2 = pplVar7;
          }
        }
      }
    } while (pplVar7 != (longlong **)*param_2);
  }
  return;
}



/* FUNCTION 1403c4290 FUN_1403c4290 */

void FUN_1403c4290(longlong param_1)

{
  longlong *plVar1;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116f7f0(*(undefined8 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_141156850(*(undefined8 *)(param_1 + 0x30),&uStackX_8,1);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x90))
              (*(longlong **)(param_1 + 8),uStackX_8,uStackX_c);
  }
  return;
}



/* FUNCTION 1403c42f0 FUN_1403c42f0 */

void FUN_1403c42f0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fStack_18;
  float fStack_14;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if ((plVar1 != (longlong *)0x0) &&
     (*(longlong *)(param_1 + 0x30) != *(longlong *)(param_1 + 0x38))) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116f7f0(*(undefined8 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_1403c1500(param_1,&fStack_18,**(undefined8 **)(param_1 + 0x30));
    (**(code **)(**(longlong **)(param_1 + 8) + 0x90))
              (*(longlong **)(param_1 + 8),(int)fStack_18,(int)fStack_14);
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18);
    uVar2 = FUN_14115bd20(uVar3,0x141435018 /* "Btn_Random" */);
    FUN_1411563d0(uVar2,0);
    uVar2 = FUN_14115bd20(uVar3,0x141435028 /* "Btn_Back" */);
    FUN_1411563d0(uVar2,0);
    uVar2 = FUN_14115bd20(uVar3,0x141435038 /* "Btn_Clear" */);
    FUN_1411563d0(uVar2,0);
    uVar3 = FUN_14115bd20(uVar3,0x141435048 /* "Btn_Backtrack" */);
    FUN_1411563d0(uVar3,0);
    return;
  }
  return;
}



/* FUNCTION 1403c43e0 FUN_1403c43e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c43e0(longlong param_1,ulonglong param_2,byte param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  int aiStack_50 [4];
  ulonglong uStack_40;
  longlong lStack_38;
  
  lVar2 = FUN_1403c3780();
  uVar3 = FUN_1403c0820(_DAT_141be887c);
  lVar4 = FUN_140893ff0(uVar3);
  if ((lVar2 != 0) && (lVar4 != 0)) {
    plVar1 = *(longlong **)(param_1 + 0x3d0);
    if (plVar1 == (longlong *)0x0) {
      lVar6 = thunk_FUN_140f74a80(0x48);
      if (lVar6 != 0) {
        uVar3 = FUN_14115bd20(param_1,0x141435004 /* "Start" */);
        uVar7 = FUN_14115bd20(param_1,0x141434fd0 /* "Gfx_Upgrade" */);
        lVar6 = FUN_1403c0860(lVar6,uVar7,uVar3,lVar2,lVar4,1000,2000,1000);
      }
      *(longlong *)(param_1 + 0x3d0) = lVar6;
    }
    else {
      if ((plVar1[1] != 0) && (*(char *)(plVar1[1] + 0xa8) != '\0')) {
        (**(code **)(*plVar1 + 0x10))();
        FUN_140bdd130(aiStack_50);
        piVar5 = (int *)FUN_1403a3010();
        aiStack_50[0] = *piVar5 + 3;
        uStack_40 = param_2 & 0xff;
        lStack_38 = (longlong)(int)(param_3 - 1);
        uVar3 = FUN_140bc0dc0();
        FUN_140bc0bb0(uVar3,aiStack_50);
        FUN_140bdd140(aiStack_50);
      }
      *(longlong *)(*(longlong *)(param_1 + 0x3d0) + 0x38) = lVar2;
      *(longlong *)(*(longlong *)(param_1 + 0x3d0) + 0x40) = lVar4;
    }
    (**(code **)(**(longlong **)(param_1 + 0x3d0) + 8))();
  }
  return;
}



/* FUNCTION 1403c4560 FUN_1403c4560 */

void FUN_1403c4560(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116f7f0(plVar1);
    return;
  }
  return;
}



/* FUNCTION 1403c45b0 FUN_1403c45b0 */

void FUN_1403c45b0(longlong param_1)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  FUN_1403c4690();
  uVar4 = 0;
  uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18);
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x48)) {
    do {
      FUN_1403c3b30(uVar3,*(undefined *)(*(longlong *)(param_1 + 0x48) + uVar4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48)));
  }
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  uVar2 = FUN_14115bd20(uVar3,0x141435018 /* "Btn_Random" */);
  FUN_1411563d0(uVar2,1);
  uVar2 = FUN_14115bd20(uVar3,0x141435028 /* "Btn_Back" */);
  FUN_1411563d0(uVar2,1);
  uVar2 = FUN_14115bd20(uVar3,0x141435038 /* "Btn_Clear" */);
  FUN_1411563d0(uVar2,1);
  uVar1 = FUN_1403c10d0(uVar3);
  uVar3 = FUN_14115bd20(uVar3,0x141435048 /* "Btn_Backtrack" */);
  FUN_1411563d0(uVar3,uVar1);
  return;
}



/* FUNCTION 1403c4690 FUN_1403c4690 */

void FUN_1403c4690(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,0);
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1c0);
    if (lVar2 != 0) {
      FUN_14109ed90(lVar2,1);
      return;
    }
  }
  return;
}



/* FUNCTION 1403c46d0 FUN_1403c46d0 */

ulonglong FUN_1403c46d0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_14118e5d0(*(undefined8 *)(param_1 + 0x28));
  if (((char)uVar1 == '\0') && (uVar1 = *(ulonglong *)(param_1 + 0x28), *(int *)(uVar1 + 0xa4) != 2)
     ) {
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffffffffffff00;
}



/* FUNCTION 1403c4710 FUN_1403c4710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c4710(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iStackX_8;
  int iStackX_c;
  int iStackX_10;
  int iStackX_14;
  int iStackX_18;
  int iStackX_1c;
  int aiStack_40 [4];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((param_1[1] != 0) && (*(char *)(param_1[1] + 0xa8) != '\0')) {
    uVar6 = *(int *)(_DAT_141becd78 + 0x768) + *(int *)(param_1 + 2);
    *(uint *)(param_1 + 2) = uVar6;
    uVar1 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar6 < uVar1) {
      plVar2 = (longlong *)FUN_141156850(param_1[6],&iStackX_8,0);
      param_1[4] = *plVar2;
      plVar2 = (longlong *)FUN_141156850(param_1[7],&iStackX_8,0);
      param_1[5] = *plVar2;
    }
    else if (uVar6 < *(int *)(param_1 + 3) + uVar1) {
      FUN_141156850(param_1[8],&iStackX_8,0);
      piVar3 = (int *)FUN_141156df0(param_1[8],&iStackX_10);
      iStackX_8 = (int)((float)*piVar3 * _DAT_14169545c + (float)iStackX_8);
      lVar4 = FUN_141156df0(param_1[8],&iStackX_10);
      iStackX_c = (int)((float)*(int *)(lVar4 + 4) * _DAT_14169545c + (float)iStackX_c);
      FUN_1403c0f80(param_1,&iStackX_10,param_1[4],param_1[5],CONCAT44(iStackX_c,iStackX_8),
                    ((float)(ulonglong)*(uint *)(param_1 + 2) -
                    (float)(ulonglong)*(uint *)((longlong)param_1 + 0x14)) /
                    (float)(ulonglong)*(uint *)(param_1 + 3));
      FUN_14115bdd0(*(undefined8 *)(param_1[1] + 0x18),&iStackX_18);
      (**(code **)(*(longlong *)param_1[1] + 0x90))
                ((longlong *)param_1[1],iStackX_10 - iStackX_18,iStackX_14 - iStackX_1c);
    }
    else if (*(int *)((longlong)param_1 + 0x1c) + *(int *)(param_1 + 3) + uVar1 <= uVar6) {
      (**(code **)(*param_1 + 0x10))(param_1);
      FUN_140bdd130(aiStack_40);
      piVar3 = (int *)FUN_1403a3010();
      aiStack_40[0] = *piVar3 + 3;
      uStack_30 = 1;
      uStack_28 = 100;
      uVar5 = FUN_140bc0dc0();
      FUN_140bc0bb0(uVar5,aiStack_40);
      FUN_140bdd140(aiStack_40);
    }
  }
  return;
}



/* FUNCTION 1403c4930 FUN_1403c4930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c4930(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_48;
  float fStack_44;
  
  if (param_1[1] == 0) {
    return;
  }
  if (*(char *)(param_1[1] + 0xa8) == '\0') {
    return;
  }
  uVar4 = *(uint *)((longlong)param_1 + 0x14);
  uVar1 = *(uint *)(_DAT_141becd78 + 0x768);
  *(uint *)(param_1 + 2) = *(int *)(param_1 + 2) + uVar1;
  uVar2 = *(uint *)(param_1 + 2);
  if (uVar2 < uVar4) {
    return;
  }
  if (*(int *)(param_1 + 3) + uVar4 <= uVar2) {
    if (*(int *)((longlong)param_1 + 0x1c) + *(int *)(param_1 + 3) + uVar4 <= uVar2) {
                    /* WARNING: Could not recover jumptable at 0x0001403c4bfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x10))(param_1);
      return;
    }
    if ((longlong)*(int *)(param_1 + 0xc) == (param_1[10] - param_1[9]) + -1) {
      return;
    }
    *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 10) - *(int *)(param_1 + 9)) + -1;
    FUN_1403c2040(param_1);
    FUN_1403c1500(param_1,&fStack_48,
                  *(undefined8 *)(param_1[6] + (longlong)*(int *)(param_1 + 0xc) * 8));
                    /* WARNING: Could not recover jumptable at 0x0001403c4be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)param_1[1] + 0x90))
              ((longlong *)param_1[1],(int)fStack_48,(int)fStack_44);
    return;
  }
  if (*(int *)(param_1 + 0xc) == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_1403c2040(param_1,0);
  }
  if ((param_1[7] - param_1[6] >> 3) - 1U <= (ulonglong)(longlong)*(int *)(param_1 + 0xc)) {
    return;
  }
  uVar4 = (*(int *)(param_1 + 3) - *(int *)(param_1 + 2)) + *(int *)((longlong)param_1 + 0x14);
  if (uVar4 == 0) {
    return;
  }
  fVar7 = (float)FUN_1403c1370(param_1,param_1[1],
                               *(undefined8 *)
                                (param_1[6] + (longlong)(*(int *)(param_1 + 0xc) + 1) * 8));
  uVar5 = (ulonglong)(*(int *)(param_1 + 0xc) + 1);
  fVar9 = fVar7;
  if (uVar5 < (param_1[7] - param_1[6] >> 3) - 1U) {
    do {
      fVar8 = (float)FUN_1403c1370(param_1,*(undefined8 *)(param_1[6] + uVar5 * 8),
                                   *(undefined8 *)(param_1[6] + 8 + uVar5 * 8));
      fVar9 = fVar9 + fVar8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (param_1[7] - param_1[6] >> 3) - 1U);
  }
  fVar9 = (fVar9 / (float)(ulonglong)uVar4) * (float)(ulonglong)uVar1;
  if (fVar9 < fVar7) {
    FUN_1403c12f0(param_1,&fStack_48,param_1[1],
                  *(undefined8 *)(param_1[6] + (longlong)(*(int *)(param_1 + 0xc) + 1) * 8));
    lVar6 = param_1[1];
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    FUN_1403c2040(param_1,*(undefined4 *)(param_1 + 0xc));
    fVar9 = fVar9 - fVar7;
    uVar5 = (ulonglong)*(int *)(param_1 + 0xc);
    lVar6 = param_1[6];
    if ((param_1[7] - param_1[6] >> 3) - 1U <= uVar5) {
      FUN_1403c1500(param_1,&fStack_48,*(undefined8 *)(lVar6 + uVar5 * 8));
      goto LAB_1403c4b4f;
    }
    FUN_1403c12f0(param_1,&fStack_48,*(undefined8 *)(lVar6 + uVar5 * 8),
                  *(undefined8 *)(lVar6 + (longlong)(*(int *)(param_1 + 0xc) + 1) * 8));
    lVar6 = *(longlong *)(param_1[6] + (longlong)*(int *)(param_1 + 0xc) * 8);
  }
  pfVar3 = (float *)FUN_1403c1500(param_1,&fStack_48,lVar6);
  fStack_48 = fStack_48 * fVar9 + *pfVar3;
  fStack_44 = fStack_44 * fVar9 + pfVar3[1];
LAB_1403c4b4f:
  (**(code **)(*(longlong *)param_1[1] + 0x90))
            ((longlong *)param_1[1],(int)fStack_48,(int)fStack_44);
  return;
}



/* FUNCTION 1403c495d FUN_1403c495d */

void FUN_1403c495d(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong in_RAX;
  float *pfVar2;
  longlong *unaff_RBX;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 in_XMM0_Da;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fStackX_20;
  float fStackX_24;
  
  uVar1 = *(uint *)(in_RAX + 0x768);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar1;
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 < param_2) {
    return;
  }
  if (*(int *)(unaff_RBX + 3) + param_2 <= uVar3) {
    if (*(int *)((longlong)unaff_RBX + 0x1c) + *(int *)(unaff_RBX + 3) + param_2 <= uVar3) {
                    /* WARNING: Could not recover jumptable at 0x0001403c4bfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*unaff_RBX + 0x10))();
      return;
    }
    if ((longlong)*(int *)(unaff_RBX + 0xc) == (unaff_RBX[10] - unaff_RBX[9]) + -1) {
      return;
    }
    *(int *)(unaff_RBX + 0xc) = (*(int *)(unaff_RBX + 10) - *(int *)(unaff_RBX + 9)) + -1;
    uVar8 = FUN_1403c2040();
    FUN_1403c1500(uVar8,&fStackX_20,
                  *(undefined8 *)(unaff_RBX[6] + (longlong)*(int *)(unaff_RBX + 0xc) * 8));
                    /* WARNING: Could not recover jumptable at 0x0001403c4be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)unaff_RBX[1] + 0x90))
              ((longlong *)unaff_RBX[1],(int)fStackX_20,(int)fStackX_24);
    return;
  }
  if (*(int *)(unaff_RBX + 0xc) == -1) {
    *(undefined4 *)(unaff_RBX + 0xc) = 0;
    in_XMM0_Da = FUN_1403c2040(in_XMM0_Da,0);
  }
  if ((unaff_RBX[7] - unaff_RBX[6] >> 3) - 1U <= (ulonglong)(longlong)*(int *)(unaff_RBX + 0xc)) {
    return;
  }
  uVar3 = (*(int *)(unaff_RBX + 3) - *(int *)(unaff_RBX + 2)) + *(int *)((longlong)unaff_RBX + 0x14)
  ;
  if (uVar3 == 0) {
    return;
  }
  fVar6 = (float)FUN_1403c1370(in_XMM0_Da,unaff_RBX[1],
                               *(undefined8 *)
                                (unaff_RBX[6] + (longlong)(*(int *)(unaff_RBX + 0xc) + 1) * 8));
  uVar4 = (ulonglong)(*(int *)(unaff_RBX + 0xc) + 1);
  fVar7 = fVar6;
  fVar9 = fVar6;
  if (uVar4 < (unaff_RBX[7] - unaff_RBX[6] >> 3) - 1U) {
    do {
      fVar7 = (float)FUN_1403c1370(fVar7,*(undefined8 *)(unaff_RBX[6] + uVar4 * 8),
                                   *(undefined8 *)(unaff_RBX[6] + 8 + uVar4 * 8));
      fVar9 = fVar9 + fVar7;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (unaff_RBX[7] - unaff_RBX[6] >> 3) - 1U);
  }
  fVar7 = (float)(ulonglong)uVar3;
  fVar9 = (fVar9 / fVar7) * (float)(ulonglong)uVar1;
  if (fVar9 < fVar6) {
    uVar8 = FUN_1403c12f0(fVar7,&fStackX_20,unaff_RBX[1],
                          *(undefined8 *)
                           (unaff_RBX[6] + (longlong)(*(int *)(unaff_RBX + 0xc) + 1) * 8));
    lVar5 = unaff_RBX[1];
  }
  else {
    *(int *)(unaff_RBX + 0xc) = *(int *)(unaff_RBX + 0xc) + 1;
    uVar8 = FUN_1403c2040(fVar7,*(undefined4 *)(unaff_RBX + 0xc));
    fVar9 = fVar9 - fVar6;
    uVar4 = (ulonglong)*(int *)(unaff_RBX + 0xc);
    lVar5 = unaff_RBX[6];
    if ((unaff_RBX[7] - unaff_RBX[6] >> 3) - 1U <= uVar4) {
      FUN_1403c1500(uVar8,&fStackX_20,*(undefined8 *)(lVar5 + uVar4 * 8));
      goto LAB_1403c4b4f;
    }
    uVar8 = FUN_1403c12f0(uVar8,&fStackX_20,*(undefined8 *)(lVar5 + uVar4 * 8),
                          *(undefined8 *)(lVar5 + (longlong)(*(int *)(unaff_RBX + 0xc) + 1) * 8));
    lVar5 = *(longlong *)(unaff_RBX[6] + (longlong)*(int *)(unaff_RBX + 0xc) * 8);
  }
  pfVar2 = (float *)FUN_1403c1500(uVar8,&fStackX_20,lVar5);
  fStackX_20 = fStackX_20 * fVar9 + *pfVar2;
  fStackX_24 = fStackX_24 * fVar9 + pfVar2[1];
LAB_1403c4b4f:
  (**(code **)(*(longlong *)unaff_RBX[1] + 0x90))
            ((longlong *)unaff_RBX[1],(int)fStackX_20,(int)fStackX_24);
  return;
}



/* FUNCTION 1403c49b9 FUN_1403c49b9 */

void FUN_1403c49b9(undefined4 param_1,int param_2)

{
  longlong lVar1;
  float *pfVar2;
  longlong unaff_RBX;
  longlong unaff_RBP;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fStackX_20;
  float fStackX_24;
  
  uVar3 = (*(int *)(unaff_RBX + 0x18) - *(int *)(unaff_RBX + 0x10)) + *(int *)(unaff_RBX + 0x14);
  if (uVar3 == 0) {
    return;
  }
  fVar6 = (float)FUN_1403c1370(param_1,*(undefined8 *)(unaff_RBX + 8),
                               *(undefined8 *)
                                (*(longlong *)(unaff_RBX + 0x30) + (longlong)(param_2 + 1) * 8));
  uVar4 = (ulonglong)(*(int *)(unaff_RBX + 0x60) + 1);
  fVar7 = fVar6;
  fVar9 = fVar6;
  if (uVar4 < (*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U) {
    do {
      fVar7 = (float)FUN_1403c1370(fVar7,*(undefined8 *)
                                          (*(longlong *)(unaff_RBX + 0x30) + uVar4 * 8),
                                   *(undefined8 *)(*(longlong *)(unaff_RBX + 0x30) + 8 + uVar4 * 8))
      ;
      fVar9 = fVar9 + fVar7;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U);
  }
  fVar7 = (float)(ulonglong)uVar3;
  fVar9 = (fVar9 / fVar7) * (float)unaff_RBP;
  if (fVar9 < fVar6) {
    uVar8 = FUN_1403c12f0(fVar7,&fStackX_20,*(undefined8 *)(unaff_RBX + 8),
                          *(undefined8 *)
                           (*(longlong *)(unaff_RBX + 0x30) +
                           (longlong)(*(int *)(unaff_RBX + 0x60) + 1) * 8));
    uVar5 = *(undefined8 *)(unaff_RBX + 8);
  }
  else {
    *(int *)(unaff_RBX + 0x60) = *(int *)(unaff_RBX + 0x60) + 1;
    uVar8 = FUN_1403c2040(fVar7,*(undefined4 *)(unaff_RBX + 0x60));
    fVar9 = fVar9 - fVar6;
    uVar4 = (ulonglong)*(int *)(unaff_RBX + 0x60);
    lVar1 = *(longlong *)(unaff_RBX + 0x30);
    if ((*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U <= uVar4) {
      FUN_1403c1500(uVar8,&fStackX_20,*(undefined8 *)(lVar1 + uVar4 * 8));
      goto LAB_1403c4b4f;
    }
    uVar8 = FUN_1403c12f0(uVar8,&fStackX_20,*(undefined8 *)(lVar1 + uVar4 * 8),
                          *(undefined8 *)(lVar1 + (longlong)(*(int *)(unaff_RBX + 0x60) + 1) * 8));
    uVar5 = *(undefined8 *)
             (*(longlong *)(unaff_RBX + 0x30) + (longlong)*(int *)(unaff_RBX + 0x60) * 8);
  }
  pfVar2 = (float *)FUN_1403c1500(uVar8,&fStackX_20,uVar5);
  fStackX_20 = fStackX_20 * fVar9 + *pfVar2;
  fStackX_24 = fStackX_24 * fVar9 + pfVar2[1];
LAB_1403c4b4f:
  (**(code **)(**(longlong **)(unaff_RBX + 8) + 0x90))
            (*(longlong **)(unaff_RBX + 8),(int)fStackX_20,(int)fStackX_24);
  return;
}



/* FUNCTION 1403c49db FUN_1403c49db */

void FUN_1403c49db(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  float *pfVar2;
  longlong unaff_RBX;
  longlong unaff_RBP;
  ulonglong unaff_RSI;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 in_XMM0_Da;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fStackX_20;
  float fStackX_24;
  
  fVar5 = (float)FUN_1403c1370(in_XMM0_Da,param_2,*(undefined8 *)(param_3 + param_1 * 8));
  uVar3 = (ulonglong)(*(int *)(unaff_RBX + 0x60) + 1);
  fVar6 = fVar5;
  fVar8 = fVar5;
  if (uVar3 < (*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U) {
    do {
      fVar6 = (float)FUN_1403c1370(fVar6,*(undefined8 *)
                                          (*(longlong *)(unaff_RBX + 0x30) + uVar3 * 8),
                                   *(undefined8 *)(*(longlong *)(unaff_RBX + 0x30) + 8 + uVar3 * 8))
      ;
      fVar8 = fVar8 + fVar6;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U);
  }
  fVar6 = (float)(unaff_RSI & 0xffffffff);
  fVar8 = (fVar8 / fVar6) * (float)unaff_RBP;
  if (fVar8 < fVar5) {
    uVar7 = FUN_1403c12f0(fVar6,&fStackX_20,*(undefined8 *)(unaff_RBX + 8),
                          *(undefined8 *)
                           (*(longlong *)(unaff_RBX + 0x30) +
                           (longlong)(*(int *)(unaff_RBX + 0x60) + 1) * 8));
    uVar4 = *(undefined8 *)(unaff_RBX + 8);
  }
  else {
    *(int *)(unaff_RBX + 0x60) = *(int *)(unaff_RBX + 0x60) + 1;
    uVar7 = FUN_1403c2040(fVar6,*(undefined4 *)(unaff_RBX + 0x60));
    fVar8 = fVar8 - fVar5;
    uVar3 = (ulonglong)*(int *)(unaff_RBX + 0x60);
    lVar1 = *(longlong *)(unaff_RBX + 0x30);
    if ((*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U <= uVar3) {
      FUN_1403c1500(uVar7,&fStackX_20,*(undefined8 *)(lVar1 + uVar3 * 8));
      goto LAB_1403c4b4f;
    }
    uVar7 = FUN_1403c12f0(uVar7,&fStackX_20,*(undefined8 *)(lVar1 + uVar3 * 8),
                          *(undefined8 *)(lVar1 + (longlong)(*(int *)(unaff_RBX + 0x60) + 1) * 8));
    uVar4 = *(undefined8 *)
             (*(longlong *)(unaff_RBX + 0x30) + (longlong)*(int *)(unaff_RBX + 0x60) * 8);
  }
  pfVar2 = (float *)FUN_1403c1500(uVar7,&fStackX_20,uVar4);
  fStackX_20 = fStackX_20 * fVar8 + *pfVar2;
  fStackX_24 = fStackX_24 * fVar8 + pfVar2[1];
LAB_1403c4b4f:
  (**(code **)(**(longlong **)(unaff_RBX + 8) + 0x90))
            (*(longlong **)(unaff_RBX + 8),(int)fStackX_20,(int)fStackX_24);
  return;
}



/* FUNCTION 1403c4a80 FUN_1403c4a80 */

void FUN_1403c4a80(void)

{
  float *pfVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  longlong unaff_RBX;
  undefined4 uVar5;
  undefined8 uVar4;
  float unaff_XMM6_Da;
  float unaff_XMM8_Da;
  float fStackX_20;
  float fStackX_24;
  
  *(int *)(unaff_RBX + 0x60) = *(int *)(unaff_RBX + 0x60) + 1;
  FUN_1403c2040();
  if ((ulonglong)(longlong)*(int *)(unaff_RBX + 0x60) <
      (*(longlong *)(unaff_RBX + 0x38) - *(longlong *)(unaff_RBX + 0x30) >> 3) - 1U) {
    FUN_1403c12f0();
    uVar5 = (undefined4)
            ((ulonglong)
             *(undefined8 *)
              (*(longlong *)(unaff_RBX + 0x30) + (longlong)*(int *)(unaff_RBX + 0x60) * 8) >> 0x20);
    uVar3 = (undefined4)((ulonglong)&fStackX_20 >> 0x20);
    pfVar1 = (float *)FUN_1403c1500();
    uVar2 = CONCAT44(uVar3,(int)(fStackX_20 * (unaff_XMM8_Da - unaff_XMM6_Da) + *pfVar1));
    uVar4 = CONCAT44(uVar5,(int)(fStackX_24 * (unaff_XMM8_Da - unaff_XMM6_Da) + pfVar1[1]));
  }
  else {
    uVar5 = (undefined4)
            ((ulonglong)
             *(undefined8 *)
              (*(longlong *)(unaff_RBX + 0x30) + (longlong)*(int *)(unaff_RBX + 0x60) * 8) >> 0x20);
    uVar3 = (undefined4)((ulonglong)&fStackX_20 >> 0x20);
    FUN_1403c1500();
    uVar4 = CONCAT44(uVar5,(int)fStackX_24);
    uVar2 = CONCAT44(uVar3,(int)fStackX_20);
  }
  (**(code **)(**(longlong **)(unaff_RBX + 8) + 0x90))(*(longlong **)(unaff_RBX + 8),uVar2,uVar4);
  return;
}



/* FUNCTION 1403c4b6c FUN_1403c4b6c */

void FUN_1403c4b6c(void)

{
  return;
}



/* FUNCTION 1403c4b71 FUN_1403c4b71 */

void FUN_1403c4b71(void)

{
  return;
}



/* FUNCTION 1403c4b76 FUN_1403c4b76 */

void FUN_1403c4b76(void)

{
  return;
}



/* FUNCTION 1403c4b7c FUN_1403c4b7c */

void FUN_1403c4b7c(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  longlong *unaff_RBX;
  undefined4 uVar2;
  float fStackX_20;
  float fStackX_24;
  
  if ((uint)(*(int *)((longlong)unaff_RBX + 0x1c) + param_3 + param_2) <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001403c4bfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*unaff_RBX + 0x10))();
    return;
  }
  if ((longlong)*(int *)(unaff_RBX + 0xc) != (unaff_RBX[10] - unaff_RBX[9]) + -1) {
    *(int *)(unaff_RBX + 0xc) = (*(int *)(unaff_RBX + 10) - *(int *)(unaff_RBX + 9)) + -1;
    FUN_1403c2040();
    uVar1 = (undefined4)((ulonglong)&fStackX_20 >> 0x20);
    uVar2 = (undefined4)
            ((ulonglong)*(undefined8 *)(unaff_RBX[6] + (longlong)*(int *)(unaff_RBX + 0xc) * 8) >>
            0x20);
    FUN_1403c1500();
                    /* WARNING: Could not recover jumptable at 0x0001403c4be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)unaff_RBX[1] + 0x90))
              ((longlong *)unaff_RBX[1],CONCAT44(uVar1,(int)fStackX_20),
               CONCAT44(uVar2,(int)fStackX_24));
    return;
  }
  return;
}



/* FUNCTION 1403c4bed FUN_1403c4bed */

void FUN_1403c4bed(void)

{
  longlong *unaff_RBX;
  
                    /* WARNING: Could not recover jumptable at 0x0001403c4bfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_RBX + 0x10))();
  return;
}



/* FUNCTION 1403c4c30 FUN_1403c4c30 */

void FUN_1403c4c30(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (((cVar1 == '\0') && (*(char *)(param_1 + 3) != '\0')) && (0 < *(int *)(param_1 + 4))) {
    FUN_140ced1f0(0,2,*(undefined4 *)((longlong)param_1 + 0x1c));
    *(undefined *)(param_1 + 3) = 0;
    if (*(int *)(param_1 + 1) == 1000) {
      *(undefined4 *)(param_1 + 1) = 0x32;
    }
  }
  return;
}



/* FUNCTION 1403c4c80 FUN_1403c4c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c4c80(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 *puVar11;
  int iVar12;
  float fVar13;
  undefined8 uStackX_8;
  undefined8 uStackX_10;
  undefined auStackX_18 [8];
  int aiStack_80 [4];
  longlong lStack_70;
  undefined8 uStack_68;
  
  lVar7 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar7 + 0x1d68);
  lVar7 = FUN_140b04f80(uVar8,*(undefined4 *)(param_1 + 0x390),0);
  if (lVar7 != 0) {
    iVar4 = FUN_140b050c0(uVar8,0xf580);
    iVar5 = FUN_140b050c0(uVar8,0x134df);
    iVar6 = FUN_140b050c0(uVar8,0x100a5);
    uStackX_8 = CONCAT44(uStackX_8._4_4_,iVar6 + iVar4 + iVar5);
    bVar2 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
    iVar5 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a8),&DAT_141684640);
    bVar1 = *(byte *)(lVar7 + 0x158);
    iVar4 = *(int *)(lVar7 + 0x15c);
    uVar8 = FUN_140892350();
    iVar6 = FUN_140891b80(uVar8,bVar1,*(undefined8 *)(param_1 + 0x398));
    if (bVar2 == bVar1) {
      if (iVar5 != iVar4) {
        uVar8 = FUN_14115bd20(param_1,0x141434f50 /* "Btn_Upgrade" */);
        lVar9 = __RTDynamicCast(uVar8,0,0x141b596b0,0x141b597a0,0);
        cVar3 = FUN_14118e5d0(lVar9);
        if (((cVar3 != '\0') || (*(int *)(lVar9 + 0xa4) == 2)) &&
           (*(longlong *)(param_1 + 0x3c8) != 0)) {
          *(undefined *)(*(longlong *)(param_1 + 0x3c8) + 0x18) = 1;
        }
      }
    }
    else if (bVar2 != 0) {
      iVar12 = (int)(bVar1 - 1) / 10 + 1;
      if (0 < iVar12) {
        lVar9 = FUN_1403c0820(_DAT_141be887c);
        if (iVar12 != *(int *)(lVar9 + 0x38)) {
          FUN_140bdd130(aiStack_80);
          piVar10 = (int *)FUN_1403a3010();
          aiStack_80[0] = *piVar10 + 4;
          lStack_70 = (longlong)iVar12;
          uStack_68 = 0;
          uVar8 = FUN_140bc0dc0();
          FUN_140bc0bb0(uVar8,aiStack_80);
          FUN_140bdd140(aiStack_80);
        }
      }
      FUN_1403c43e0(param_1,bVar2,bVar1);
      uVar8 = FUN_140892350();
      iVar12 = FUN_140891b80(uVar8,bVar2,*(undefined8 *)(param_1 + 0x398));
      if (iVar5 < iVar12 + -1) {
        FUN_1403c4560(param_1,0x141434f60 /* "Gfx_Jump" */);
      }
    }
    FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),bVar1,&DAT_141684640);
    FUN_141157390(*(undefined8 *)(param_1 + 0x3a8),(longlong)iVar4,&DAT_141684640);
    FUN_141187ba0(*(undefined8 *)(param_1 + 0x3b0),iVar6 * 1000);
    if (iVar5 < iVar4) {
      FUN_141187700(*(undefined8 *)(param_1 + 0x3b0),0x32,iVar5 * 1000,iVar4 * 1000);
    }
    else {
      FUN_141187700(*(undefined8 *)(param_1 + 0x3b0),0xffffffff,0,0);
      FUN_1411877a0(*(undefined8 *)(param_1 + 0x3b0),*(int *)(lVar7 + 0x15c) * 1000);
      uStackX_10 = _DAT_141ae73b8;
      puVar11 = (undefined8 *)FUN_140f77fa0(&uStackX_10,0x14140bf48,iVar4,iVar6);
      (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x88))
                (*(longlong **)(param_1 + 0x3a8),*puVar11);
      FUN_140f77530(&uStackX_10);
    }
    uStackX_10 = _DAT_141ae73b8;
    uVar8 = FUN_140f77fa0(&uStackX_10,0x1414081f0,uStackX_8 & 0xffffffff);
    uVar8 = FUN_140f773b0(auStackX_18,uVar8);
    FUN_1403c3e50(param_1,0x141434f70 /* "Txt_ItemNumber" */,uVar8);
    FUN_140f77530(&uStackX_10);
    uStackX_8 = _DAT_141ae73b8;
    fVar13 = _DAT_141695584 / (float)iVar6;
    uVar8 = FUN_14115c5c0(param_1,0x4460);
    uVar8 = FUN_140f77fa0(&uStackX_8,uVar8,(double)fVar13);
    uVar8 = FUN_140f773b0(&uStackX_10,uVar8);
    FUN_1403c3e50(param_1,0x141434f80 /* "Txt_Hint" */,uVar8);
    FUN_140f77530(&uStackX_8);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434f90 /* "Img_Full" */,iVar4 <= (int)(uint)bVar1);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434fa0 /* "Txt_Full" */,iVar4 <= (int)(uint)bVar1);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434fb0 /* "Txt_Current" */,(int)(uint)bVar1 < iVar4);
  }
  return;
}



/* FUNCTION 1403c50d0 FUN_1403c50d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c50d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined uVar1;
  undefined8 uStackX_10;
  undefined auStackX_18 [16];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uStackX_10 = _DAT_141ae73b8;
  uVar1 = FUN_1403c15d0();
  uVar2 = FUN_140f77fa0(&uStackX_10,0x1414081f0,uVar1,param_4,uVar2);
  uVar2 = FUN_140f773b0(auStackX_18,uVar2);
  FUN_1403c3e50(param_1,0x141434f20 /* "Txt_LvlNumber" */,uVar2);
  FUN_140f77530(&uStackX_10);
  return;
}



/* FUNCTION 1403c5150 FUN_1403c5150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c5150(longlong *param_1,byte param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uStackX_20;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined auStack_40 [24];
  
  if (param_2 <= param_3) {
    uStack_48 = 0xfffffffffffffffe;
    do {
      uStackX_20 = _DAT_141ae72a0;
      uVar3 = FUN_140f75920(&uStackX_20,0x14140a3d0 /* "Img_%d" */,param_2);
      lVar4 = FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&uStackX_20);
      uStack_58 = _DAT_141ae72a0;
      uVar3 = FUN_140f75920(&uStack_58,0x141415e14 /* "Btn_%d" */,param_2);
      plVar5 = (longlong *)FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&uStack_58);
      lVar6 = (**(code **)(*param_1 + 0x150))(param_1);
      if (lVar6 != 0) {
        if ((lVar4 != 0) && (plVar5 != (longlong *)0x0)) {
          cVar1 = FUN_140b2f370(lVar6,param_2);
          if (cVar1 == '\0') {
            cVar1 = FUN_140b2f440(lVar6,param_2);
            if (cVar1 == '\0') {
              FUN_14116c880(lVar4,0);
              uVar3 = 0;
            }
            else {
              FUN_14116c880(lVar4,1);
              uVar3 = 1;
            }
          }
          else {
            FUN_14116c880(lVar4,2);
            uVar3 = 1;
          }
          (**(code **)(*plVar5 + 0x70))(plVar5,uVar3);
        }
        cVar1 = FUN_140b2f370(lVar6,param_2);
        if (cVar1 == '\0') {
          uStackX_20 = _DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&uStackX_20,0x14143500c /* "Lvl_%d" */,param_2);
          FUN_1403c39e0(param_1,*puVar7,0);
        }
        else {
          iVar2 = FUN_140b33290(lVar6,param_2);
          uStackX_20 = _DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&uStackX_20,0x14143500c /* "Lvl_%d" */,param_2);
          FUN_1403c39e0(param_1,*puVar7,iVar2 + 1);
        }
        FUN_140f74f30(&uStackX_20);
        if ((plVar5 != (longlong *)0x0) && (*(char *)(plVar5 + 0x15) != '\0')) {
          FUN_140b331b0(lVar6,&uStack_50,param_2);
          FUN_1411780f0(auStack_40);
          uVar3 = FUN_1411782e0(auStack_40,uStack_50);
          FUN_140f776d0(plVar5 + 0x1e,uVar3);
          FUN_141178110(auStack_40);
          FUN_140f77530(&uStack_50);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



/* FUNCTION 1403c53a0 FUN_1403c53a0 */

/* WARNING: Removing unreachable block (ram,0x0001403c5590) */

void FUN_1403c53a0(longlong *param_1,char param_2,char param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar9;
  undefined auStack_30 [16];
  longlong lStack_20;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  FUN_1403c1170();
  *(undefined *)((longlong)param_1 + 0x3c1) = 0;
  (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
  lVar2 = FUN_140d67210();
  uVar5 = *(undefined8 *)(lVar2 + 0x1d68);
  uVar3 = FUN_1411566d0(param_1[0x74],&DAT_141684640);
  lVar2 = FUN_140b04f80(uVar5,uVar3,0);
  if (lVar2 == 0) {
    FUN_1403c1240(param_1);
  }
  plVar4 = (longlong *)thunk_FUN_140f74a80(0x20);
  plVar6 = (longlong *)0x0;
  plVar8 = plVar6;
  if (plVar4 != (longlong *)0x0) {
    FUN_140d55cc0(plVar4);
    *plVar4 = 0x141435068;
    plVar4[3] = (longlong)param_1;
    plVar8 = plVar4;
  }
  uVar5 = FUN_140d55df0();
  FUN_140d55d60(uVar5,plVar8,2000,0,CONCAT44(uVar9,1),1);
  if (param_2 == param_3) {
    return;
  }
  auStack_30 = ZEXT816(0);
  lStack_20 = 0;
  uVar5 = FUN_140892350();
  cVar1 = FUN_140892d30(uVar5,param_3,param_2,param_1[0x79],auStack_30);
  if (cVar1 != '\0') {
    if (param_1[0x7a] == 0) {
      uVar5 = FUN_14115bd20(param_1,0x141435080 /* "Gfx_Point" */);
      lVar2 = thunk_FUN_140f74a80(0x68);
      if (lVar2 != 0) {
        uVar3 = (**(code **)(*param_1 + 0x150))(param_1);
        plVar6 = (longlong *)FUN_1403c09b0(lVar2,uVar5,auStack_30,uVar3,param_1[0x79],500,1000,500);
      }
      param_1[0x7a] = (longlong)plVar6;
      lVar2 = *plVar6;
    }
    else {
      FUN_1403c0dc0(param_1[0x7a],auStack_30);
      plVar6 = (longlong *)param_1[0x7a];
      if ((plVar6[1] != 0) && (*(char *)(plVar6[1] + 0xa8) != '\0')) goto LAB_1403c5578;
      lVar2 = *plVar6;
    }
    (**(code **)(lVar2 + 8))(plVar6);
  }
LAB_1403c5578:
  if (auStack_30._0_8_ != 0) {
    uVar7 = auStack_30._0_8_;
    if (0xfff < (ulonglong)(lStack_20 - auStack_30._0_8_)) {
      if ((auStack_30 & (undefined  [16])0x1f) != (undefined  [16])0x0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar7 = *(ulonglong *)(auStack_30._0_8_ - 8);
      if ((ulonglong)auStack_30._0_8_ <= uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (auStack_30._0_8_ - uVar7 < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < auStack_30._0_8_ - uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(uVar7);
  }
  return;
}



/* FUNCTION 1403c5600 FUN_1403c5600 */

void FUN_1403c5600(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined auStackX_8 [8];
  undefined auStackX_10 [8];
  undefined8 uVar3;
  undefined auStack_20 [24];
  
  uVar3 = 0xfffffffffffffffe;
  lVar1 = FUN_140d67210();
  lVar1 = FUN_140b04f80(*(undefined8 *)(lVar1 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0,param_4,
                        uVar3);
  if (lVar1 != 0) {
    FUN_1411780f0(auStack_20);
    puVar2 = (undefined8 *)FUN_140b33120(lVar1,auStackX_10);
    uVar3 = FUN_1411782e0(auStack_20,*puVar2);
    uVar3 = FUN_140f77400(auStackX_8,uVar3);
    FUN_1403c3e50(param_1,0x141434fc0 /* "Txt_Atribute" */,uVar3);
    FUN_140f77530(auStackX_10);
    FUN_141178110(auStack_20);
  }
  return;
}



/* FUNCTION 1403c56a0 FUN_1403c56a0 */

void FUN_1403c56a0(void)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_140f74a80(0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *(longlong *)lVar1 = lVar1;
  if ((longlong *)(lVar1 + 8) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 8) = lVar1;
  }
  if ((longlong *)(lVar1 + 0x10) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 0x10) = lVar1;
  }
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}



/* FUNCTION 1403c5700 FUN_1403c5700 */

void FUN_1403c5700(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    FUN_1403c5700(param_1,param_2[2]);
    plVar2 = (longlong *)*param_2;
    FUN_140f744e0(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}



/* FUNCTION 1403c57b0 FUN_1403c57b0 */

/* WARNING: Removing unreachable block (ram,0x0001403c5813) */

void FUN_1403c57b0(ulonglong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar3 = FUN_1403c5a00();
  memmove(uVar3,*param_1,param_1[1] - *param_1,param_4,uVar5);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar1 != 0) {
    uVar4 = uVar1;
    if (0xfff < param_1[2] - uVar1) {
      if ((uVar1 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar4 = *(ulonglong *)(uVar1 - 8);
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (uVar1 - uVar4 < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < uVar1 - uVar4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(uVar4);
  }
  param_1[2] = uVar3 + param_2;
  param_1[1] = (uVar2 - uVar1) + uVar3;
  *param_1 = uVar3;
  return;
}



/* FUNCTION 1403c5890 FUN_1403c5890 */

void FUN_1403c5890(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar1 = param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - lVar1)) {
    return;
  }
  lVar2 = *param_1;
  if ((lVar2 - lVar1) - 1U < param_2) {
    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar5 = param_1[2] - lVar2;
  param_2 = (lVar1 - lVar2) + param_2;
  uVar4 = (uVar5 >> 1) + uVar5;
  if (-(uVar5 >> 1) - 1 < uVar5) {
    uVar4 = 0;
  }
  if (uVar4 < param_2) {
    uVar4 = param_2;
  }
  FUN_1403c57b0(param_1,uVar4);
  return;
}



/* FUNCTION 1403c5970 FUN_1403c5970 */

/* WARNING: Removing unreachable block (ram,0x0001403c598e) */

void FUN_1403c5970(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    uVar2 = uVar1;
    if (0xfff < param_1[2] - uVar1) {
      if ((uVar1 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar2 = *(ulonglong *)(uVar1 - 8);
      if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (uVar1 - uVar2 < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < uVar1 - uVar2) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(uVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* FUNCTION 1403c5a00 FUN_1403c5a00 */

/* WARNING: Removing unreachable block (ram,0x0001403c5a16) */

ulonglong FUN_1403c5a00(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (0xfff < param_2) {
      if (param_2 + 0x27 <= param_2) {
        __Xbad_alloc_std__YAXXZ();
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
      lVar3 = thunk_FUN_140f74a80();
      if (lVar3 != 0) {
        uVar2 = lVar3 + 0x27U & 0xffffffffffffffe0;
        *(longlong *)(uVar2 - 8) = lVar3;
        return uVar2;
      }
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    uVar2 = thunk_FUN_140f74a80(param_2);
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  return uVar2;
}



/* FUNCTION 1403c5a70 FUN_1403c5a70 */

void FUN_1403c5a70(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  cVar1 = *(char *)((longlong)*(longlong **)(*param_1 + 8) + 0x19);
  plVar3 = *(longlong **)(*param_1 + 8);
  while (cVar1 == '\0') {
    FUN_1403c5700(param_1,plVar3[2],param_3,param_4,uVar4);
    plVar2 = (longlong *)*plVar3;
    FUN_140f744e0(plVar3);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  *(longlong *)(*param_1 + 8) = *param_1;
  *(longlong *)*param_1 = *param_1;
  *(longlong *)(*param_1 + 0x10) = *param_1;
  param_1[1] = 0;
  return;
}



/* FUNCTION 1403c5af0 FUN_1403c5af0 */

/* WARNING: Removing unreachable block (ram,0x0001403c5afa) */

void FUN_1403c5af0(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  
  uVar1 = param_2;
  if (0xfff < param_3) {
    if ((param_2 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    uVar1 = *(ulonglong *)(param_2 - 8);
    if (param_2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (param_2 - uVar1 < 8) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (0x27 < param_2 - uVar1) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_140f744e0(uVar1);
  return;
}



/* FUNCTION 1403c5b60 FUN_1403c5b60 */

longlong **
FUN_1403c5b60(longlong **param_1,longlong **param_2,longlong **param_3,longlong **param_4)

{
  char cVar1;
  longlong **pplVar2;
  longlong **pplVar3;
  longlong **pplVar4;
  undefined auStackX_8 [8];
  longlong **pplStackX_18;
  
  if ((param_3 == (longlong **)**param_1) && (param_4 == (longlong **)*param_1)) {
    FUN_1403c5a70();
    *param_2 = (longlong *)**param_1;
    return param_2;
  }
  pplStackX_18 = param_3;
  if (param_3 != param_4) {
    do {
      pplVar3 = pplStackX_18;
      if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
        pplVar2 = (longlong **)pplStackX_18[2];
        if (*(char *)((longlong)pplVar2 + 0x19) == '\0') {
          cVar1 = *(char *)((longlong)*pplVar2 + 0x19);
          pplStackX_18 = pplVar2;
          pplVar2 = (longlong **)*pplVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((longlong)*pplVar2 + 0x19);
            pplStackX_18 = pplVar2;
            pplVar2 = (longlong **)*pplVar2;
          }
        }
        else {
          cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
          pplVar4 = (longlong **)pplStackX_18[1];
          pplVar2 = pplStackX_18;
          while ((pplStackX_18 = pplVar4, cVar1 == '\0' && (pplVar2 == (longlong **)pplStackX_18[2])
                 )) {
            cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
            pplVar4 = (longlong **)pplStackX_18[1];
            pplVar2 = pplStackX_18;
          }
        }
      }
      FUN_1403c5c40(param_1,auStackX_8,pplVar3);
      param_3 = pplStackX_18;
    } while (pplStackX_18 != param_4);
  }
  *param_2 = (longlong *)param_3;
  return param_2;
}



/* FUNCTION 1403c5c40 FUN_1403c5c40 */

longlong ** FUN_1403c5c40(longlong *param_1,longlong **param_2,longlong **param_3)

{
  char cVar1;
  undefined uVar2;
  longlong lVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong **pplVar6;
  longlong **pplVar7;
  longlong **pplVar8;
  longlong **pplVar9;
  longlong **pplStackX_18;
  
  pplStackX_18 = param_3;
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    pplStackX_18 = (longlong **)param_3[2];
    if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplStackX_18 + 0x19);
      pplVar8 = (longlong **)*pplStackX_18;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*pplVar8 + 0x19);
        pplStackX_18 = pplVar8;
        pplVar8 = (longlong **)*pplVar8;
      }
    }
    else {
      cVar1 = *(char *)((longlong)param_3[1] + 0x19);
      pplVar9 = (longlong **)param_3[1];
      pplVar8 = param_3;
      while ((pplStackX_18 = pplVar9, cVar1 == '\0' && (pplVar8 == (longlong **)pplStackX_18[2]))) {
        cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
        pplVar9 = (longlong **)pplStackX_18[1];
        pplVar8 = pplStackX_18;
      }
    }
  }
  pplVar8 = (longlong **)*param_3;
  if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
    pplVar9 = pplVar8;
    if ((*(char *)((longlong)param_3[2] + 0x19) == '\0') &&
       (pplVar9 = (longlong **)pplStackX_18[2], pplStackX_18 != param_3)) {
      pplVar8[1] = (longlong *)pplStackX_18;
      *pplStackX_18 = *param_3;
      pplVar8 = pplStackX_18;
      if (pplStackX_18 != (longlong **)param_3[2]) {
        pplVar8 = (longlong **)pplStackX_18[1];
        if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
          pplVar9[1] = (longlong *)pplVar8;
        }
        *pplVar8 = (longlong *)pplVar9;
        pplStackX_18[2] = param_3[2];
        param_3[2][1] = (longlong)pplStackX_18;
      }
      if (*(longlong ***)(*param_1 + 8) == param_3) {
        *(longlong ***)(*param_1 + 8) = pplStackX_18;
      }
      else {
        pplVar7 = (longlong **)param_3[1];
        if ((longlong **)*pplVar7 == param_3) {
          *pplVar7 = (longlong *)pplStackX_18;
        }
        else {
          pplVar7[2] = (longlong *)pplStackX_18;
        }
      }
      pplStackX_18[1] = param_3[1];
      uVar2 = *(undefined *)(pplStackX_18 + 3);
      *(undefined *)(pplStackX_18 + 3) = *(undefined *)(param_3 + 3);
      *(undefined *)(param_3 + 3) = uVar2;
      goto LAB_1403c5e04;
    }
  }
  else {
    pplVar9 = (longlong **)param_3[2];
  }
  pplVar8 = (longlong **)param_3[1];
  if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
    pplVar9[1] = (longlong *)pplVar8;
  }
  if (*(longlong ***)(*param_1 + 8) == param_3) {
    *(longlong ***)(*param_1 + 8) = pplVar9;
  }
  else if ((longlong **)*pplVar8 == param_3) {
    *pplVar8 = (longlong *)pplVar9;
  }
  else {
    pplVar8[2] = (longlong *)pplVar9;
  }
  if (*(longlong ***)(longlong **)*param_1 == param_3) {
    pplVar7 = pplVar8;
    if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
      pplVar4 = (longlong **)*pplVar9;
      pplVar7 = pplVar9;
      while (pplVar6 = pplVar4, cVar1 == '\0') {
        pplVar4 = (longlong **)*pplVar6;
        cVar1 = *(char *)((longlong)pplVar4 + 0x19);
        pplVar7 = pplVar6;
      }
    }
    *(longlong **)*param_1 = (longlong *)pplVar7;
  }
  lVar3 = *param_1;
  if (*(longlong ***)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)pplVar9[2] + 0x19);
      pplVar7 = (longlong **)pplVar9[2];
      pplVar4 = pplVar9;
      while (pplVar6 = pplVar7, cVar1 == '\0') {
        pplVar7 = (longlong **)pplVar6[2];
        cVar1 = *(char *)((longlong)pplVar7 + 0x19);
        pplVar4 = pplVar6;
      }
      *(longlong ***)(lVar3 + 0x10) = pplVar4;
    }
    else {
      *(longlong ***)(lVar3 + 0x10) = pplVar8;
    }
  }
LAB_1403c5e04:
  if (*(char *)(param_3 + 3) == '\x01') {
    if (pplVar9 != *(longlong ***)(*param_1 + 8)) {
      do {
        pplVar7 = pplVar8;
        if (*(char *)(pplVar9 + 3) != '\x01') break;
        pplVar8 = (longlong **)*pplVar7;
        if (pplVar9 == pplVar8) {
          pplVar8 = (longlong **)pplVar7[2];
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            pplVar8 = (longlong **)pplVar7[2];
            *(undefined *)(pplVar7 + 3) = 0;
            pplVar7[2] = *pplVar8;
            if (*(char *)((longlong)*pplVar8 + 0x19) == '\0') {
              (*pplVar8)[1] = (longlong)pplVar7;
            }
            pplVar8[1] = pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong ***)(*param_1 + 8) = pplVar8;
            }
            else {
              pplVar4 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)*pplVar4) {
                *pplVar4 = (longlong *)pplVar8;
              }
              else {
                pplVar4[2] = (longlong *)pplVar8;
              }
            }
            *pplVar8 = (longlong *)pplVar7;
            pplVar7[1] = (longlong *)pplVar8;
            pplVar8 = (longlong **)pplVar7[2];
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(*pplVar8 + 3) != '\x01') || (*(char *)(pplVar8[2] + 3) != '\x01')) {
              if (*(char *)(pplVar8[2] + 3) == '\x01') {
                *(undefined *)(*pplVar8 + 3) = 1;
                *(undefined *)(pplVar8 + 3) = 0;
                FUN_1403c5910(param_1,pplVar8);
                pplVar8 = (longlong **)pplVar7[2];
              }
              *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
              *(undefined *)(pplVar7 + 3) = 1;
              *(undefined *)(pplVar8[2] + 3) = 1;
              FUN_1403c5750(param_1,pplVar7);
              break;
            }
LAB_1403c5f70:
            *(undefined *)(pplVar8 + 3) = 0;
          }
        }
        else {
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            plVar5 = *pplVar7;
            *(undefined *)(pplVar7 + 3) = 0;
            *pplVar7 = (longlong *)plVar5[2];
            if (*(char *)(plVar5[2] + 0x19) == '\0') {
              *(longlong ***)(plVar5[2] + 8) = pplVar7;
            }
            plVar5[1] = (longlong)pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar5;
            }
            else {
              pplVar8 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)pplVar8[2]) {
                pplVar8[2] = plVar5;
              }
              else {
                *pplVar8 = plVar5;
              }
            }
            plVar5[2] = (longlong)pplVar7;
            pplVar7[1] = plVar5;
            pplVar8 = (longlong **)*pplVar7;
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(pplVar8[2] + 3) == '\x01') && (*(char *)(*pplVar8 + 3) == '\x01'))
            goto LAB_1403c5f70;
            if (*(char *)(*pplVar8 + 3) == '\x01') {
              *(undefined *)(pplVar8[2] + 3) = 1;
              *(undefined *)(pplVar8 + 3) = 0;
              FUN_1403c5750(param_1,pplVar8);
              pplVar8 = (longlong **)*pplVar7;
            }
            *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
            *(undefined *)(pplVar7 + 3) = 1;
            *(undefined *)(*pplVar8 + 3) = 1;
            FUN_1403c5910(param_1,pplVar7);
            break;
          }
        }
        pplVar8 = (longlong **)pplVar7[1];
        pplVar9 = pplVar7;
      } while (pplVar7 != *(longlong ***)(*param_1 + 8));
    }
    *(undefined *)(pplVar9 + 3) = 1;
  }
  FUN_140f744e0(param_3);
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  *param_2 = (longlong *)pplStackX_18;
  return param_2;
}



/* FUNCTION 1403c5c54 FUN_1403c5c54 */

void FUN_1403c5c54(longlong *param_1,undefined8 param_2,longlong **param_3)

{
  char cVar1;
  undefined uVar2;
  longlong lVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong **pplVar6;
  longlong **pplVar7;
  longlong **pplVar8;
  longlong **pplVar9;
  longlong **unaff_R15;
  bool in_ZF;
  longlong **in_stack_00000050;
  
  pplVar7 = param_3;
  if (in_ZF) {
    pplVar7 = (longlong **)param_3[2];
    if (*(char *)((longlong)pplVar7 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar7 + 0x19);
      pplVar8 = (longlong **)*pplVar7;
      while (in_stack_00000050 = pplVar7, cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*pplVar8 + 0x19);
        pplVar7 = pplVar8;
        pplVar8 = (longlong **)*pplVar8;
      }
    }
    else {
      cVar1 = *(char *)((longlong)param_3[1] + 0x19);
      pplVar9 = (longlong **)param_3[1];
      pplVar8 = param_3;
      while ((pplVar7 = pplVar9, in_stack_00000050 = pplVar7, cVar1 == '\0' &&
             (pplVar8 == (longlong **)pplVar7[2]))) {
        cVar1 = *(char *)((longlong)pplVar7[1] + 0x19);
        pplVar9 = (longlong **)pplVar7[1];
        pplVar8 = pplVar7;
      }
    }
  }
  pplVar8 = (longlong **)*param_3;
  if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
    pplVar9 = pplVar8;
    if ((*(char *)((longlong)param_3[2] + 0x19) == '\0') &&
       (pplVar9 = (longlong **)pplVar7[2], pplVar7 != param_3)) {
      pplVar8[1] = (longlong *)pplVar7;
      *pplVar7 = *param_3;
      pplVar8 = pplVar7;
      if (pplVar7 != (longlong **)param_3[2]) {
        pplVar8 = (longlong **)pplVar7[1];
        if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
          pplVar9[1] = (longlong *)pplVar8;
        }
        *pplVar8 = (longlong *)pplVar9;
        pplVar7[2] = param_3[2];
        param_3[2][1] = (longlong)pplVar7;
      }
      if (*(longlong ***)(*param_1 + 8) == param_3) {
        *(longlong ***)(*param_1 + 8) = pplVar7;
      }
      else {
        pplVar4 = (longlong **)param_3[1];
        if ((longlong **)*pplVar4 == param_3) {
          *pplVar4 = (longlong *)pplVar7;
        }
        else {
          pplVar4[2] = (longlong *)pplVar7;
        }
      }
      pplVar7[1] = param_3[1];
      uVar2 = *(undefined *)(pplVar7 + 3);
      *(undefined *)(pplVar7 + 3) = *(undefined *)(param_3 + 3);
      *(undefined *)(param_3 + 3) = uVar2;
      goto LAB_1403c5e04;
    }
  }
  else {
    pplVar9 = (longlong **)param_3[2];
  }
  pplVar8 = (longlong **)param_3[1];
  if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
    pplVar9[1] = (longlong *)pplVar8;
  }
  if (*(longlong ***)(*param_1 + 8) == param_3) {
    *(longlong ***)(*param_1 + 8) = pplVar9;
  }
  else if ((longlong **)*pplVar8 == param_3) {
    *pplVar8 = (longlong *)pplVar9;
  }
  else {
    pplVar8[2] = (longlong *)pplVar9;
  }
  if (*(longlong ***)(undefined8 *)*param_1 == param_3) {
    pplVar7 = pplVar8;
    if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
      pplVar4 = (longlong **)*pplVar9;
      pplVar7 = pplVar9;
      while (pplVar6 = pplVar4, cVar1 == '\0') {
        pplVar4 = (longlong **)*pplVar6;
        cVar1 = *(char *)((longlong)pplVar4 + 0x19);
        pplVar7 = pplVar6;
      }
    }
    *(undefined8 *)*param_1 = pplVar7;
  }
  lVar3 = *param_1;
  if (*(longlong ***)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)pplVar9[2] + 0x19);
      pplVar7 = (longlong **)pplVar9[2];
      pplVar4 = pplVar9;
      while (pplVar6 = pplVar7, cVar1 == '\0') {
        pplVar7 = (longlong **)pplVar6[2];
        cVar1 = *(char *)((longlong)pplVar7 + 0x19);
        pplVar4 = pplVar6;
      }
      *(longlong ***)(lVar3 + 0x10) = pplVar4;
    }
    else {
      *(longlong ***)(lVar3 + 0x10) = pplVar8;
    }
  }
LAB_1403c5e04:
  if (*(char *)(param_3 + 3) == '\x01') {
    if (pplVar9 != *(longlong ***)(*param_1 + 8)) {
      do {
        pplVar7 = pplVar8;
        if (*(char *)(pplVar9 + 3) != '\x01') break;
        pplVar8 = (longlong **)*pplVar7;
        if (pplVar9 == pplVar8) {
          pplVar8 = (longlong **)pplVar7[2];
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            pplVar8 = (longlong **)pplVar7[2];
            *(undefined *)(pplVar7 + 3) = 0;
            pplVar7[2] = *pplVar8;
            if (*(char *)((longlong)*pplVar8 + 0x19) == '\0') {
              (*pplVar8)[1] = (longlong)pplVar7;
            }
            pplVar8[1] = pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong ***)(*param_1 + 8) = pplVar8;
            }
            else {
              pplVar4 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)*pplVar4) {
                *pplVar4 = (longlong *)pplVar8;
              }
              else {
                pplVar4[2] = (longlong *)pplVar8;
              }
            }
            *pplVar8 = (longlong *)pplVar7;
            pplVar7[1] = (longlong *)pplVar8;
            pplVar8 = (longlong **)pplVar7[2];
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(*pplVar8 + 3) != '\x01') || (*(char *)(pplVar8[2] + 3) != '\x01')) {
              if (*(char *)(pplVar8[2] + 3) == '\x01') {
                *(undefined *)(*pplVar8 + 3) = 1;
                *(undefined *)(pplVar8 + 3) = 0;
                FUN_1403c5910(param_1,pplVar8);
                pplVar8 = (longlong **)pplVar7[2];
              }
              *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
              *(undefined *)(pplVar7 + 3) = 1;
              *(undefined *)(pplVar8[2] + 3) = 1;
              FUN_1403c5750(param_1,pplVar7);
              break;
            }
LAB_1403c5f70:
            *(undefined *)(pplVar8 + 3) = 0;
          }
        }
        else {
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            plVar5 = *pplVar7;
            *(undefined *)(pplVar7 + 3) = 0;
            *pplVar7 = (longlong *)plVar5[2];
            if (*(char *)(plVar5[2] + 0x19) == '\0') {
              *(longlong ***)(plVar5[2] + 8) = pplVar7;
            }
            plVar5[1] = (longlong)pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar5;
            }
            else {
              pplVar8 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)pplVar8[2]) {
                pplVar8[2] = plVar5;
              }
              else {
                *pplVar8 = plVar5;
              }
            }
            plVar5[2] = (longlong)pplVar7;
            pplVar7[1] = plVar5;
            pplVar8 = (longlong **)*pplVar7;
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(pplVar8[2] + 3) == '\x01') && (*(char *)(*pplVar8 + 3) == '\x01'))
            goto LAB_1403c5f70;
            if (*(char *)(*pplVar8 + 3) == '\x01') {
              *(undefined *)(pplVar8[2] + 3) = 1;
              *(undefined *)(pplVar8 + 3) = 0;
              FUN_1403c5750(param_1,pplVar8);
              pplVar8 = (longlong **)*pplVar7;
            }
            *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
            *(undefined *)(pplVar7 + 3) = 1;
            *(undefined *)(*pplVar8 + 3) = 1;
            FUN_1403c5910(param_1,pplVar7);
            break;
          }
        }
        pplVar8 = (longlong **)pplVar7[1];
        pplVar9 = pplVar7;
      } while (pplVar7 != *(longlong ***)(*param_1 + 8));
    }
    *(undefined *)(pplVar9 + 3) = 1;
  }
  FUN_140f744e0(param_3);
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  *unaff_R15 = (longlong *)in_stack_00000050;
  return;
}



/* FUNCTION 1403c5fee FUN_1403c5fee */

void FUN_1403c5fee(void)

{
  longlong in_RAX;
  longlong unaff_RSI;
  undefined8 *unaff_R15;
  undefined8 in_stack_00000050;
  
  *(longlong *)(unaff_RSI + 8) = in_RAX + -1;
  *unaff_R15 = in_stack_00000050;
  return;
}



/* FUNCTION 140890040 FUN_140890040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140890040(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uStackX_8;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    return;
  }
  uStackX_8 = _DAT_141ae73b8;
  iVar1 = FUN_140968760(*(undefined8 *)(_DAT_141becd78 + 0x38),0x18caa,param_3,param_4,
                        0xfffffffffffffffe);
  FUN_140f77fa0(&uStackX_8,0x1414081f0,iVar1);
  FUN_1403c0270(*(undefined8 *)(param_1 + 0x10),uStackX_8);
  iVar2 = FUN_140968760(*(undefined8 *)(_DAT_141becd78 + 0x38),0x18cab);
  FUN_140f77fa0(&uStackX_8,0x1414081f0,iVar2);
  FUN_1403c0290(*(undefined8 *)(param_1 + 0x10),uStackX_8);
  lVar4 = FUN_140d67210();
  uVar3 = 0;
  if (*(int *)(lVar4 + 0xd20) == 1) {
    uVar5 = 0x18cc0;
  }
  else {
    if (*(int *)(lVar4 + 0xd20) != 2) goto LAB_14089011f;
    uVar5 = 0x18cc1;
  }
  uVar3 = FUN_140968760(*(undefined8 *)(_DAT_141becd78 + 0x38),uVar5);
LAB_14089011f:
  uVar5 = FUN_140d67170();
  uVar5 = FUN_1411674d0(uVar5,0x4654);
  FUN_140f77fa0(&uStackX_8,uVar5,uVar3);
  FUN_1403c0250(*(undefined8 *)(param_1 + 0x10),uStackX_8);
  uVar5 = 1;
  if (iVar1 < iVar2) {
    uVar5 = 2;
  }
  FUN_1403c02b0(*(undefined8 *)(param_1 + 0x10),uVar5);
  if ((iVar1 != 0) || (fVar6 = _DAT_141695578, iVar2 != 0)) {
    fVar6 = (float)(((double)iVar1 * _DAT_141437988) / (double)(iVar2 + iVar1));
  }
  FUN_1403c0370(*(undefined8 *)(param_1 + 0x10),(int)fVar6);
  FUN_140f77530(&uStackX_8);
  return;
}



/* FUNCTION 1408901f0 FUN_1408901f0 */

void FUN_1408901f0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    plVar1 = (longlong *)FUN_140d67170();
    uVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,0x14150d1a0 /* "Win_CampResult" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b59888,0x141b5f2f8,0);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0x20) = 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 2;
  return;
}



/* FUNCTION 140890260 FUN_140890260 */

void FUN_140890260(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar2 = (longlong *)FUN_140d67170();
    uVar3 = (**(code **)(*plVar2 + 0x78))(plVar2,0x14150d188 /* "Win_CampStatistic" */);
    uVar3 = __RTDynamicCast(uVar3,0,0x141b59888,0x141b5f320,0);
    *(undefined8 *)(param_1 + 8) = uVar3;
  }
  cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001408902d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),1,0);
    return;
  }
  return;
}



/* FUNCTION 140890310 FUN_140890310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140890310(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  longlong **pplVar4;
  bool bVar5;
  byte bVar6;
  longlong **pplVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong **pplVar17;
  int iVar18;
  int iVar19;
  undefined auStackX_8 [8];
  uint auStackX_10 [2];
  int iStackX_18;
  int iStackX_20;
  byte bStackX_24;
  short sStackX_26;
  undefined8 uStack_88;
  undefined auStack_80 [8];
  undefined auStack_78 [8];
  undefined auStack_70 [8];
  uint *puStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  uStack_58 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 8) != 0) {
    uStack_88 = _DAT_141ae73b8;
    lVar9 = FUN_14088e8b0();
    FUN_140f77fa0(&uStack_88,0x1414081f0,*(undefined4 *)(lVar9 + 0x2c));
    uVar10 = FUN_140f773b0(auStackX_8,&uStack_88);
    FUN_1403c0730(*(undefined8 *)(param_1 + 8),uVar10);
    lVar9 = FUN_14088e8b0();
    FUN_140f77fa0(&uStack_88,0x1414081f0,*(undefined4 *)(lVar9 + 0x34));
    uVar10 = FUN_140f773b0(auStackX_8,&uStack_88);
    FUN_1403c06b0(*(undefined8 *)(param_1 + 8),uVar10);
    lVar9 = FUN_14088e8b0();
    FUN_140f77fa0(&uStack_88,0x1414081f0,*(undefined4 *)(lVar9 + 0x38));
    uVar10 = FUN_140f773b0(auStackX_8,&uStack_88);
    FUN_1403c06f0(*(undefined8 *)(param_1 + 8),uVar10);
    func_0x0001403c0690(*(undefined8 *)(param_1 + 8));
    uVar10 = FUN_14088e8b0();
    iStackX_18 = func_0x00014088e640(uVar10);
    if (0 < iStackX_18) {
      iVar19 = 1;
      do {
        uVar10 = FUN_14088e8b0();
        func_0x00014088e650(uVar10,iVar19 + -1,&iStackX_20);
        iVar8 = FUN_1409691d0(*(undefined8 *)(_DAT_141becd78 + 0x38),iStackX_20);
        lVar9 = FUN_14088e8b0();
        bVar6 = bStackX_24;
        if (iStackX_20 == *(int *)(lVar9 + 0x30)) {
          lVar9 = FUN_140d67210();
          bVar6 = bStackX_24;
          uVar2 = *(undefined4 *)(lVar9 + 0xd58);
          uVar10 = FUN_140d180c0();
          puVar11 = (undefined8 *)FUN_140d17a50(uVar10,auStack_80,bVar6);
          uVar10 = *(undefined8 *)(_DAT_141becd78 + 0x38);
          lVar9 = FUN_140d67210();
          uVar12 = *(undefined8 *)(lVar9 + 0xd48);
          iVar8 = (int)sStackX_26;
          uVar10 = FUN_140969210(uVar10,uVar2);
          FUN_140f77fa0(&uStack_88,0x14150d1b0,iVar19,uVar12,*puVar11,uVar10,iVar8);
          FUN_140f77530(auStack_80);
        }
        else {
          uVar10 = FUN_140d180c0();
          if (iVar8 == -1) {
            puVar11 = (undefined8 *)FUN_140d17a50(uVar10,auStack_70,bVar6);
            iVar8 = (int)sStackX_26;
            uVar10 = FUN_1409690d0(*(undefined8 *)(_DAT_141becd78 + 0x38),iStackX_20,1);
            FUN_140f77fa0(&uStack_88,0x14147cff0,iVar19,uVar10,*puVar11,0x141688b6c,iVar8);
            FUN_140f77530(auStack_70);
            auStackX_10[0] = (uint)bStackX_24;
            puVar11 = *(undefined8 **)(param_1 + 0x28);
            cVar1 = *(char *)((longlong)(undefined8 *)puVar11[1] + 0x19);
            puVar16 = puVar11;
            puVar15 = (undefined8 *)puVar11[1];
            while (cVar1 == '\0') {
              if (*(int *)(puVar15 + 4) < (int)(uint)bStackX_24) {
                puVar13 = (undefined8 *)puVar15[2];
                puVar15 = puVar16;
              }
              else {
                puVar13 = (undefined8 *)*puVar15;
              }
              puVar16 = puVar15;
              puVar15 = puVar13;
              cVar1 = *(char *)((longlong)puVar13 + 0x19);
            }
            if ((puVar16 == puVar11) || ((int)(uint)bStackX_24 < *(int *)(puVar16 + 4))) {
              puStack_68 = auStackX_10;
              lVar9 = FUN_1403bbda0(param_1 + 0x28,0x14150d088,&puStack_68,auStackX_8);
              FUN_1403bc200(param_1 + 0x28,&puStack_60,puVar16,lVar9 + 0x20,lVar9);
              puVar16 = puStack_60;
            }
            piVar14 = (int *)puVar16[6];
            if ((&iStackX_20 < piVar14) && (piVar3 = (int *)puVar16[5], piVar3 <= &iStackX_20)) {
              if (piVar14 == (int *)puVar16[7]) {
                FUN_1400ec300(puVar16 + 5,1);
              }
              piVar14 = (int *)puVar16[6];
              if (piVar14 != (int *)0x0) {
                iVar8 = *(int *)(puVar16[5] + ((longlong)&iStackX_20 - (longlong)piVar3 >> 2) * 4);
LAB_1408906ae:
                *piVar14 = iVar8;
              }
            }
            else {
              if (piVar14 == (int *)puVar16[7]) {
                FUN_1400ec300(puVar16 + 5,1);
              }
              piVar14 = (int *)puVar16[6];
              iVar8 = iStackX_20;
              if (piVar14 != (int *)0x0) goto LAB_1408906ae;
            }
            puVar16[6] = puVar16[6] + 4;
          }
          else {
            puVar11 = (undefined8 *)FUN_140d17a50(uVar10,auStack_78,bVar6);
            uVar10 = *(undefined8 *)(_DAT_141becd78 + 0x38);
            iVar18 = (int)sStackX_26;
            uVar12 = FUN_140969210(uVar10,iVar8);
            uVar10 = FUN_1409690d0(uVar10,iStackX_20,1);
            FUN_140f77fa0(&uStack_88,0x14147cff0,iVar19,uVar10,*puVar11,uVar12,iVar18);
            FUN_140f77530(auStack_78);
          }
        }
        FUN_1403c0460(*(undefined8 *)(param_1 + 8),uStack_88,0);
        bVar5 = iVar19 < iStackX_18;
        iVar19 = iVar19 + 1;
      } while (bVar5);
    }
    pplVar17 = (longlong **)**(longlong ***)(param_1 + 0x28);
    if (pplVar17 != *(longlong ***)(param_1 + 0x28)) {
      do {
        FUN_14088b030(*(longlong *)(_DAT_141becd78 + 0x40) + 0x1c8,
                      (longlong)pplVar17[6] - (longlong)pplVar17[5] >> 2,pplVar17[5],2,
                      *(undefined4 *)(pplVar17 + 4));
        if (*(char *)((longlong)pplVar17 + 0x19) == '\0') {
          pplVar4 = (longlong **)pplVar17[2];
          if (*(char *)((longlong)pplVar4 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)*pplVar4 + 0x19);
            pplVar17 = pplVar4;
            pplVar4 = (longlong **)*pplVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*pplVar4 + 0x19);
              pplVar17 = pplVar4;
              pplVar4 = (longlong **)*pplVar4;
            }
          }
          else {
            cVar1 = *(char *)((longlong)pplVar17[1] + 0x19);
            pplVar7 = (longlong **)pplVar17[1];
            pplVar4 = pplVar17;
            while ((pplVar17 = pplVar7, cVar1 == '\0' && (pplVar4 == (longlong **)pplVar17[2]))) {
              cVar1 = *(char *)((longlong)pplVar17[1] + 0x19);
              pplVar7 = (longlong **)pplVar17[1];
              pplVar4 = pplVar17;
            }
          }
        }
      } while (pplVar17 != *(longlong ***)(param_1 + 0x28));
    }
    FUN_1403beb50(param_1 + 0x28,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8));
    *(longlong *)(*(longlong *)(param_1 + 0x28) + 8) = *(longlong *)(param_1 + 0x28);
    *(undefined8 *)*(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x10) = *(longlong *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_140f77530(&uStack_88);
  }
  return;
}



/* FUNCTION 1408907d0 FUN_1408907d0 */

void FUN_1408907d0(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))();
    if (cVar1 != '\0') {
      lVar3 = FUN_140b55910();
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(lVar3 + 0x764);
      if (29999 < *(int *)(param_1 + 0x18)) {
        FUN_140890030(param_1);
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
  }
  if (((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) && (0 < *(int *)(param_1 + 0x20))) &&
     (iVar2 = *(int *)(param_1 + 0x20) + -1, *(int *)(param_1 + 0x20) = iVar2, iVar2 < 1)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))();
    if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140890858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),1,0);
      return;
    }
  }
  return;
}



/* FUNCTION 140890870 FUN_140890870 */

void FUN_140890870(undefined8 param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140893130();
  *(undefined2 *)(lVar1 + 0x18) = 0;
  if ((undefined *)(lVar1 + 0x1a) != (undefined *)0x0) {
    *(undefined *)(lVar1 + 0x1a) = *param_2;
  }
  return;
}



/* FUNCTION 1408908b0 FUN_1408908b0 */

void FUN_1408908b0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1408930d0();
  *(undefined2 *)(lVar1 + 0x18) = 0;
  if ((undefined4 *)(lVar1 + 0x20) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)*param_3;
    *(undefined8 *)(lVar1 + 0x58) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined8 *)(lVar1 + 0x38) = 0;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    *(undefined8 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
  }
  return;
}



/* FUNCTION 140890910 FUN_140890910 */

void FUN_140890910(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1408930d0();
  *(undefined2 *)(lVar1 + 0x18) = 0;
  if ((undefined4 *)(lVar1 + 0x20) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)*param_3;
    *(undefined8 *)(lVar1 + 0x58) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined8 *)(lVar1 + 0x38) = 0;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    *(undefined8 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
  }
  return;
}



/* FUNCTION 140890970 FUN_140890970 */

longlong FUN_140890970(longlong param_1,longlong param_2,longlong param_3)

{
  if (param_1 != param_2) {
    param_1 = param_1 - param_3;
    do {
      FUN_140f775f0(param_3,param_1 + param_3);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8 + param_3);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc + param_3);
      param_3 = param_3 + 0x10;
    } while (param_1 + param_3 != param_2);
  }
  return param_3;
}



/* FUNCTION 1408909d0 FUN_1408909d0 */

longlong *
FUN_1408909d0(longlong **param_1,longlong *param_2,char param_3,longlong *param_4,undefined8 param_5
             ,longlong param_6)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong **pplVar7;
  
  plVar5 = param_1[1];
  if ((longlong *)0x2aaaaaaaaaaaaa8 < plVar5) {
    FUN_140893580(param_6 + 0x40);
    FUN_140893580(param_6 + 0x28);
    FUN_140f744e0(param_6);
    plVar5 = (longlong *)__Xlength_error_std__YAXPEBD_Z(0x141689b28 /* "map/set<T> too long" */);
  }
  param_1[1] = (longlong *)((longlong)plVar5 + 1);
  *(longlong **)(param_6 + 8) = param_4;
  if (param_4 == *param_1) {
    (*param_1)[1] = param_6;
    **param_1 = param_6;
    plVar5 = *param_1;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_6;
      if (param_4 == (longlong *)**param_1) {
        **param_1 = param_6;
      }
      goto LAB_140890a72;
    }
    param_4[2] = param_6;
    plVar5 = *param_1;
    if (param_4 != (longlong *)plVar5[2]) goto LAB_140890a72;
  }
  plVar5[2] = param_6;
LAB_140890a72:
  cVar1 = *(char *)(*(longlong *)(param_6 + 8) + 0x18);
  plVar5 = (longlong *)param_6;
  do {
    if (cVar1 != '\0') {
      plVar5 = *param_1;
      *param_2 = param_6;
      *(undefined *)(plVar5[1] + 0x18) = 1;
      return param_2;
    }
    plVar6 = *(longlong **)((longlong)plVar5 + 8);
    lVar2 = *(longlong *)plVar6[1];
    if (plVar6 == (longlong *)lVar2) {
      lVar2 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar2 + 0x18) == '\0') {
        *(undefined *)(plVar6 + 3) = 1;
        *(undefined *)(lVar2 + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
      }
      else {
        if (plVar5 == (longlong *)plVar6[2]) {
          plVar5 = (longlong *)plVar6[2];
          plVar6[2] = *plVar5;
          if (*(char *)(*plVar5 + 0x19) == '\0') {
            *(longlong **)(*plVar5 + 8) = plVar6;
          }
          plVar5[1] = plVar6[1];
          if (plVar6 == (longlong *)(*param_1)[1]) {
            (*param_1)[1] = (longlong)plVar5;
          }
          else {
            pplVar7 = (longlong **)plVar6[1];
            if (plVar6 == *pplVar7) {
              *pplVar7 = plVar5;
            }
            else {
              pplVar7[2] = plVar5;
            }
          }
          *plVar5 = (longlong)plVar6;
          plVar6[1] = (longlong)plVar5;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)*plVar6;
        *plVar6 = (longlong)pplVar7[2];
        if (*(char *)((longlong)pplVar7[2] + 0x19) == '\0') {
          *(longlong **)((longlong)pplVar7[2] + 8) = plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*param_1)[1]) {
          (*param_1)[1] = (longlong)pplVar7;
          pplVar7[2] = plVar6;
        }
        else {
          plVar3 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar3[2]) {
            plVar3[2] = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
          else {
            *plVar3 = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
        }
LAB_140890c6e:
        plVar6[1] = (longlong)pplVar7;
      }
    }
    else {
      if (*(char *)(lVar2 + 0x18) != '\0') {
        if (plVar5 == (longlong *)*plVar6) {
          lVar2 = *plVar6;
          *plVar6 = *(undefined8 *)(lVar2 + 0x10);
          if (*(char *)(*(longlong *)(lVar2 + 0x10) + 0x19) == '\0') {
            *(longlong **)(*(longlong *)(lVar2 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar2 + 8) = plVar6[1];
          if (plVar6 == (longlong *)(*param_1)[1]) {
            (*param_1)[1] = lVar2;
          }
          else {
            plVar5 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar5[2]) {
              plVar5[2] = lVar2;
            }
            else {
              *plVar5 = lVar2;
            }
          }
          *(longlong **)(lVar2 + 0x10) = plVar6;
          plVar6[1] = lVar2;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)plVar6[2];
        plVar6[2] = (longlong)*pplVar7;
        if (*(char *)((longlong)*pplVar7 + 0x19) == '\0') {
          (*pplVar7)[1] = (longlong)plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*param_1)[1]) {
          (*param_1)[1] = (longlong)pplVar7;
        }
        else {
          pplVar4 = (longlong **)plVar6[1];
          if (plVar6 == *pplVar4) {
            *pplVar4 = (longlong *)pplVar7;
          }
          else {
            pplVar4[2] = (longlong *)pplVar7;
          }
        }
        *pplVar7 = plVar6;
        goto LAB_140890c6e;
      }
      *(undefined *)(plVar6 + 3) = 1;
      *(undefined *)(lVar2 + 0x18) = 1;
      *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
      plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
    }
    cVar1 = *(char *)(*(longlong *)((longlong)plVar5 + 8) + 0x18);
  } while( true );
}



/* FUNCTION 1408909ef FUN_1408909ef */

void FUN_1408909ef(undefined8 param_1,undefined8 param_2,char param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong **pplVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *unaff_RBX;
  longlong **pplVar7;
  longlong **in_R10;
  longlong in_stack_00000058;
  
  FUN_140893580(in_stack_00000058 + 0x40);
  FUN_140893580(in_stack_00000058 + 0x28);
  FUN_140f744e0(in_stack_00000058);
  lVar4 = __Xlength_error_std__YAXPEBD_Z(0x141689b28 /* "map/set<T> too long" */);
  in_R10[1] = (longlong *)(lVar4 + 1);
  *(longlong **)(in_stack_00000058 + 8) = param_4;
  if (param_4 == *in_R10) {
    (*in_R10)[1] = in_stack_00000058;
    **in_R10 = in_stack_00000058;
    plVar5 = *in_R10;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = in_stack_00000058;
      if (param_4 == (longlong *)**in_R10) {
        **in_R10 = in_stack_00000058;
      }
      goto LAB_140890a72;
    }
    param_4[2] = in_stack_00000058;
    plVar5 = *in_R10;
    if (param_4 != (longlong *)plVar5[2]) goto LAB_140890a72;
  }
  plVar5[2] = in_stack_00000058;
LAB_140890a72:
  cVar1 = *(char *)(*(longlong *)(in_stack_00000058 + 8) + 0x18);
  plVar5 = (longlong *)in_stack_00000058;
  do {
    if (cVar1 != '\0') {
      plVar5 = *in_R10;
      *unaff_RBX = in_stack_00000058;
      *(undefined *)(plVar5[1] + 0x18) = 1;
      return;
    }
    plVar6 = *(longlong **)((longlong)plVar5 + 8);
    lVar4 = *(longlong *)plVar6[1];
    if (plVar6 == (longlong *)lVar4) {
      lVar4 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar4 + 0x18) == '\0') {
        *(undefined *)(plVar6 + 3) = 1;
        *(undefined *)(lVar4 + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
      }
      else {
        if (plVar5 == (longlong *)plVar6[2]) {
          plVar5 = (longlong *)plVar6[2];
          plVar6[2] = *plVar5;
          if (*(char *)(*plVar5 + 0x19) == '\0') {
            *(longlong **)(*plVar5 + 8) = plVar6;
          }
          plVar5[1] = plVar6[1];
          if (plVar6 == (longlong *)(*in_R10)[1]) {
            (*in_R10)[1] = (longlong)plVar5;
          }
          else {
            pplVar7 = (longlong **)plVar6[1];
            if (plVar6 == *pplVar7) {
              *pplVar7 = plVar5;
            }
            else {
              pplVar7[2] = plVar5;
            }
          }
          *plVar5 = (longlong)plVar6;
          plVar6[1] = (longlong)plVar5;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)*plVar6;
        *plVar6 = (longlong)pplVar7[2];
        if (*(char *)((longlong)pplVar7[2] + 0x19) == '\0') {
          *(longlong **)((longlong)pplVar7[2] + 8) = plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*in_R10)[1]) {
          (*in_R10)[1] = (longlong)pplVar7;
          pplVar7[2] = plVar6;
        }
        else {
          plVar2 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
          else {
            *plVar2 = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
        }
LAB_140890c6e:
        plVar6[1] = (longlong)pplVar7;
      }
    }
    else {
      if (*(char *)(lVar4 + 0x18) != '\0') {
        if (plVar5 == (longlong *)*plVar6) {
          lVar4 = *plVar6;
          *plVar6 = *(undefined8 *)(lVar4 + 0x10);
          if (*(char *)(*(longlong *)(lVar4 + 0x10) + 0x19) == '\0') {
            *(longlong **)(*(longlong *)(lVar4 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar4 + 8) = plVar6[1];
          if (plVar6 == (longlong *)(*in_R10)[1]) {
            (*in_R10)[1] = lVar4;
          }
          else {
            plVar5 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar5[2]) {
              plVar5[2] = lVar4;
            }
            else {
              *plVar5 = lVar4;
            }
          }
          *(longlong **)(lVar4 + 0x10) = plVar6;
          plVar6[1] = lVar4;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)plVar6[2];
        plVar6[2] = (longlong)*pplVar7;
        if (*(char *)((longlong)*pplVar7 + 0x19) == '\0') {
          (*pplVar7)[1] = (longlong)plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*in_R10)[1]) {
          (*in_R10)[1] = (longlong)pplVar7;
        }
        else {
          pplVar3 = (longlong **)plVar6[1];
          if (plVar6 == *pplVar3) {
            *pplVar3 = (longlong *)pplVar7;
          }
          else {
            pplVar3[2] = (longlong *)pplVar7;
          }
        }
        *pplVar7 = plVar6;
        goto LAB_140890c6e;
      }
      *(undefined *)(plVar6 + 3) = 1;
      *(undefined *)(lVar4 + 0x18) = 1;
      *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
      plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
    }
    cVar1 = *(char *)(*(longlong *)((longlong)plVar5 + 8) + 0x18);
  } while( true );
}



/* FUNCTION 140890a25 FUN_140890a25 */

void FUN_140890a25(undefined8 param_1,undefined8 param_2,char param_3,longlong *param_4)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong **pplVar4;
  longlong in_RAX;
  longlong *plVar5;
  longlong *plVar6;
  longlong *unaff_RBX;
  longlong **pplVar7;
  longlong **in_R10;
  longlong in_stack_00000058;
  
  in_R10[1] = (longlong *)(in_RAX + 1);
  *(longlong **)(in_stack_00000058 + 8) = param_4;
  if (param_4 == *in_R10) {
    (*in_R10)[1] = in_stack_00000058;
    **in_R10 = in_stack_00000058;
    plVar5 = *in_R10;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = in_stack_00000058;
      if (param_4 == (longlong *)**in_R10) {
        **in_R10 = in_stack_00000058;
      }
      goto LAB_140890a72;
    }
    param_4[2] = in_stack_00000058;
    plVar5 = *in_R10;
    if (param_4 != (longlong *)plVar5[2]) goto LAB_140890a72;
  }
  plVar5[2] = in_stack_00000058;
LAB_140890a72:
  cVar1 = *(char *)(*(longlong *)(in_stack_00000058 + 8) + 0x18);
  plVar5 = (longlong *)in_stack_00000058;
  do {
    if (cVar1 != '\0') {
      plVar5 = *in_R10;
      *unaff_RBX = in_stack_00000058;
      *(undefined *)(plVar5[1] + 0x18) = 1;
      return;
    }
    plVar6 = *(longlong **)((longlong)plVar5 + 8);
    lVar2 = *(longlong *)plVar6[1];
    if (plVar6 == (longlong *)lVar2) {
      lVar2 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar2 + 0x18) == '\0') {
        *(undefined *)(plVar6 + 3) = 1;
        *(undefined *)(lVar2 + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
      }
      else {
        if (plVar5 == (longlong *)plVar6[2]) {
          plVar5 = (longlong *)plVar6[2];
          plVar6[2] = *plVar5;
          if (*(char *)(*plVar5 + 0x19) == '\0') {
            *(longlong **)(*plVar5 + 8) = plVar6;
          }
          plVar5[1] = plVar6[1];
          if (plVar6 == (longlong *)(*in_R10)[1]) {
            (*in_R10)[1] = (longlong)plVar5;
          }
          else {
            pplVar7 = (longlong **)plVar6[1];
            if (plVar6 == *pplVar7) {
              *pplVar7 = plVar5;
            }
            else {
              pplVar7[2] = plVar5;
            }
          }
          *plVar5 = (longlong)plVar6;
          plVar6[1] = (longlong)plVar5;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)*plVar6;
        *plVar6 = (longlong)pplVar7[2];
        if (*(char *)((longlong)pplVar7[2] + 0x19) == '\0') {
          *(longlong **)((longlong)pplVar7[2] + 8) = plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*in_R10)[1]) {
          (*in_R10)[1] = (longlong)pplVar7;
          pplVar7[2] = plVar6;
        }
        else {
          plVar3 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar3[2]) {
            plVar3[2] = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
          else {
            *plVar3 = (longlong)pplVar7;
            pplVar7[2] = plVar6;
          }
        }
LAB_140890c6e:
        plVar6[1] = (longlong)pplVar7;
      }
    }
    else {
      if (*(char *)(lVar2 + 0x18) != '\0') {
        if (plVar5 == (longlong *)*plVar6) {
          lVar2 = *plVar6;
          *plVar6 = *(undefined8 *)(lVar2 + 0x10);
          if (*(char *)(*(longlong *)(lVar2 + 0x10) + 0x19) == '\0') {
            *(longlong **)(*(longlong *)(lVar2 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar2 + 8) = plVar6[1];
          if (plVar6 == (longlong *)(*in_R10)[1]) {
            (*in_R10)[1] = lVar2;
          }
          else {
            plVar5 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar5[2]) {
              plVar5[2] = lVar2;
            }
            else {
              *plVar5 = lVar2;
            }
          }
          *(longlong **)(lVar2 + 0x10) = plVar6;
          plVar6[1] = lVar2;
          plVar5 = plVar6;
        }
        *(undefined *)(*(longlong *)((longlong)plVar5 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
        pplVar7 = (longlong **)plVar6[2];
        plVar6[2] = (longlong)*pplVar7;
        if (*(char *)((longlong)*pplVar7 + 0x19) == '\0') {
          (*pplVar7)[1] = (longlong)plVar6;
        }
        pplVar7[1] = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)(*in_R10)[1]) {
          (*in_R10)[1] = (longlong)pplVar7;
        }
        else {
          pplVar4 = (longlong **)plVar6[1];
          if (plVar6 == *pplVar4) {
            *pplVar4 = (longlong *)pplVar7;
          }
          else {
            pplVar4[2] = (longlong *)pplVar7;
          }
        }
        *pplVar7 = plVar6;
        goto LAB_140890c6e;
      }
      *(undefined *)(plVar6 + 3) = 1;
      *(undefined *)(lVar2 + 0x18) = 1;
      *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar5 + 8) + 8) + 0x18) = 0;
      plVar5 = *(longlong **)(*(longlong *)((longlong)plVar5 + 8) + 8);
    }
    cVar1 = *(char *)(*(longlong *)((longlong)plVar5 + 8) + 0x18);
  } while( true );
}



/* FUNCTION 140890ca0 FUN_140890ca0 */

longlong *
FUN_140890ca0(longlong **param_1,longlong *param_2,char param_3,longlong *param_4,undefined8 param_5
             )

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong **pplVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong **pplVar9;
  
  if ((longlong *)0x7fffffffffffffd < param_1[1]) {
    __Xlength_error_std__YAXPEBD_Z(0x141689b28 /* "map/set<T> too long" */);
    pcVar5 = (code *)swi(3);
    plVar6 = (longlong *)(*pcVar5)();
    return plVar6;
  }
  lVar7 = FUN_140890870(param_1,param_5);
  param_1[1] = (longlong *)((longlong)param_1[1] + 1);
  *(longlong **)(lVar7 + 8) = param_4;
  if (param_4 == *param_1) {
    (*param_1)[1] = lVar7;
    **param_1 = lVar7;
    (*param_1)[2] = lVar7;
  }
  else if (param_3 == '\0') {
    param_4[2] = lVar7;
    if (param_4 == (longlong *)(*param_1)[2]) {
      (*param_1)[2] = lVar7;
    }
  }
  else {
    *param_4 = lVar7;
    if (param_4 == (longlong *)**param_1) {
      **param_1 = lVar7;
    }
  }
  cVar1 = *(char *)(*(longlong *)(lVar7 + 8) + 0x18);
  plVar6 = (longlong *)lVar7;
  do {
    if (cVar1 != '\0') {
      lVar2 = (*param_1)[1];
      *param_2 = lVar7;
      *(undefined *)(lVar2 + 0x18) = 1;
      return param_2;
    }
    plVar8 = *(longlong **)((longlong)plVar6 + 8);
    lVar2 = *(longlong *)plVar8[1];
    if (plVar8 == (longlong *)lVar2) {
      lVar2 = ((longlong *)plVar8[1])[2];
      if (*(char *)(lVar2 + 0x18) == '\0') {
        *(undefined *)(plVar8 + 3) = 1;
        *(undefined *)(lVar2 + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar6 + 8) + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(*(longlong *)((longlong)plVar6 + 8) + 8);
      }
      else {
        if (plVar6 == (longlong *)plVar8[2]) {
          plVar6 = (longlong *)plVar8[2];
          plVar8[2] = *plVar6;
          if (*(char *)(*plVar6 + 0x19) == '\0') {
            *(longlong **)(*plVar6 + 8) = plVar8;
          }
          plVar6[1] = plVar8[1];
          if (plVar8 == (longlong *)(*param_1)[1]) {
            (*param_1)[1] = (longlong)plVar6;
          }
          else {
            pplVar9 = (longlong **)plVar8[1];
            if (plVar8 == *pplVar9) {
              *pplVar9 = plVar6;
            }
            else {
              pplVar9[2] = plVar6;
            }
          }
          *plVar6 = (longlong)plVar8;
          plVar8[1] = (longlong)plVar6;
          plVar6 = plVar8;
        }
        *(undefined *)(*(longlong *)((longlong)plVar6 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar6 + 8) + 8) + 0x18) = 0;
        plVar8 = *(longlong **)(*(longlong *)((longlong)plVar6 + 8) + 8);
        pplVar9 = (longlong **)*plVar8;
        *plVar8 = (longlong)pplVar9[2];
        if (*(char *)((longlong)pplVar9[2] + 0x19) == '\0') {
          *(longlong **)((longlong)pplVar9[2] + 8) = plVar8;
        }
        pplVar9[1] = (longlong *)plVar8[1];
        if (plVar8 == (longlong *)(*param_1)[1]) {
          (*param_1)[1] = (longlong)pplVar9;
          pplVar9[2] = plVar8;
        }
        else {
          plVar3 = (longlong *)plVar8[1];
          if (plVar8 == (longlong *)plVar3[2]) {
            plVar3[2] = (longlong)pplVar9;
            pplVar9[2] = plVar8;
          }
          else {
            *plVar3 = (longlong)pplVar9;
            pplVar9[2] = plVar8;
          }
        }
LAB_140890f2e:
        plVar8[1] = (longlong)pplVar9;
      }
    }
    else {
      if (*(char *)(lVar2 + 0x18) != '\0') {
        if (plVar6 == (longlong *)*plVar8) {
          lVar2 = *plVar8;
          *plVar8 = *(undefined8 *)(lVar2 + 0x10);
          if (*(char *)(*(longlong *)(lVar2 + 0x10) + 0x19) == '\0') {
            *(longlong **)(*(longlong *)(lVar2 + 0x10) + 8) = plVar8;
          }
          *(longlong *)(lVar2 + 8) = plVar8[1];
          if (plVar8 == (longlong *)(*param_1)[1]) {
            (*param_1)[1] = lVar2;
          }
          else {
            plVar6 = (longlong *)plVar8[1];
            if (plVar8 == (longlong *)plVar6[2]) {
              plVar6[2] = lVar2;
            }
            else {
              *plVar6 = lVar2;
            }
          }
          *(longlong **)(lVar2 + 0x10) = plVar8;
          plVar8[1] = lVar2;
          plVar6 = plVar8;
        }
        *(undefined *)(*(longlong *)((longlong)plVar6 + 8) + 0x18) = 1;
        *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar6 + 8) + 8) + 0x18) = 0;
        plVar8 = *(longlong **)(*(longlong *)((longlong)plVar6 + 8) + 8);
        pplVar9 = (longlong **)plVar8[2];
        plVar8[2] = (longlong)*pplVar9;
        if (*(char *)((longlong)*pplVar9 + 0x19) == '\0') {
          (*pplVar9)[1] = (longlong)plVar8;
        }
        pplVar9[1] = (longlong *)plVar8[1];
        if (plVar8 == (longlong *)(*param_1)[1]) {
          (*param_1)[1] = (longlong)pplVar9;
        }
        else {
          pplVar4 = (longlong **)plVar8[1];
          if (plVar8 == *pplVar4) {
            *pplVar4 = (longlong *)pplVar9;
          }
          else {
            pplVar4[2] = (longlong *)pplVar9;
          }
        }
        *pplVar9 = plVar8;
        goto LAB_140890f2e;
      }
      *(undefined *)(plVar8 + 3) = 1;
      *(undefined *)(lVar2 + 0x18) = 1;
      *(undefined *)(*(longlong *)(*(longlong *)((longlong)plVar6 + 8) + 8) + 0x18) = 0;
      plVar6 = *(longlong **)(*(longlong *)((longlong)plVar6 + 8) + 8);
    }
    cVar1 = *(char *)(*(longlong *)((longlong)plVar6 + 8) + 0x18);
  } while( true );
}



/* FUNCTION 140890f70 FUN_140890f70 */

undefined8 *
FUN_140890f70(longlong *param_1,undefined8 *param_2,longlong **param_3,int *param_4,
             undefined8 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong **pplVar4;
  int iVar5;
  longlong **pplVar6;
  longlong **pplVar7;
  undefined8 *puVar8;
  longlong **pplVar9;
  undefined auStack_20 [24];
  
  if (param_1[1] == 0) {
    FUN_1408909d0(param_1,param_2,1,*param_1,param_4,param_5,0xfffffffffffffffe);
  }
  else {
    pplVar4 = (longlong **)*param_1;
    if (param_3 == (longlong **)*pplVar4) {
      if (*param_4 < *(int *)(param_3 + 4)) {
        FUN_1408909d0(param_1,param_2,1,param_3,param_4,param_5,0xfffffffffffffffe);
        return param_2;
      }
    }
    else if (param_3 == pplVar4) {
      if (*(int *)(pplVar4[2] + 4) < *param_4) {
        FUN_1408909d0(param_1,param_2,0,pplVar4[2],param_4,param_5,0xfffffffffffffffe);
        return param_2;
      }
    }
    else {
      iVar2 = *param_4;
      iVar3 = *(int *)(param_3 + 4);
      iVar5 = iVar3 - iVar2;
      if (iVar2 < iVar3) {
        if (*(char *)((longlong)param_3 + 0x19) == '\0') {
          pplVar9 = (longlong **)*param_3;
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)pplVar9[2] + 0x19);
            pplVar6 = (longlong **)pplVar9[2];
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)pplVar6[2] + 0x19);
              pplVar9 = pplVar6;
              pplVar6 = (longlong **)pplVar6[2];
            }
          }
          else {
            cVar1 = *(char *)((longlong)param_3[1] + 0x19);
            pplVar6 = (longlong **)param_3[1];
            pplVar9 = param_3;
            while ((pplVar7 = pplVar6, cVar1 == '\0' && (pplVar9 == (longlong **)*pplVar7))) {
              cVar1 = *(char *)((longlong)pplVar7[1] + 0x19);
              pplVar6 = (longlong **)pplVar7[1];
              pplVar9 = pplVar7;
            }
            if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
              pplVar9 = pplVar7;
            }
          }
        }
        else {
          pplVar9 = (longlong **)param_3[2];
        }
        if (*(int *)(pplVar9 + 4) < iVar2) {
          if (*(char *)((longlong)pplVar9[2] + 0x19) != '\0') {
            FUN_1408909d0(param_1,param_2,0,pplVar9,param_4,param_5,0xfffffffffffffffe);
            return param_2;
          }
          FUN_1408909d0(param_1,param_2,1,param_3,param_4,param_5,0xfffffffffffffffe);
          return param_2;
        }
        iVar3 = *(int *)(param_3 + 4);
        iVar5 = iVar3 - iVar2;
      }
      if (SBORROW4(iVar3,iVar2) != iVar5 < 0) {
        pplVar9 = param_3;
        if (*(char *)((longlong)param_3 + 0x19) == '\0') {
          pplVar9 = (longlong **)param_3[2];
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
            pplVar6 = (longlong **)*pplVar9;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*pplVar6 + 0x19);
              pplVar9 = pplVar6;
              pplVar6 = (longlong **)*pplVar6;
            }
          }
          else {
            cVar1 = *(char *)((longlong)param_3[1] + 0x19);
            pplVar7 = (longlong **)param_3[1];
            pplVar6 = param_3;
            while ((pplVar9 = pplVar7, cVar1 == '\0' && (pplVar6 == (longlong **)pplVar9[2]))) {
              cVar1 = *(char *)((longlong)pplVar9[1] + 0x19);
              pplVar7 = (longlong **)pplVar9[1];
              pplVar6 = pplVar9;
            }
          }
        }
        if ((pplVar9 == pplVar4) || (iVar2 < *(int *)(pplVar9 + 4))) {
          if (*(char *)((longlong)param_3[2] + 0x19) != '\0') {
            FUN_1408909d0(param_1,param_2,0,param_3,param_4,param_5,0xfffffffffffffffe);
            return param_2;
          }
          FUN_1408909d0(param_1,param_2,1,pplVar9,param_4,param_5,0xfffffffffffffffe);
          return param_2;
        }
      }
    }
    puVar8 = (undefined8 *)FUN_1408911e0(param_1,auStack_20,0,param_4,param_5);
    *param_2 = *puVar8;
  }
  return param_2;
}



/* FUNCTION 1408911e0 FUN_1408911e0 */

undefined8 *
FUN_1408911e0(longlong *param_1,undefined8 *param_2,char param_3,int *param_4,longlong param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined auStack_10 [8];
  
  puVar4 = (undefined8 *)*param_1;
  bVar5 = true;
  puVar6 = puVar4;
  if (*(char *)((longlong)(undefined8 *)puVar4[1] + 0x19) == '\0') {
    puVar3 = (undefined8 *)puVar4[1];
    do {
      puVar6 = puVar3;
      if (param_3 == '\0') {
        bVar5 = *param_4 < *(int *)(puVar6 + 4);
      }
      else {
        bVar5 = *param_4 <= *(int *)(puVar6 + 4);
      }
      if (bVar5 == false) {
        puVar3 = (undefined8 *)puVar6[2];
      }
      else {
        puVar3 = (undefined8 *)*puVar6;
      }
    } while (*(char *)((longlong)puVar3 + 0x19) == '\0');
  }
  puVar3 = puVar6;
  if (bVar5 != false) {
    if (puVar6 == (undefined8 *)*puVar4) {
      puVar4 = (undefined8 *)
               FUN_1408909d0(param_1,auStack_10,1,puVar6,param_4,param_5,0xfffffffffffffffe);
      *param_2 = *puVar4;
      *(undefined *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
      puVar3 = (undefined8 *)*puVar6;
      if (*(char *)((longlong)puVar3 + 0x19) == '\0') {
        cVar1 = *(char *)((longlong)(undefined8 *)puVar3[2] + 0x19);
        puVar4 = (undefined8 *)puVar3[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)((longlong)(undefined8 *)puVar4[2] + 0x19);
          puVar3 = puVar4;
          puVar4 = (undefined8 *)puVar4[2];
        }
      }
      else {
        cVar1 = *(char *)((longlong)(undefined8 *)puVar6[1] + 0x19);
        puVar4 = (undefined8 *)puVar6[1];
        puVar3 = puVar6;
        while ((puVar2 = puVar4, cVar1 == '\0' && (puVar3 == (undefined8 *)*puVar2))) {
          cVar1 = *(char *)((longlong)(undefined8 *)puVar2[1] + 0x19);
          puVar4 = (undefined8 *)puVar2[1];
          puVar3 = puVar2;
        }
        if (*(char *)((longlong)puVar3 + 0x19) == '\0') {
          puVar3 = puVar2;
        }
      }
    }
    else {
      puVar3 = (undefined8 *)puVar6[2];
    }
  }
  if (*(int *)(puVar3 + 4) < *param_4) {
    puVar4 = (undefined8 *)
             FUN_1408909d0(param_1,auStack_10,bVar5,puVar6,param_4,param_5,0xfffffffffffffffe);
    *param_2 = *puVar4;
    *(undefined *)(param_2 + 1) = 1;
  }
  else {
    FUN_140893580(param_5 + 0x40);
    FUN_140893580(param_5 + 0x28);
    FUN_140f744e0(param_5);
    *param_2 = puVar3;
    *(undefined *)(param_2 + 1) = 0;
  }
  return param_2;
}



/* FUNCTION 140891360 FUN_140891360 */

undefined8 *
FUN_140891360(longlong *param_1,undefined8 *param_2,char param_3,byte *param_4,undefined param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined auStackX_8 [8];
  
  puVar3 = (undefined8 *)*param_1;
  bVar5 = true;
  puVar6 = puVar3;
  if (*(char *)((longlong)(undefined8 *)puVar3[1] + 0x19) == '\0') {
    puVar4 = (undefined8 *)puVar3[1];
    do {
      puVar6 = puVar4;
      if (param_3 == '\0') {
        bVar5 = *param_4 < *(byte *)((longlong)puVar6 + 0x1a);
      }
      else {
        bVar5 = *param_4 <= *(byte *)((longlong)puVar6 + 0x1a);
      }
      if (bVar5 == false) {
        puVar4 = (undefined8 *)puVar6[2];
      }
      else {
        puVar4 = (undefined8 *)*puVar6;
      }
    } while (*(char *)((longlong)puVar4 + 0x19) == '\0');
  }
  puVar4 = puVar6;
  if (bVar5 != false) {
    if (puVar6 == (undefined8 *)*puVar3) {
      puVar3 = (undefined8 *)
               FUN_140890ca0(param_1,auStackX_8,1,puVar6,param_4,param_5,0xfffffffffffffffe);
      *param_2 = *puVar3;
      *(undefined *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
      puVar4 = (undefined8 *)*puVar6;
      if (*(char *)((longlong)puVar4 + 0x19) == '\0') {
        cVar1 = *(char *)((longlong)(undefined8 *)puVar4[2] + 0x19);
        puVar3 = (undefined8 *)puVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)((longlong)(undefined8 *)puVar3[2] + 0x19);
          puVar4 = puVar3;
          puVar3 = (undefined8 *)puVar3[2];
        }
      }
      else {
        cVar1 = *(char *)((longlong)(undefined8 *)puVar6[1] + 0x19);
        puVar3 = (undefined8 *)puVar6[1];
        puVar4 = puVar6;
        while ((puVar2 = puVar3, cVar1 == '\0' && (puVar4 == (undefined8 *)*puVar2))) {
          cVar1 = *(char *)((longlong)(undefined8 *)puVar2[1] + 0x19);
          puVar3 = (undefined8 *)puVar2[1];
          puVar4 = puVar2;
        }
        if (*(char *)((longlong)puVar4 + 0x19) == '\0') {
          puVar4 = puVar2;
        }
      }
    }
    else {
      puVar4 = (undefined8 *)puVar6[2];
    }
  }
  if (*(byte *)((longlong)puVar4 + 0x1a) < *param_4) {
    puVar3 = (undefined8 *)
             FUN_140890ca0(param_1,auStackX_8,bVar5,puVar6,param_4,param_5,0xfffffffffffffffe);
    *param_2 = *puVar3;
    *(undefined *)(param_2 + 1) = 1;
  }
  else {
    *param_2 = puVar4;
    *(undefined *)(param_2 + 1) = 0;
  }
  return param_2;
}



/* FUNCTION 1408914c0 FUN_1408914c0 */

longlong FUN_1408914c0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (param_3 != 0) {
      FUN_140f773b0(param_3,param_1);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}



/* FUNCTION 140891530 FUN_140891530 */

longlong FUN_140891530(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (param_3 != 0) {
      FUN_140f77380(param_3,param_1);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}



/* FUNCTION 1408915b0 FUN_1408915b0 */

undefined8 * FUN_1408915b0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_140893070();
  *param_1 = uVar1;
  return param_1;
}



/* FUNCTION 1408915e0 FUN_1408915e0 */

void FUN_1408915e0(longlong param_1)

{
  FUN_140893580(param_1 + 0x18);
  FUN_140893580(param_1);
  return;
}



/* FUNCTION 140891610 FUN_140891610 */

longlong * FUN_140891610(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined uStackX_8;
  
  if (param_1 != param_2) {
    lVar4 = *param_2;
    lVar3 = param_2[1];
    if (lVar4 == lVar3) {
      FUN_140893670(param_1);
    }
    else {
      uVar6 = lVar3 - lVar4 >> 4;
      lVar1 = *param_1;
      uVar5 = param_1[1] - lVar1 >> 4;
      if (uVar5 < uVar6) {
        uStackX_8 = SUB81(param_1,0);
        if ((ulonglong)(param_1[2] - lVar1 >> 4) < uVar6) {
          if (lVar1 != 0) {
            FUN_140893190(param_1,lVar1,param_1[1]);
            FUN_1408936d0(param_1,*param_1,param_1[2] - *param_1 >> 4);
          }
          cVar2 = FUN_140893000(param_1,param_2[1] - *param_2 >> 4);
          if (cVar2 == '\0') {
            return param_1;
          }
          lVar4 = FUN_1408914c0(*param_2,param_2[1],*param_1,param_1,uStackX_8);
          param_1[1] = lVar4;
          return param_1;
        }
        lVar3 = uVar5 * 0x10 + lVar4;
        FUN_140890970(lVar4,lVar3,lVar1);
        lVar4 = FUN_1408914c0(lVar3,param_2[1],param_1[1],param_1,uStackX_8);
      }
      else {
        lVar3 = FUN_140890970(lVar4,lVar3,lVar1);
        lVar4 = param_1[1];
        for (; lVar3 != lVar4; lVar3 = lVar3 + 0x10) {
          FUN_140f77530(lVar3);
        }
        lVar4 = (param_2[1] - *param_2 & 0xfffffffffffffff0U) + *param_1;
      }
      param_1[1] = lVar4;
    }
  }
  return param_1;
}



/* FUNCTION 140891780 FUN_140891780 */

ulonglong FUN_140891780(undefined8 param_1,byte param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  ulonglong in_RAX;
  char acStackX_10 [8];
  undefined auStack_18 [16];
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  if (param_3 != 0) {
    for (cVar1 = *(char *)(param_3 + ((ulonglong)param_2 + 3) * 0x18); cVar1 != '\0';
        cVar1 = *(char *)(param_3 + 0x4c + (longlong)cVar1 * 0x18)) {
      acStackX_10[0] = cVar1;
      FUN_140891360(param_4,auStack_18,0,acStackX_10);
    }
  }
  return (ulonglong)(*(longlong *)(param_4 + 8) != 0);
}



/* FUNCTION 1408917ad FUN_1408917ad */

bool FUN_1408917ad(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  longlong in_RAX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  
  for (cVar1 = *(char *)(param_3 + in_RAX * 0x18); cVar1 != '\0';
      cVar1 = *(char *)(unaff_RSI + 0x4c + (longlong)cVar1 * 0x18)) {
    FUN_140891360();
  }
  return *(longlong *)(unaff_RBP + 8) != 0;
}



/* FUNCTION 1408917c0 FUN_1408917c0 */

bool FUN_1408917c0(void)

{
  longlong unaff_RBP;
  longlong unaff_RSI;
  char unaff_DIL;
  
  do {
    FUN_140891360();
    unaff_DIL = *(char *)(unaff_RSI + 0x4c + (longlong)unaff_DIL * 0x18);
  } while (unaff_DIL != '\0');
  return *(longlong *)(unaff_RBP + 8) != 0;
}



/* FUNCTION 140891805 FUN_140891805 */

bool FUN_140891805(void)

{
  longlong unaff_RBP;
  
  return *(longlong *)(unaff_RBP + 8) != 0;
}



/* FUNCTION 14089180a FUN_14089180a */

bool FUN_14089180a(void)

{
  longlong unaff_RBP;
  
  return *(longlong *)(unaff_RBP + 8) != 0;
}



/* FUNCTION 140891840 FUN_140891840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_140891840(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int aiStackX_18 [4];
  
  lVar3 = FUN_140b55a90();
  lVar3 = FUN_140b04f80(*(undefined8 *)(lVar3 + 0x1d68),param_2,0);
  if (lVar3 != 0) {
    uVar1 = *(undefined8 *)(_DAT_141becd78 + 0x3a0);
    uVar2 = FUN_140b2f3c0(lVar3);
    lVar3 = FUN_140262570(uVar1,uVar2,5,aiStackX_18);
    if ((lVar3 != 0) && (aiStackX_18[0] == 0x147)) {
      return lVar3;
    }
  }
  return 0;
}



/* FUNCTION 1408918b0 FUN_1408918b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1408918b0(undefined8 param_1,undefined4 param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int aiStackX_20 [2];
  
  lVar3 = FUN_140b55a90();
  lVar3 = FUN_140b04f80(*(undefined8 *)(lVar3 + 0x1d68),param_2,0);
  if (lVar3 != 0) {
    uVar1 = *(undefined8 *)(_DAT_141becd78 + 0x3a0);
    uVar2 = FUN_140b2f3c0(lVar3);
    lVar3 = FUN_140262570(uVar1,uVar2,5,aiStackX_20);
    if ((((lVar3 != 0) && (aiStackX_20[0] == 0x147)) &&
        (lVar3 = FUN_140262570(uVar1,*(undefined4 *)(lVar3 + 0x3c + (param_3 & 0xff) * 8),5,
                               aiStackX_20), lVar3 != 0)) && (aiStackX_20[0] == 0x148)) {
      return lVar3;
    }
  }
  return 0;
}



/* FUNCTION 140891950 FUN_140891950 */

undefined8 FUN_140891950(longlong *param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puStackX_8;
  int aiStackX_18 [4];
  int *piStack_40;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  uStack_30 = 0xfffffffffffffffe;
  uVar7 = 0;
  puVar2 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)puVar2[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x19);
  puVar6 = puVar2;
  puVar4 = puVar5;
  while (cVar1 == '\0') {
    if (*(int *)(puVar4 + 4) < param_3) {
      puVar9 = (undefined8 *)puVar4[2];
      puVar4 = puVar6;
    }
    else {
      puVar9 = (undefined8 *)*puVar4;
    }
    puVar6 = puVar4;
    puVar4 = puVar9;
    cVar1 = *(char *)((longlong)puVar9 + 0x19);
  }
  if ((puVar6 == puVar2) || (param_3 < *(int *)(puVar6 + 4))) {
    puVar6 = puVar2;
  }
  aiStackX_18[0] = param_3;
  if (puVar6 != puVar2) {
    cVar1 = *(char *)((longlong)puVar5 + 0x19);
    puVar6 = puVar2;
    while (cVar1 == '\0') {
      if (*(int *)(puVar5 + 4) < param_3) {
        puVar4 = (undefined8 *)puVar5[2];
        puVar5 = puVar6;
      }
      else {
        puVar4 = (undefined8 *)*puVar5;
      }
      puVar6 = puVar5;
      puVar5 = puVar4;
      cVar1 = *(char *)((longlong)puVar4 + 0x19);
    }
    if ((puVar6 == puVar2) || (param_3 < *(int *)(puVar6 + 4))) {
      piStack_40 = aiStackX_18;
      lVar3 = FUN_140890910(param_1,0x14150d214,&piStack_40,&puStackX_8);
      FUN_140890f70(param_1,&puStackX_8,puVar6,lVar3 + 0x20,lVar3);
      puVar6 = puStackX_8;
    }
    uVar8 = uVar7;
    if ((longlong)(puVar6[6] - puVar6[5]) >> 4 != 0) {
      do {
        lVar3 = puVar6[5] + uVar8;
        FUN_140f773b0(&piStack_40,lVar3);
        iStack_38 = *(int *)(lVar3 + 8);
        iStack_34 = *(int *)(lVar3 + 0xc);
        if ((iStack_38 <= param_4) && (param_4 < iStack_34)) {
          FUN_140f773b0(param_2,&piStack_40);
          FUN_140f77530(&piStack_40);
          return param_2;
        }
        FUN_140f77530(&piStack_40);
        uVar7 = uVar7 + 1;
        uVar8 = uVar8 + 0x10;
      } while (uVar7 < (ulonglong)((longlong)(puVar6[6] - puVar6[5]) >> 4));
    }
  }
  FUN_140f77400(param_2,0x141424c58);
  return param_2;
}



/* FUNCTION 140891af0 FUN_140891af0 */

undefined8
FUN_140891af0(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  char cVar1;
  undefined auStackX_18 [16];
  
  auStackX_18[0] = 0;
  cVar1 = FUN_140b55b30(*param_3,auStackX_18,param_3,param_4,0);
  if ((cVar1 != '\0') && (0 < (int)param_3[1])) {
    FUN_140891950(param_1,param_2,auStackX_18[0],param_3[3]);
    return param_2;
  }
  FUN_140f77400(param_2,0x141424c58);
  return param_2;
}



/* FUNCTION 140891ba0 FUN_140891ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_140891ba0(undefined8 param_1,longlong param_2,byte param_3,char *param_4,longlong param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  longlong lVar5;
  float *pfVar6;
  int iVar7;
  undefined auStackX_18 [8];
  
  uVar1 = *(undefined4 *)(param_2 + 0x54 + (ulonglong)param_3 * 0x18);
  iVar2 = *(int *)(param_2 + 0x58 + (ulonglong)param_3 * 0x18);
  lVar5 = FUN_140262570(*(undefined8 *)(_DAT_141becd78 + 0x3a0),uVar1,1,auStackX_18);
  if ((lVar5 != 0) && (cVar3 = FUN_140b55b30(uVar1,param_4), cVar3 != '\0')) {
    FUN_140b08290(param_5);
    iVar7 = 0;
    if (0 < *(int *)(param_5 + 4)) {
      pfVar6 = (float *)(param_5 + 0xc);
      do {
        if ((byte)(*param_4 - 0x3bU) < 2) {
          fVar4 = (float)((int)*pfVar6 * iVar2);
        }
        else {
          fVar4 = (float)(int)((float)iVar2 * *pfVar6);
        }
        *pfVar6 = fVar4;
        iVar7 = iVar7 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar7 < *(int *)(param_5 + 4));
    }
    return 1;
  }
  return 0;
}



/* FUNCTION 140891c70 FUN_140891c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_140891c70(undefined8 param_1,undefined8 *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined auStackX_18 [8];
  undefined auStackX_20 [8];
  undefined8 uStack_50;
  undefined auStack_48 [8];
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  uVar3 = 0;
  *param_2 = _DAT_141ae73b8;
  uVar4 = uVar3;
  if ((param_3[1] - *param_3) / 0x1c != 0) {
    do {
      lVar1 = *param_3;
      uVar2 = FUN_140892350();
      uVar2 = FUN_140891af0(uVar2,auStackX_18,lVar1 + uVar4);
      FUN_140f778b0(param_2,uVar2);
      FUN_140f77530(auStackX_18);
      uVar2 = FUN_140b08480(auStackX_20,*param_3 + uVar4,0);
      FUN_140f778b0(param_2,uVar2);
      FUN_140f77530(auStackX_20);
      uStack_50 = 0x14140b8c8 /* "0e/@" */;
      uVar2 = FUN_140b08f70(auStack_48,*param_3 + uVar4,&uStack_50,0);
      FUN_140f778b0(param_2,uVar2);
      FUN_140f77530(auStack_48);
      FUN_140f77960(param_2,0x14144b998);
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x1c;
    } while (uVar3 < (ulonglong)((param_3[1] - *param_3) / 0x1c));
  }
  return param_2;
}



/* FUNCTION 140891dd0 FUN_140891dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140891dd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                  undefined param_5)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined auStack_b8 [32];
  undefined *puStack_98;
  undefined auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined auStack_68 [8];
  undefined8 uStack_60;
  undefined auStack_58 [32];
  ulonglong uStack_38;
  
  uStack_60 = 0xfffffffffffffffe;
  uStack_38 = _DAT_141b58370 ^ (ulonglong)auStack_b8;
  uStack_70 = 0;
  auStack_88[0] = 0;
  uVar3 = FUN_140892350();
  puStack_98 = auStack_58;
  cVar1 = FUN_140891ba0(uVar3,param_3,param_4,auStack_88);
  if (cVar1 == '\0') {
    FUN_140f77400(param_2,&DAT_14168be40);
  }
  else {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)__tls_index * 8) +
                0x1048) < _DAT_141be8878) {
      FUN_1412b91e4(&DAT_141be8878);
      if (_DAT_141be8878 == -1) {
        FUN_140f77400(0x141be8850,0x1414c8448);
        FUN_140f77400(0x141be8858,0x14150d580);
        FUN_140f77400(0x141be8860,0x1414c8468);
        FUN_140f77400(0x141be8868,0x14150d590);
        FUN_140f77400(0x141be8870,0x14141e8f0);
        FUN_1412b8f64(&UNK_1413e8270);
        FUN_1412b9184(&DAT_141be8878);
      }
    }
    uStack_80 = _DAT_141ae73b8;
    uVar2 = FUN_140892220(param_1,param_3,param_4,param_5);
    if (uVar2 < 5) {
      FUN_140f778b0(&uStack_80,(longlong)(int)uVar2 * 8 + 0x141be8850);
    }
    uVar3 = FUN_140b08480(&uStack_78,auStack_58,0);
    FUN_140f778b0(&uStack_80,uVar3);
    FUN_140f77530(&uStack_78);
    uStack_78 = 0x14140b8c8 /* "0e/@" */;
    uVar3 = FUN_140b08f70(auStack_68,auStack_58,&uStack_78,0);
    FUN_140f778b0(&uStack_80,uVar3);
    FUN_140f77530(auStack_68);
    FUN_140f77380(param_2,&uStack_80);
    FUN_140f77530(&uStack_80);
  }
  FUN_1412b8c40(uStack_38 ^ (ulonglong)auStack_b8);
  return;
}



/* FUNCTION 140891ff0 FUN_140891ff0 */

undefined4 FUN_140891ff0(longlong *param_1,byte param_2,longlong param_3,byte param_4)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte abStackX_18 [16];
  undefined auStack_18 [4];
  uint uStack_14;
  undefined8 *puStack_10;
  
  if (param_3 == 0) {
    return 0;
  }
  if (1 < param_4) {
    return 0;
  }
  abStackX_18[0] = 0;
  cVar2 = FUN_140b55b30(*(undefined4 *)(param_3 + 0x54 + (ulonglong)param_2 * 0x18),abStackX_18);
  if (cVar2 == '\0') {
LAB_14089210e:
    puVar1 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)puVar1[1];
    cVar2 = *(char *)((longlong)puVar7 + 0x19);
    puStack_10 = puVar1;
    puVar6 = puVar7;
    while (cVar2 == '\0') {
      if (*(int *)(puVar6 + 4) < -1) {
        puVar4 = (undefined8 *)puVar6[2];
        puVar6 = puStack_10;
      }
      else {
        puVar4 = (undefined8 *)*puVar6;
      }
      puStack_10 = puVar6;
      puVar6 = puVar4;
      cVar2 = *(char *)((longlong)puVar4 + 0x19);
    }
    if ((puStack_10 == puVar1) || (-1 < *(int *)(puStack_10 + 4))) {
      puStack_10 = puVar1;
    }
    if (puStack_10 == puVar1) {
      return 0;
    }
    uStack_14 = 0xffffffff;
    cVar2 = *(char *)((longlong)puVar7 + 0x19);
    puVar6 = puVar1;
    while (cVar2 == '\0') {
      if (*(int *)(puVar7 + 4) < -1) {
        puVar4 = (undefined8 *)puVar7[2];
        puVar7 = puVar6;
      }
      else {
        puVar4 = (undefined8 *)*puVar7;
      }
      puVar6 = puVar7;
      puVar7 = puVar4;
      cVar2 = *(char *)((longlong)puVar4 + 0x19);
    }
    if ((puVar6 != puVar1) && (*(int *)(puVar6 + 4) < 0)) goto LAB_1408920f6;
    puStack_10 = (undefined8 *)&uStack_14;
    lVar3 = FUN_1408908b0(param_1,0x14150d214,&puStack_10,auStack_18);
  }
  else {
    puVar1 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)puVar1[1];
    cVar2 = *(char *)((longlong)puVar7 + 0x19);
    puVar6 = puVar1;
    puVar4 = puVar7;
    while (cVar2 == '\0') {
      if (*(int *)(puVar4 + 4) < (int)(uint)abStackX_18[0]) {
        puVar5 = (undefined8 *)puVar4[2];
        puVar4 = puVar6;
      }
      else {
        puVar5 = (undefined8 *)*puVar4;
      }
      puVar6 = puVar4;
      puVar4 = puVar5;
      cVar2 = *(char *)((longlong)puVar5 + 0x19);
    }
    uStack_14 = (uint)abStackX_18[0];
    if ((puVar6 == puVar1) || ((int)uStack_14 < *(int *)(puVar6 + 4))) {
      puVar6 = puVar1;
    }
    if (puVar6 == puVar1) goto LAB_14089210e;
    cVar2 = *(char *)((longlong)puVar7 + 0x19);
    puVar6 = puVar1;
    while (cVar2 == '\0') {
      if (*(int *)(puVar7 + 4) < (int)uStack_14) {
        puVar4 = (undefined8 *)puVar7[2];
        puVar7 = puVar6;
      }
      else {
        puVar4 = (undefined8 *)*puVar7;
      }
      puVar6 = puVar7;
      puVar7 = puVar4;
      cVar2 = *(char *)((longlong)puVar4 + 0x19);
    }
    if ((puVar6 != puVar1) && (*(int *)(puVar6 + 4) <= (int)uStack_14)) goto LAB_1408920f6;
    puStack_10 = (undefined8 *)&uStack_14;
    lVar3 = FUN_140890910(param_1,0x14150d214,&puStack_10,auStack_18);
  }
  FUN_140890f70(param_1,&puStack_10,puVar6,lVar3 + 0x20,lVar3);
  puVar6 = puStack_10;
LAB_1408920f6:
  return *(undefined4 *)((longlong)puVar6 + (ulonglong)param_4 * 4 + 0x58);
}



/* FUNCTION 140892350 FUN_140892350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_140892350(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)__tls_index * 8) +
              0x1048) < _DAT_141be8848) {
    FUN_1412b91e4(&DAT_141be8848);
    if (_DAT_141be8848 == -1) {
      FUN_1408915b0(&DAT_141be8838);
      FUN_1412b8f64(&LAB_1413e81f0);
      FUN_1412b9184(&DAT_141be8848);
      return &DAT_141be8838;
    }
  }
  return &DAT_141be8838;
}



/* FUNCTION 1408923d0 FUN_1408923d0 */

ulonglong FUN_1408923d0(undefined8 param_1,byte param_2,byte param_3,longlong param_4)

{
  char cVar1;
  ulonglong in_RAX;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    if (*(uint *)(param_4 + 0x44 + (ulonglong)param_3 * 0x18) != (uint)param_2) {
      cVar1 = FUN_1408923d0(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    return 1;
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140892420 FUN_140892420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140892420(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  int *piVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int *piVar19;
  undefined auStack_4a8 [32];
  ulonglong uStack_488;
  undefined auStack_478 [4];
  int iStack_474;
  int *piStack_470;
  int aiStack_468 [2];
  int iStack_460;
  int iStack_45c;
  int aiStack_458 [2];
  int iStack_450;
  int iStack_44c;
  int *piStack_448;
  undefined auStack_440 [24];
  undefined auStack_428 [8];
  undefined8 uStack_420;
  undefined auStack_418 [8];
  undefined8 uStack_410;
  ulonglong uStack_408;
  undefined auStack_400 [24];
  undefined auStack_3e8 [24];
  undefined8 *puStack_3d0;
  undefined auStack_3c8 [24];
  undefined auStack_3b0 [24];
  undefined8 uStack_398;
  undefined auStack_390 [16];
  int *piStack_380;
  byte bStack_378;
  undefined7 uStack_377;
  int *piStack_370;
  int *piStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined auStack_358 [192];
  undefined auStack_298 [560];
  longlong lStack_68;
  uint uStack_5c;
  ulonglong uStack_48;
  
  uStack_398 = 0xfffffffffffffffe;
  uStack_48 = _DAT_141b58370 ^ (ulonglong)auStack_4a8;
  FUN_140f91400(auStack_298);
  cVar3 = FUN_140f91a20(auStack_298,param_2,0x41);
  if (cVar3 != '\0') {
    FUN_140ddc0c0(auStack_358);
    FUN_140ddf730(auStack_3e8,6);
    uStack_488 = uStack_488 & 0xffffffffffffff00;
    cVar3 = FUN_140ddd8a0(auStack_358,lStack_68,(ulonglong)uStack_5c + lStack_68,auStack_3e8);
    if (cVar3 == '\0') {
      FUN_140f76690(1,0x14150d510 /* "CECCampTokenData::LoadNodePropConfigFromFile, parse %s fail." */,param_2);
    }
    else {
      FUN_140893210(param_1,*(undefined8 *)(*param_1 + 8));
      *(longlong *)(*param_1 + 8) = *param_1;
      *(longlong *)*param_1 = *param_1;
      *(longlong *)(*param_1 + 0x10) = *param_1;
      uVar17 = 0;
      param_1[1] = 0;
      uStack_408 = 0;
      iVar4 = FUN_140de0a90(auStack_3e8);
      if (iVar4 != 0) {
        do {
          uVar16 = 0;
          auStack_390 = ZEXT816(0);
          piStack_380 = (int *)0x0;
          bStack_378 = 0;
          uStack_377 = 0;
          piStack_370 = (int *)0x0;
          piStack_368 = (int *)0x0;
          uVar7 = FUN_140ddfa20(auStack_3e8,uVar17 & 0xffffffff);
          FUN_140ddf510(auStack_400,uVar7);
          uVar7 = FUN_140ddfb70(auStack_400,0x141688974 /* "type" */);
          iStack_474 = FUN_140ddff60(uVar7);
          uVar7 = FUN_140ddfb70(auStack_400,0x14150d550 /* "color1" */);
          FUN_140ddf510(auStack_3b0,uVar7);
          iVar4 = FUN_140de0a90(auStack_3b0);
          if (iVar4 != 0) {
            piVar15 = (int *)auStack_390._8_8_;
            piVar11 = piStack_380;
            piVar19 = (int *)auStack_390._0_8_;
            do {
              uVar7 = FUN_140ddfa20(auStack_3b0,uVar16 & 0xffffffff);
              FUN_140ddf510(auStack_440,uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x141689c60);
              iVar4 = FUN_140ddff60(uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x141689c64 /* "high" */);
              iVar5 = FUN_140ddff60(uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x14150d558);
              uVar7 = FUN_140ddff50(uVar7);
              FUN_140f74ec0(&uStack_420,uVar7);
              FUN_140f78b60(auStack_428,uStack_420);
              FUN_140f773b0(aiStack_468,auStack_428);
              iStack_460 = iVar4;
              iStack_45c = iVar5;
              if ((aiStack_468 < piVar15) && (piVar19 <= aiStack_468)) {
                uVar17 = (longlong)aiStack_468 - (longlong)piVar19;
                if ((piVar15 == piVar11) && ((longlong)piVar11 - (longlong)piVar15 >> 4 == 0)) {
                  lVar14 = (longlong)piVar15 - (longlong)piVar19 >> 4;
                  if (lVar14 == 0xfffffffffffffff) {
                    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
                    pcVar2 = (code *)swi(3);
                    (*pcVar2)();
                    return;
                  }
                  uVar10 = lVar14 + 1;
                  uVar18 = (longlong)piVar11 - (longlong)piVar19 >> 4;
                  uVar9 = (uVar18 >> 1) + uVar18;
                  if (0xfffffffffffffff - (uVar18 >> 1) < uVar18) {
                    uVar9 = 0;
                  }
                  if (uVar9 < uVar10) {
                    uVar9 = uVar10;
                  }
                  FUN_140893450(auStack_390,uVar9);
                  piVar15 = (int *)auStack_390._8_8_;
                  piVar11 = piStack_380;
                  piVar19 = (int *)auStack_390._0_8_;
                }
                lVar14 = (longlong)piVar19 + (uVar17 & 0xfffffffffffffff0);
                piStack_470 = piVar15;
                piStack_448 = piVar15;
                if (piVar15 != (int *)0x0) {
                  FUN_140f773b0(piVar15,lVar14);
                  piVar15[2] = *(int *)(lVar14 + 8);
                  piVar15[3] = *(int *)(lVar14 + 0xc);
                }
              }
              else {
                if ((piVar15 == piVar11) && ((longlong)piVar11 - (longlong)piVar15 >> 4 == 0)) {
                  lVar14 = (longlong)piVar15 - (longlong)piVar19 >> 4;
                  if (lVar14 == 0xfffffffffffffff) {
                    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
                    goto LAB_140892c97;
                  }
                  uVar17 = lVar14 + 1;
                  uVar9 = (longlong)piVar11 - (longlong)piVar19 >> 4;
                  uVar10 = (uVar9 >> 1) + uVar9;
                  if (0xfffffffffffffff - (uVar9 >> 1) < uVar9) {
                    uVar10 = 0;
                  }
                  if (uVar10 < uVar17) {
                    uVar10 = uVar17;
                  }
                  FUN_140893450(auStack_390,uVar10);
                  piVar15 = (int *)auStack_390._8_8_;
                  piVar11 = piStack_380;
                  piVar19 = (int *)auStack_390._0_8_;
                }
                piStack_470 = piVar15;
                piStack_448 = piVar15;
                if (piVar15 != (int *)0x0) {
                  FUN_140f773b0(piVar15,aiStack_468);
                  piVar15[2] = iStack_460;
                  piVar15[3] = iStack_45c;
                }
              }
              piVar15 = piVar15 + 4;
              auStack_390._8_8_ = piVar15;
              FUN_140f77530(aiStack_468);
              FUN_140f77530(auStack_428);
              FUN_140f74f30(&uStack_420);
              FUN_140ddf8c0(auStack_440);
              uVar16 = uVar16 + 1;
              uVar6 = FUN_140de0a90(auStack_3b0);
            } while (uVar16 < uVar6);
          }
          uVar17 = 0;
          uVar7 = FUN_140ddfb70(auStack_400,0x14150d55c /* "color2" */);
          FUN_140ddf510(auStack_3c8,uVar7);
          iVar4 = FUN_140de0a90(auStack_3c8);
          if (iVar4 != 0) {
            piVar15 = (int *)CONCAT71(uStack_377,bStack_378);
            piVar11 = piStack_370;
            piVar19 = piStack_368;
            do {
              uVar7 = FUN_140ddfa20(auStack_3c8,uVar17 & 0xffffffff);
              FUN_140ddf510(auStack_440,uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x141689c60);
              iVar4 = FUN_140ddff60(uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x141689c64 /* "high" */);
              iVar5 = FUN_140ddff60(uVar7);
              uVar7 = FUN_140ddfb70(auStack_440,0x14150d558);
              uVar7 = FUN_140ddff50(uVar7);
              FUN_140f74ec0(&uStack_410,uVar7);
              FUN_140f78b60(auStack_418,uStack_410);
              FUN_140f773b0(aiStack_458,auStack_418);
              iStack_450 = iVar4;
              iStack_44c = iVar5;
              if ((aiStack_458 < piVar11) && (piVar15 <= aiStack_458)) {
                uVar16 = (longlong)aiStack_458 - (longlong)piVar15;
                if ((piVar11 == piVar19) && ((longlong)piVar19 - (longlong)piVar11 >> 4 == 0)) {
                  lVar14 = (longlong)piVar11 - (longlong)piVar15 >> 4;
                  if (lVar14 == 0xfffffffffffffff) {
LAB_140892c97:
                    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
                    pcVar2 = (code *)swi(3);
                    (*pcVar2)();
                    return;
                  }
                  uVar9 = lVar14 + 1;
                  uVar18 = (longlong)piVar19 - (longlong)piVar15 >> 4;
                  uVar10 = (uVar18 >> 1) + uVar18;
                  if (0xfffffffffffffff - (uVar18 >> 1) < uVar18) {
                    uVar10 = 0;
                  }
                  if (uVar10 < uVar9) {
                    uVar10 = uVar9;
                  }
                  FUN_140893450(&bStack_378,uVar10);
                  piVar15 = (int *)CONCAT71(uStack_377,bStack_378);
                  piVar11 = piStack_370;
                  piVar19 = piStack_368;
                }
                lVar14 = (longlong)piVar15 + (uVar16 & 0xfffffffffffffff0);
                piStack_470 = piVar11;
                piStack_448 = piVar11;
                if (piVar11 != (int *)0x0) {
                  FUN_140f773b0(piVar11,lVar14);
                  piVar11[2] = *(int *)(lVar14 + 8);
                  piVar11[3] = *(int *)(lVar14 + 0xc);
                }
              }
              else {
                if ((piVar11 == piVar19) && ((longlong)piVar19 - (longlong)piVar11 >> 4 == 0)) {
                  lVar14 = (longlong)piVar11 - (longlong)piVar15 >> 4;
                  if (lVar14 == 0xfffffffffffffff) {
                    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
                    goto LAB_140892cb3;
                  }
                  uVar10 = lVar14 + 1;
                  uVar9 = (longlong)piVar19 - (longlong)piVar15 >> 4;
                  uVar16 = (uVar9 >> 1) + uVar9;
                  if (0xfffffffffffffff - (uVar9 >> 1) < uVar9) {
                    uVar16 = 0;
                  }
                  if (uVar16 < uVar10) {
                    uVar16 = uVar10;
                  }
                  FUN_140893450(&bStack_378,uVar16);
                  piVar15 = (int *)CONCAT71(uStack_377,bStack_378);
                  piVar11 = piStack_370;
                  piVar19 = piStack_368;
                }
                piStack_470 = piVar11;
                piStack_448 = piVar11;
                if (piVar11 != (int *)0x0) {
                  FUN_140f773b0(piVar11,aiStack_458);
                  piVar11[2] = iStack_450;
                  piVar11[3] = iStack_44c;
                }
              }
              piVar11 = piVar11 + 4;
              piStack_370 = piVar11;
              FUN_140f77530(aiStack_458);
              FUN_140f77530(auStack_418);
              FUN_140f74f30(&uStack_410);
              FUN_140ddf8c0(auStack_440);
              uVar17 = uVar17 + 1;
              uVar6 = FUN_140de0a90(auStack_3c8);
            } while (uVar17 < uVar6);
          }
          uVar7 = FUN_140ddfb70(auStack_400,0x14150d568 /* "open_img" */);
          uStack_360 = FUN_140ddff60(uVar7);
          uVar7 = FUN_140ddfb70(auStack_400,0x14150d578 /* "act_img" */);
          uStack_35c = FUN_140ddff60(uVar7);
          puVar1 = (undefined8 *)*param_1;
          cVar3 = *(char *)((longlong)(undefined8 *)puVar1[1] + 0x19);
          puVar13 = puVar1;
          puVar12 = (undefined8 *)puVar1[1];
          while (cVar3 == '\0') {
            if (*(int *)(puVar12 + 4) < iStack_474) {
              puVar8 = (undefined8 *)puVar12[2];
              puVar12 = puVar13;
            }
            else {
              puVar8 = (undefined8 *)*puVar12;
            }
            puVar13 = puVar12;
            puVar12 = puVar8;
            cVar3 = *(char *)((longlong)puVar8 + 0x19);
          }
          if ((puVar13 == puVar1) || (iStack_474 < *(int *)(puVar13 + 4))) {
            piStack_470 = &iStack_474;
            uStack_488 = FUN_140890910(param_1,0x14150d214,&piStack_470,auStack_478);
            FUN_140890f70(param_1,&puStack_3d0,puVar13,uStack_488 + 0x20);
            puVar13 = puStack_3d0;
          }
          FUN_140891610(puVar13 + 5,auStack_390);
          FUN_140891610(puVar13 + 8,&bStack_378);
          *(undefined4 *)(puVar13 + 0xb) = uStack_360;
          *(undefined4 *)((longlong)puVar13 + 0x5c) = uStack_35c;
          FUN_140ddf8c0(auStack_3c8);
          FUN_140ddf8c0(auStack_3b0);
          FUN_140ddf8c0(auStack_400);
          piVar19 = piStack_370;
          piVar15 = (int *)CONCAT71(uStack_377,bStack_378);
          piVar11 = piVar15;
          if (piVar15 != (int *)0x0) {
            for (; piVar11 != piVar19; piVar11 = piVar11 + 4) {
              FUN_140f77530(piVar11);
            }
            uVar17 = (longlong)piStack_368 - (longlong)piVar15 >> 4;
            if (0xfffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            piVar11 = piVar15;
            if (0xfff < uVar17 << 4) {
              if ((bStack_378 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              piVar11 = *(int **)(piVar15 + -2);
              if (piVar15 <= piVar11) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              if ((ulonglong)((longlong)piVar15 - (longlong)piVar11) < 8) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              if (0x27 < (ulonglong)((longlong)piVar15 - (longlong)piVar11)) {
LAB_140892cb3:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_140f744e0(piVar11);
            bStack_378 = 0;
            uStack_377 = 0;
            piStack_370 = (int *)0x0;
            piStack_368 = (int *)0x0;
          }
          FUN_140893580(auStack_390);
          uVar17 = uStack_408 + 1;
          uStack_408 = uVar17;
          uVar6 = FUN_140de0a90(auStack_3e8);
        } while (uVar17 < uVar6);
      }
      FUN_140f914c0(auStack_298);
    }
    FUN_140ddf8c0(auStack_3e8);
    FUN_1402dd470(auStack_358);
  }
  FUN_140f91450(auStack_298);
  FUN_1412b8c40(uStack_48 ^ (ulonglong)auStack_4a8);
  return;
}



/* FUNCTION 140892d30 FUN_140892d30 */

undefined8
FUN_140892d30(undefined8 param_1,byte param_2,byte param_3,longlong param_4,byte **param_5)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  byte *pbVar4;
  byte abStackX_18 [8];
  
  if (param_3 == 0) {
    return 0;
  }
  uVar3 = (ulonglong)param_2;
  abStackX_18[0] = param_2;
  if (param_2 != 0) {
    do {
      bVar2 = (byte)uVar3;
      if (bVar2 == param_3) goto LAB_140892e0c;
      pbVar1 = param_5[1];
      if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
        }
      }
      else {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = bVar2;
        }
      }
      param_5[1] = param_5[1] + 1;
      abStackX_18[0] = *(byte *)(param_4 + 0x44 + uVar3 * 0x18);
      uVar3 = (ulonglong)abStackX_18[0];
    } while (abStackX_18[0] != 0);
  }
  bVar2 = abStackX_18[0];
  if (abStackX_18[0] == param_3) {
LAB_140892e0c:
    pbVar1 = param_5[1];
    if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
      }
    }
    else {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = bVar2;
      }
    }
    param_5[1] = param_5[1] + 1;
  }
  else {
    param_5[1] = *param_5;
    abStackX_18[0] = param_3;
    do {
      bVar2 = abStackX_18[0];
      if (param_2 == abStackX_18[0]) goto LAB_140892f45;
      pbVar1 = param_5[1];
      if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
        }
      }
      else {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = bVar2;
        }
      }
      param_5[1] = param_5[1] + 1;
      abStackX_18[0] = *(byte *)(param_4 + 0x44 + (ulonglong)bVar2 * 0x18);
    } while (abStackX_18[0] != 0);
    if (param_2 != 0) {
      param_5[1] = *param_5;
      return 0;
    }
LAB_140892f45:
    bVar2 = abStackX_18[0];
    pbVar1 = param_5[1];
    if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
      }
    }
    else {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = bVar2;
      }
    }
    param_5[1] = param_5[1] + 1;
    pbVar1 = param_5[1];
    pbVar4 = *param_5;
    if (pbVar4 != pbVar1) {
      do {
        pbVar1 = pbVar1 + -1;
        if (pbVar4 == pbVar1) {
          return 1;
        }
        bVar2 = *pbVar4;
        *pbVar4 = *pbVar1;
        pbVar4 = pbVar4 + 1;
        *pbVar1 = bVar2;
      } while (pbVar4 != pbVar1);
    }
  }
  return 1;
}



/* FUNCTION 140892d4c FUN_140892d4c */

undefined8 FUN_140892d4c(undefined8 param_1,byte param_2)

{
  undefined uVar1;
  byte bVar2;
  undefined *puVar3;
  byte unaff_BPL;
  byte unaff_SIL;
  undefined *puVar4;
  longlong unaff_R15;
  byte bStack0000000000000050;
  ulonglong *in_stack_00000060;
  
  bStack0000000000000050 = param_2;
  if (param_2 != 0) {
    do {
      bVar2 = bStack0000000000000050;
      if (bStack0000000000000050 == unaff_SIL) goto LAB_140892e0c;
      puVar3 = (undefined *)in_stack_00000060[1];
      if ((&stack0x00000050 < puVar3) &&
         (puVar4 = (undefined *)*in_stack_00000060, puVar4 <= &stack0x00000050)) {
        if (puVar3 == (undefined *)in_stack_00000060[2]) {
          FUN_1403c5890(in_stack_00000060,1);
        }
        if ((undefined *)in_stack_00000060[1] != (undefined *)0x0) {
          *(undefined *)in_stack_00000060[1] =
               (&stack0x00000050)[*in_stack_00000060 - (longlong)puVar4];
        }
      }
      else {
        if (puVar3 == (undefined *)in_stack_00000060[2]) {
          FUN_1403c5890(in_stack_00000060,1);
        }
        if ((byte *)in_stack_00000060[1] != (byte *)0x0) {
          *(byte *)in_stack_00000060[1] = bVar2;
        }
      }
      in_stack_00000060[1] = in_stack_00000060[1] + 1;
      bStack0000000000000050 = *(byte *)(unaff_R15 + 0x44 + (ulonglong)bVar2 * 0x18);
    } while (bStack0000000000000050 != 0);
  }
  if (bStack0000000000000050 == unaff_SIL) {
LAB_140892e0c:
    bVar2 = bStack0000000000000050;
    puVar3 = (undefined *)in_stack_00000060[1];
    if ((&stack0x00000050 < puVar3) &&
       (puVar4 = (undefined *)*in_stack_00000060, puVar4 <= &stack0x00000050)) {
      if (puVar3 == (undefined *)in_stack_00000060[2]) {
        FUN_1403c5890(in_stack_00000060,1);
      }
      if ((undefined *)in_stack_00000060[1] != (undefined *)0x0) {
        *(undefined *)in_stack_00000060[1] =
             (&stack0x00000050)[*in_stack_00000060 - (longlong)puVar4];
      }
    }
    else {
      if (puVar3 == (undefined *)in_stack_00000060[2]) {
        FUN_1403c5890(in_stack_00000060,1);
      }
      if ((byte *)in_stack_00000060[1] != (byte *)0x0) {
        *(byte *)in_stack_00000060[1] = bVar2;
      }
    }
    in_stack_00000060[1] = in_stack_00000060[1] + 1;
  }
  else {
    in_stack_00000060[1] = *in_stack_00000060;
    bStack0000000000000050 = unaff_SIL;
    do {
      bVar2 = bStack0000000000000050;
      if (unaff_BPL == bStack0000000000000050) goto LAB_140892f45;
      puVar3 = (undefined *)in_stack_00000060[1];
      if ((&stack0x00000050 < puVar3) &&
         (puVar4 = (undefined *)*in_stack_00000060, puVar4 <= &stack0x00000050)) {
        if (puVar3 == (undefined *)in_stack_00000060[2]) {
          FUN_1403c5890(in_stack_00000060,1);
        }
        if ((undefined *)in_stack_00000060[1] != (undefined *)0x0) {
          *(undefined *)in_stack_00000060[1] =
               (&stack0x00000050)[*in_stack_00000060 - (longlong)puVar4];
        }
      }
      else {
        if (puVar3 == (undefined *)in_stack_00000060[2]) {
          FUN_1403c5890(in_stack_00000060,1);
        }
        if ((byte *)in_stack_00000060[1] != (byte *)0x0) {
          *(byte *)in_stack_00000060[1] = bVar2;
        }
      }
      in_stack_00000060[1] = in_stack_00000060[1] + 1;
      bStack0000000000000050 = *(byte *)(unaff_R15 + 0x44 + (ulonglong)bVar2 * 0x18);
    } while (bStack0000000000000050 != 0);
    if (unaff_BPL != 0) {
      in_stack_00000060[1] = *in_stack_00000060;
      return 0;
    }
LAB_140892f45:
    bVar2 = bStack0000000000000050;
    puVar3 = (undefined *)in_stack_00000060[1];
    if ((&stack0x00000050 < puVar3) &&
       (puVar4 = (undefined *)*in_stack_00000060, puVar4 <= &stack0x00000050)) {
      if (puVar3 == (undefined *)in_stack_00000060[2]) {
        FUN_1403c5890(in_stack_00000060,1);
      }
      if ((undefined *)in_stack_00000060[1] != (undefined *)0x0) {
        *(undefined *)in_stack_00000060[1] =
             (&stack0x00000050)[*in_stack_00000060 - (longlong)puVar4];
      }
    }
    else {
      if (puVar3 == (undefined *)in_stack_00000060[2]) {
        FUN_1403c5890(in_stack_00000060,1);
      }
      if ((byte *)in_stack_00000060[1] != (byte *)0x0) {
        *(byte *)in_stack_00000060[1] = bVar2;
      }
    }
    in_stack_00000060[1] = in_stack_00000060[1] + 1;
    puVar3 = (undefined *)in_stack_00000060[1];
    puVar4 = (undefined *)*in_stack_00000060;
    if (puVar4 != puVar3) {
      do {
        puVar3 = puVar3 + -1;
        if (puVar4 == puVar3) {
          return 1;
        }
        uVar1 = *puVar4;
        *puVar4 = *puVar3;
        puVar4 = puVar4 + 1;
        *puVar3 = uVar1;
      } while (puVar4 != puVar3);
    }
  }
  return 1;
}



/* FUNCTION 140892e93 FUN_140892e93 */

undefined8 FUN_140892e93(void)

{
  undefined uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulonglong *unaff_RBX;
  byte unaff_BPL;
  byte unaff_SIL;
  undefined *puVar5;
  longlong unaff_R15;
  byte bStack0000000000000050;
  
  unaff_RBX[1] = *unaff_RBX;
  bStack0000000000000050 = unaff_SIL;
  do {
    bVar2 = bStack0000000000000050;
    if (unaff_BPL == bStack0000000000000050) goto LAB_140892f45;
    puVar4 = (undefined *)unaff_RBX[1];
    if ((&stack0x00000050 < puVar4) &&
       (puVar5 = (undefined *)*unaff_RBX, puVar5 <= &stack0x00000050)) {
      if (puVar4 == (undefined *)unaff_RBX[2]) {
        FUN_1403c5890();
      }
      if ((undefined *)unaff_RBX[1] != (undefined *)0x0) {
        *(undefined *)unaff_RBX[1] = (&stack0x00000050)[*unaff_RBX - (longlong)puVar5];
      }
    }
    else {
      if (puVar4 == (undefined *)unaff_RBX[2]) {
        FUN_1403c5890();
      }
      if ((byte *)unaff_RBX[1] != (byte *)0x0) {
        *(byte *)unaff_RBX[1] = bVar2;
      }
    }
    unaff_RBX[1] = unaff_RBX[1] + 1;
    bStack0000000000000050 = *(byte *)(unaff_R15 + 0x44 + (ulonglong)bVar2 * 0x18);
  } while (bStack0000000000000050 != 0);
  if (unaff_BPL == 0) {
LAB_140892f45:
    bVar2 = bStack0000000000000050;
    puVar4 = (undefined *)unaff_RBX[1];
    if ((&stack0x00000050 < puVar4) &&
       (puVar5 = (undefined *)*unaff_RBX, puVar5 <= &stack0x00000050)) {
      if (puVar4 == (undefined *)unaff_RBX[2]) {
        FUN_1403c5890();
      }
      if ((undefined *)unaff_RBX[1] != (undefined *)0x0) {
        *(undefined *)unaff_RBX[1] = (&stack0x00000050)[*unaff_RBX - (longlong)puVar5];
      }
    }
    else {
      if (puVar4 == (undefined *)unaff_RBX[2]) {
        FUN_1403c5890();
      }
      if ((byte *)unaff_RBX[1] != (byte *)0x0) {
        *(byte *)unaff_RBX[1] = bVar2;
      }
    }
    unaff_RBX[1] = unaff_RBX[1] + 1;
    puVar4 = (undefined *)unaff_RBX[1];
    puVar5 = (undefined *)*unaff_RBX;
    if (puVar5 != puVar4) {
      do {
        puVar4 = puVar4 + -1;
        if (puVar5 == puVar4) break;
        uVar1 = *puVar5;
        *puVar5 = *puVar4;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar1;
      } while (puVar5 != puVar4);
    }
    uVar3 = 1;
  }
  else {
    unaff_RBX[1] = *unaff_RBX;
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION 140892fe7 FUN_140892fe7 */

undefined FUN_140892fe7(void)

{
  return 0;
}



/* FUNCTION 140893000 FUN_140893000 */

undefined8 FUN_140893000(longlong *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xfffffffffffffff < param_2) {
      __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    lVar3 = FUN_1408935f0();
    *param_1 = lVar3;
    param_1[1] = lVar3;
    uVar2 = 1;
    param_1[2] = param_2 * 0x10 + *param_1;
  }
  return uVar2;
}



/* FUNCTION 140893070 FUN_140893070 */

void FUN_140893070(void)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_140f74a80(0x60);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *(longlong *)lVar1 = lVar1;
  if ((longlong *)(lVar1 + 8) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 8) = lVar1;
  }
  if ((longlong *)(lVar1 + 0x10) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 0x10) = lVar1;
  }
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}



/* FUNCTION 1408930d0 FUN_1408930d0 */

undefined8 * FUN_1408930d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x60);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *puVar1 = *param_1;
  if (puVar1 + 1 != (undefined8 *)0x0) {
    puVar1[1] = *param_1;
  }
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_1;
  }
  return puVar1;
}



/* FUNCTION 140893130 FUN_140893130 */

undefined8 * FUN_140893130(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x20);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *puVar1 = *param_1;
  if (puVar1 + 1 != (undefined8 *)0x0) {
    puVar1[1] = *param_1;
  }
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_1;
  }
  return puVar1;
}



/* FUNCTION 140893190 FUN_140893190 */

void FUN_140893190(undefined8 param_1,longlong param_2,longlong param_3)

{
  if (param_2 != param_3) {
    do {
      FUN_140f77530(param_2);
      param_2 = param_2 + 0x10;
    } while (param_2 != param_3);
  }
  return;
}



/* FUNCTION 1408931d0 FUN_1408931d0 */

void FUN_1408931d0(undefined8 param_1,longlong param_2)

{
  FUN_140893580(param_2 + 0x40);
  FUN_140893580(param_2 + 0x28);
  FUN_140f744e0(param_2);
  return;
}



/* FUNCTION 140893210 FUN_140893210 */

void FUN_140893210(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  do {
    if (cVar1 != '\0') {
      return;
    }
    FUN_140893210(param_1,param_2[2]);
    lVar7 = param_2[8];
    plVar2 = (longlong *)*param_2;
    if (lVar7 != 0) {
      lVar3 = param_2[9];
      for (; lVar7 != lVar3; lVar7 = lVar7 + 0x10) {
        FUN_140f77530(lVar7);
      }
      uVar4 = param_2[8];
      uVar5 = (longlong)(param_2[10] - uVar4) >> 4;
      if (0xfffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar6 = uVar4;
      if (0xfff < uVar5 << 4) {
        if ((uVar4 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar6 = *(ulonglong *)(uVar4 - 8);
        if (uVar4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar4 - uVar6 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar4 - uVar6) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar6);
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
    }
    lVar7 = param_2[5];
    if (lVar7 != 0) {
      lVar3 = param_2[6];
      for (; lVar7 != lVar3; lVar7 = lVar7 + 0x10) {
        FUN_140f77530(lVar7);
      }
      uVar4 = param_2[5];
      uVar5 = (longlong)(param_2[7] - uVar4) >> 4;
      if (0xfffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar6 = uVar4;
      if (0xfff < uVar5 << 4) {
        if ((uVar4 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar6 = *(ulonglong *)(uVar4 - 8);
        if (uVar4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar4 - uVar6 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar4 - uVar6) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar6);
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    FUN_140f744e0(param_2);
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
    param_2 = plVar2;
  } while( true );
}



/* FUNCTION 140893232 FUN_140893232 */

void FUN_140893232(void)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 in_RAX;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *unaff_RBP;
  longlong *unaff_RDI;
  undefined8 in_stack_00000030;
  
  do {
    FUN_140893210(in_RAX,unaff_RBP[2]);
    lVar5 = *(longlong *)((longlong)unaff_RDI + 0x40);
    unaff_RBP = (longlong *)*unaff_RBP;
    if (lVar5 != 0) {
      lVar1 = *(longlong *)((longlong)unaff_RDI + 0x48);
      for (; lVar5 != lVar1; lVar5 = lVar5 + 0x10) {
        FUN_140f77530(lVar5);
      }
      uVar2 = *(ulonglong *)((longlong)unaff_RDI + 0x40);
      uVar3 = (longlong)(*(longlong *)((longlong)unaff_RDI + 0x50) - uVar2) >> 4;
      if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar4 = uVar2;
      if (0xfff < uVar3 << 4) {
        if ((uVar2 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar4 = *(ulonglong *)(uVar2 - 8);
        if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar2 - uVar4 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar2 - uVar4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar4);
      *(undefined8 *)((longlong)unaff_RDI + 0x40) = 0;
      *(undefined8 *)((longlong)unaff_RDI + 0x48) = 0;
      *(undefined8 *)((longlong)unaff_RDI + 0x50) = 0;
    }
    lVar5 = *(longlong *)((longlong)unaff_RDI + 0x28);
    if (lVar5 != 0) {
      lVar1 = *(longlong *)((longlong)unaff_RDI + 0x30);
      for (; lVar5 != lVar1; lVar5 = lVar5 + 0x10) {
        FUN_140f77530(lVar5);
      }
      uVar2 = *(ulonglong *)((longlong)unaff_RDI + 0x28);
      uVar3 = (longlong)(*(longlong *)((longlong)unaff_RDI + 0x38) - uVar2) >> 4;
      if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar4 = uVar2;
      if (0xfff < uVar3 << 4) {
        if ((uVar2 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar4 = *(ulonglong *)(uVar2 - 8);
        if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar2 - uVar4 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar2 - uVar4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar4);
      *(undefined8 *)((longlong)unaff_RDI + 0x28) = 0;
      *(undefined8 *)((longlong)unaff_RDI + 0x30) = 0;
      *(undefined8 *)((longlong)unaff_RDI + 0x38) = 0;
    }
    FUN_140f744e0(unaff_RDI);
    in_RAX = in_stack_00000030;
    unaff_RDI = unaff_RBP;
    if (*(char *)((longlong)unaff_RBP + 0x19) != '\0') {
      return;
    }
  } while( true );
}



/* FUNCTION 1408933e1 FUN_1408933e1 */

void FUN_1408933e1(void)

{
  return;
}



/* FUNCTION 140893450 FUN_140893450 */

void FUN_140893450(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined uStackX_8;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = FUN_1408935f0();
  uStackX_8 = SUB81(param_1,0);
  FUN_140891530(*param_1,param_1[1],lVar2,param_1,0,uStackX_8,uVar5);
  lVar1 = param_1[1];
  lVar3 = *param_1;
  uVar4 = lVar1 - lVar3;
  if (lVar3 != 0) {
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x10) {
      FUN_140f77530(lVar3);
    }
    FUN_1408936d0(param_1,*param_1,param_1[2] - *param_1 >> 4);
  }
  param_1[2] = param_2 * 0x10 + lVar2;
  param_1[1] = (uVar4 & 0xfffffffffffffff0) + lVar2;
  *param_1 = lVar2;
  return;
}



/* FUNCTION 140893580 FUN_140893580 */

void FUN_140893580(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x10) {
      FUN_140f77530(lVar2);
    }
    FUN_1408936d0(param_1,*param_1,param_1[2] - *param_1 >> 4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* FUNCTION 140893595 FUN_140893595 */

void FUN_140893595(longlong param_1)

{
  longlong lVar1;
  longlong unaff_RBX;
  undefined8 *unaff_RSI;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (unaff_RBX != lVar1) {
    do {
      FUN_140f77530(unaff_RBX);
      unaff_RBX = unaff_RBX + 0x10;
    } while (unaff_RBX != lVar1);
  }
  FUN_1408936d0();
  *unaff_RSI = 0;
  unaff_RSI[1] = 0;
  unaff_RSI[2] = 0;
  return;
}



/* FUNCTION 1408935dc FUN_1408935dc */

void FUN_1408935dc(void)

{
  return;
}



/* FUNCTION 1408935f0 FUN_1408935f0 */

ulonglong FUN_1408935f0(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (0xfffffffffffffff < param_2) {
      __Xbad_alloc_std__YAXXZ();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    param_2 = param_2 * 0x10;
    if (0xfff < param_2) {
      if (param_2 + 0x27 <= param_2) {
        __Xbad_alloc_std__YAXXZ();
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
      lVar3 = thunk_FUN_140f74a80();
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar2 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar2 - 8) = lVar3;
      return uVar2;
    }
    uVar2 = thunk_FUN_140f74a80(param_2);
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  return uVar2;
}



/* FUNCTION 140893670 FUN_140893670 */

void FUN_140893670(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_140f77530(lVar2);
      lVar2 = lVar2 + 0x10;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}



/* FUNCTION 1408936d0 FUN_1408936d0 */

void FUN_1408936d0(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  
  if (0xfffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  uVar1 = param_2;
  if (0xfff < param_3 << 4) {
    if ((param_2 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    uVar1 = *(ulonglong *)(param_2 - 8);
    if (param_2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (param_2 - uVar1 < 8) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (0x27 < param_2 - uVar1) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_140f744e0(uVar1);
  return;
}



/* FUNCTION 140893740 FUN_140893740 */

longlong **
FUN_140893740(longlong **param_1,longlong **param_2,longlong **param_3,longlong **param_4)

{
  char cVar1;
  longlong **pplVar2;
  longlong **pplVar3;
  longlong **pplVar4;
  undefined auStackX_8 [8];
  longlong **pplStackX_18;
  
  pplVar2 = (longlong **)*param_1;
  if ((param_3 == (longlong **)*pplVar2) && (param_4 == pplVar2)) {
    FUN_140893210(param_1,pplVar2[1],param_3,param_4,0xfffffffffffffffe);
    (*param_1)[1] = (longlong)*param_1;
    **param_1 = (longlong)*param_1;
    (*param_1)[2] = (longlong)*param_1;
    param_1[1] = (longlong *)0x0;
    *param_2 = (longlong *)**param_1;
  }
  else {
    pplStackX_18 = param_3;
    if (param_3 != param_4) {
      do {
        pplVar2 = pplStackX_18;
        if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
          pplVar3 = (longlong **)pplStackX_18[2];
          if (*(char *)((longlong)pplVar3 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)*pplVar3 + 0x19);
            pplStackX_18 = pplVar3;
            pplVar3 = (longlong **)*pplVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*pplVar3 + 0x19);
              pplStackX_18 = pplVar3;
              pplVar3 = (longlong **)*pplVar3;
            }
          }
          else {
            cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
            pplVar4 = (longlong **)pplStackX_18[1];
            pplVar3 = pplStackX_18;
            while ((pplStackX_18 = pplVar4, cVar1 == '\0' &&
                   (pplVar3 == (longlong **)pplStackX_18[2]))) {
              cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
              pplVar4 = (longlong **)pplStackX_18[1];
              pplVar3 = pplStackX_18;
            }
          }
        }
        FUN_140893830(param_1,auStackX_8,pplVar2);
        param_3 = pplStackX_18;
      } while (pplStackX_18 != param_4);
    }
    *param_2 = (longlong *)param_3;
  }
  return param_2;
}



/* FUNCTION 140893830 FUN_140893830 */

longlong ** FUN_140893830(longlong *param_1,longlong **param_2,longlong **param_3)

{
  char cVar1;
  undefined uVar2;
  longlong lVar3;
  longlong **pplVar4;
  longlong **pplVar5;
  ulonglong uVar6;
  longlong **pplVar7;
  longlong **pplVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong **pplVar11;
  longlong **pplStackX_18;
  
  pplStackX_18 = param_3;
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    pplStackX_18 = (longlong **)param_3[2];
    if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplStackX_18 + 0x19);
      pplVar8 = (longlong **)*pplStackX_18;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*pplVar8 + 0x19);
        pplStackX_18 = pplVar8;
        pplVar8 = (longlong **)*pplVar8;
      }
    }
    else {
      cVar1 = *(char *)((longlong)param_3[1] + 0x19);
      pplVar11 = (longlong **)param_3[1];
      pplVar8 = param_3;
      while ((pplStackX_18 = pplVar11, cVar1 == '\0' && (pplVar8 == (longlong **)pplStackX_18[2])))
      {
        cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
        pplVar11 = (longlong **)pplStackX_18[1];
        pplVar8 = pplStackX_18;
      }
    }
  }
  pplVar8 = (longlong **)*param_3;
  if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
    pplVar11 = pplVar8;
    if ((*(char *)((longlong)param_3[2] + 0x19) == '\0') &&
       (pplVar11 = (longlong **)pplStackX_18[2], pplStackX_18 != param_3)) {
      pplVar8[1] = (longlong *)pplStackX_18;
      *pplStackX_18 = *param_3;
      pplVar8 = pplStackX_18;
      if (pplStackX_18 != (longlong **)param_3[2]) {
        pplVar8 = (longlong **)pplStackX_18[1];
        if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
          pplVar11[1] = (longlong *)pplVar8;
        }
        *pplVar8 = (longlong *)pplVar11;
        pplStackX_18[2] = param_3[2];
        param_3[2][1] = (longlong)pplStackX_18;
      }
      if (*(longlong ***)(*param_1 + 8) == param_3) {
        *(longlong ***)(*param_1 + 8) = pplStackX_18;
      }
      else {
        pplVar7 = (longlong **)param_3[1];
        if ((longlong **)*pplVar7 == param_3) {
          *pplVar7 = (longlong *)pplStackX_18;
        }
        else {
          pplVar7[2] = (longlong *)pplStackX_18;
        }
      }
      pplStackX_18[1] = param_3[1];
      uVar2 = *(undefined *)(pplStackX_18 + 3);
      *(undefined *)(pplStackX_18 + 3) = *(undefined *)(param_3 + 3);
      *(undefined *)(param_3 + 3) = uVar2;
      goto LAB_1408939f2;
    }
  }
  else {
    pplVar11 = (longlong **)param_3[2];
  }
  pplVar8 = (longlong **)param_3[1];
  if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
    pplVar11[1] = (longlong *)pplVar8;
  }
  if (*(longlong ***)(*param_1 + 8) == param_3) {
    *(longlong ***)(*param_1 + 8) = pplVar11;
  }
  else if ((longlong **)*pplVar8 == param_3) {
    *pplVar8 = (longlong *)pplVar11;
  }
  else {
    pplVar8[2] = (longlong *)pplVar11;
  }
  if (*(longlong ***)(longlong **)*param_1 == param_3) {
    pplVar7 = pplVar8;
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar11 + 0x19);
      pplVar4 = (longlong **)*pplVar11;
      pplVar7 = pplVar11;
      while (pplVar5 = pplVar4, cVar1 == '\0') {
        pplVar4 = (longlong **)*pplVar5;
        cVar1 = *(char *)((longlong)pplVar4 + 0x19);
        pplVar7 = pplVar5;
      }
    }
    *(longlong **)*param_1 = (longlong *)pplVar7;
  }
  lVar3 = *param_1;
  if (*(longlong ***)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)pplVar11[2] + 0x19);
      pplVar7 = (longlong **)pplVar11[2];
      pplVar4 = pplVar11;
      while (pplVar5 = pplVar7, cVar1 == '\0') {
        pplVar7 = (longlong **)pplVar5[2];
        cVar1 = *(char *)((longlong)pplVar7 + 0x19);
        pplVar4 = pplVar5;
      }
      *(longlong ***)(lVar3 + 0x10) = pplVar4;
    }
    else {
      *(longlong ***)(lVar3 + 0x10) = pplVar8;
    }
  }
LAB_1408939f2:
  if (*(char *)(param_3 + 3) == '\x01') {
    if (pplVar11 != *(longlong ***)(*param_1 + 8)) {
      do {
        pplVar7 = pplVar8;
        if (*(char *)(pplVar11 + 3) != '\x01') break;
        pplVar8 = (longlong **)*pplVar7;
        if (pplVar11 == pplVar8) {
          pplVar8 = (longlong **)pplVar7[2];
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            pplVar8 = (longlong **)pplVar7[2];
            *(undefined *)(pplVar7 + 3) = 0;
            pplVar7[2] = *pplVar8;
            if (*(char *)((longlong)*pplVar8 + 0x19) == '\0') {
              (*pplVar8)[1] = (longlong)pplVar7;
            }
            pplVar8[1] = pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong ***)(*param_1 + 8) = pplVar8;
            }
            else {
              pplVar4 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)*pplVar4) {
                *pplVar4 = (longlong *)pplVar8;
              }
              else {
                pplVar4[2] = (longlong *)pplVar8;
              }
            }
            *pplVar8 = (longlong *)pplVar7;
            pplVar7[1] = (longlong *)pplVar8;
            pplVar8 = (longlong **)pplVar7[2];
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(*pplVar8 + 3) != '\x01') || (*(char *)(pplVar8[2] + 3) != '\x01')) {
              if (*(char *)(pplVar8[2] + 3) == '\x01') {
                *(undefined *)(*pplVar8 + 3) = 1;
                *(undefined *)(pplVar8 + 3) = 0;
                FUN_140893520(param_1,pplVar8);
                pplVar8 = (longlong **)pplVar7[2];
              }
              *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
              *(undefined *)(pplVar7 + 3) = 1;
              *(undefined *)(pplVar8[2] + 3) = 1;
              FUN_1408933f0(param_1,pplVar7);
              break;
            }
LAB_140893b60:
            *(undefined *)(pplVar8 + 3) = 0;
          }
        }
        else {
          if (*(char *)(pplVar8 + 3) == '\0') {
            *(undefined *)(pplVar8 + 3) = 1;
            plVar10 = *pplVar7;
            *(undefined *)(pplVar7 + 3) = 0;
            *pplVar7 = (longlong *)plVar10[2];
            if (*(char *)(plVar10[2] + 0x19) == '\0') {
              *(longlong ***)(plVar10[2] + 8) = pplVar7;
            }
            plVar10[1] = (longlong)pplVar7[1];
            if (pplVar7 == *(longlong ***)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar10;
            }
            else {
              pplVar8 = (longlong **)pplVar7[1];
              if (pplVar7 == (longlong **)pplVar8[2]) {
                pplVar8[2] = plVar10;
              }
              else {
                *pplVar8 = plVar10;
              }
            }
            plVar10[2] = (longlong)pplVar7;
            pplVar7[1] = plVar10;
            pplVar8 = (longlong **)*pplVar7;
          }
          if (*(char *)((longlong)pplVar8 + 0x19) == '\0') {
            if ((*(char *)(pplVar8[2] + 3) == '\x01') && (*(char *)(*pplVar8 + 3) == '\x01'))
            goto LAB_140893b60;
            if (*(char *)(*pplVar8 + 3) == '\x01') {
              *(undefined *)(pplVar8[2] + 3) = 1;
              *(undefined *)(pplVar8 + 3) = 0;
              FUN_1408933f0(param_1,pplVar8);
              pplVar8 = (longlong **)*pplVar7;
            }
            *(undefined *)(pplVar8 + 3) = *(undefined *)(pplVar7 + 3);
            *(undefined *)(pplVar7 + 3) = 1;
            *(undefined *)(*pplVar8 + 3) = 1;
            FUN_140893520(param_1,pplVar7);
            break;
          }
        }
        pplVar8 = (longlong **)pplVar7[1];
        pplVar11 = pplVar7;
      } while (pplVar7 != *(longlong ***)(*param_1 + 8));
    }
    *(undefined *)(pplVar11 + 3) = 1;
  }
  plVar10 = param_3[8];
  if (plVar10 != (longlong *)0x0) {
    plVar9 = param_3[9];
    for (; plVar10 != plVar9; plVar10 = plVar10 + 2) {
      FUN_140f77530(plVar10);
    }
    plVar10 = param_3[8];
    uVar6 = (longlong)param_3[10] - (longlong)plVar10 >> 4;
    if (0xfffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    plVar9 = plVar10;
    if (0xfff < uVar6 << 4) {
      if (((ulonglong)plVar10 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      plVar9 = (longlong *)plVar10[-1];
      if (plVar10 <= plVar9) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if ((ulonglong)((longlong)plVar10 - (longlong)plVar9) < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < (ulonglong)((longlong)plVar10 - (longlong)plVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(plVar9);
    param_3[8] = (longlong *)0x0;
    param_3[9] = (longlong *)0x0;
    param_3[10] = (longlong *)0x0;
  }
  plVar10 = param_3[5];
  if (plVar10 != (longlong *)0x0) {
    plVar9 = param_3[6];
    for (; plVar10 != plVar9; plVar10 = plVar10 + 2) {
      FUN_140f77530(plVar10);
    }
    plVar10 = param_3[5];
    uVar6 = (longlong)param_3[7] - (longlong)plVar10 >> 4;
    if (0xfffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    plVar9 = plVar10;
    if (0xfff < uVar6 << 4) {
      if (((ulonglong)plVar10 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      plVar9 = (longlong *)plVar10[-1];
      if (plVar10 <= plVar9) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if ((ulonglong)((longlong)plVar10 - (longlong)plVar9) < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < (ulonglong)((longlong)plVar10 - (longlong)plVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(plVar9);
    param_3[5] = (longlong *)0x0;
    param_3[6] = (longlong *)0x0;
    param_3[7] = (longlong *)0x0;
  }
  FUN_140f744e0(param_3);
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  *param_2 = (longlong *)pplStackX_18;
  return param_2;
}



/* FUNCTION 140893d80 FUN_140893d80 */

undefined8 * FUN_140893d80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = 0x1414fb988;
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x50);
  }
  return param_1;
}



/* FUNCTION 140893db0 FUN_140893db0 */

void FUN_140893db0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  
  if ((((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
       (cVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar3 != '\0')) &&
      (*(longlong **)(param_1 + 0x18) != (longlong *)0x0)) &&
     (cVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x80))(), cVar3 != '\0')) {
    if (((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
        (cVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar3 != '\0')) &&
       ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0 &&
        ((cVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar3 != '\0' &&
         (*(char *)(param_1 + 0x4c) == '\x02')))))) {
      uVar4 = FUN_140d67170();
      FUN_141169360(uVar4,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),0);
      uVar4 = FUN_140d67170();
      FUN_141169360(uVar4,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8),0);
      lVar1 = *(longlong *)(param_1 + 0x28);
      if (lVar1 != 0) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(param_1 + 0x10));
      }
      lVar1 = *(longlong *)(param_1 + 0x20);
      if (lVar1 != 0) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(param_1 + 0x30));
      }
      lVar1 = *(longlong *)(param_1 + 0x18);
      if ((lVar1 != 0) && (lVar2 = *(longlong *)(param_1 + 0x28), lVar2 != 0)) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,lVar2);
      }
    }
    if ((((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
         (cVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar3 != '\0')) &&
        (*(longlong **)(param_1 + 0x28) != (longlong *)0x0)) &&
       ((cVar3 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar3 != '\0' &&
        (*(char *)(param_1 + 0x4c) == '\x01')))) {
      uVar4 = FUN_140d67170();
      FUN_141169360(uVar4,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),0);
      uVar4 = FUN_140d67170();
      FUN_141169360(uVar4,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 8),0);
      lVar1 = *(longlong *)(param_1 + 0x10);
      if (lVar1 != 0) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(param_1 + 0x28));
      }
      lVar1 = *(longlong *)(param_1 + 0x30);
      if (lVar1 != 0) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(param_1 + 0x20));
      }
      lVar1 = *(longlong *)(param_1 + 0x18);
      if ((lVar1 != 0) && (lVar2 = *(longlong *)(param_1 + 0x10), lVar2 != 0)) {
        uVar4 = FUN_140d67170();
        FUN_1411692c0(uVar4,lVar1,lVar2);
      }
    }
  }
  return;
}



/* FUNCTION 140893df9 FUN_140893df9 */

void FUN_140893df9(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong unaff_RBX;
  
  if ((((param_1 != (longlong *)0x0) && (cVar3 = (**(code **)(*param_1 + 0x80))(), cVar3 != '\0'))
      && (*(longlong **)(unaff_RBX + 0x10) != (longlong *)0x0)) &&
     ((cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x10) + 0x80))(), cVar3 != '\0' &&
      (*(char *)(unaff_RBX + 0x4c) == '\x02')))) {
    uVar4 = FUN_140d67170();
    FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 8),*(undefined8 *)(unaff_RBX + 0x10),0);
    uVar4 = FUN_140d67170();
    FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 0x30),*(undefined8 *)(unaff_RBX + 8),0);
    lVar1 = *(longlong *)(unaff_RBX + 0x28);
    if (lVar1 != 0) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x10));
    }
    lVar1 = *(longlong *)(unaff_RBX + 0x20);
    if (lVar1 != 0) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x30));
    }
    lVar1 = *(longlong *)(unaff_RBX + 0x18);
    if ((lVar1 != 0) && (lVar2 = *(longlong *)(unaff_RBX + 0x28), lVar2 != 0)) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,lVar2);
    }
  }
  if ((((*(longlong **)(unaff_RBX + 0x20) != (longlong *)0x0) &&
       (cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x20) + 0x80))(), cVar3 != '\0')) &&
      (*(longlong **)(unaff_RBX + 0x28) != (longlong *)0x0)) &&
     ((cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x28) + 0x80))(), cVar3 != '\0' &&
      (*(char *)(unaff_RBX + 0x4c) == '\x01')))) {
    uVar4 = FUN_140d67170();
    FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 8),*(undefined8 *)(unaff_RBX + 0x28),0);
    uVar4 = FUN_140d67170();
    FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 0x20),*(undefined8 *)(unaff_RBX + 8),0);
    lVar1 = *(longlong *)(unaff_RBX + 0x10);
    if (lVar1 != 0) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x28));
    }
    lVar1 = *(longlong *)(unaff_RBX + 0x30);
    if (lVar1 != 0) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x20));
    }
    lVar1 = *(longlong *)(unaff_RBX + 0x18);
    if ((lVar1 != 0) && (lVar2 = *(longlong *)(unaff_RBX + 0x10), lVar2 != 0)) {
      uVar4 = FUN_140d67170();
      FUN_1411692c0(uVar4,lVar1,lVar2);
    }
  }
  return;
}



/* FUNCTION 140893eb3 FUN_140893eb3 */

void FUN_140893eb3(void)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong unaff_RBX;
  
  if (*(longlong *)(unaff_RBX + 0x28) != 0) {
    uVar4 = FUN_140d67170();
    FUN_1411692c0(uVar4);
  }
  if (*(longlong **)(unaff_RBX + 0x20) != (longlong *)0x0) {
    cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x20) + 0x80))();
    if ((cVar3 != '\0') && (*(longlong **)(unaff_RBX + 0x28) != (longlong *)0x0)) {
      cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x28) + 0x80))();
      if ((cVar3 != '\0') && (*(char *)(unaff_RBX + 0x4c) == '\x01')) {
        uVar4 = FUN_140d67170();
        FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 8),*(undefined8 *)(unaff_RBX + 0x28),0);
        uVar4 = FUN_140d67170();
        FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 0x20),*(undefined8 *)(unaff_RBX + 8),0);
        lVar1 = *(longlong *)(unaff_RBX + 0x10);
        if (lVar1 != 0) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x28));
        }
        lVar1 = *(longlong *)(unaff_RBX + 0x30);
        if (lVar1 != 0) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x20));
        }
        lVar1 = *(longlong *)(unaff_RBX + 0x18);
        if ((lVar1 != 0) && (lVar2 = *(longlong *)(unaff_RBX + 0x10), lVar2 != 0)) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,lVar2);
        }
      }
    }
  }
  return;
}



/* FUNCTION 140893ed9 FUN_140893ed9 */

void FUN_140893ed9(void)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong unaff_RBX;
  
  if (*(longlong **)(unaff_RBX + 0x20) != (longlong *)0x0) {
    cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x20) + 0x80))();
    if ((cVar3 != '\0') && (*(longlong **)(unaff_RBX + 0x28) != (longlong *)0x0)) {
      cVar3 = (**(code **)(**(longlong **)(unaff_RBX + 0x28) + 0x80))();
      if ((cVar3 != '\0') && (*(char *)(unaff_RBX + 0x4c) == '\x01')) {
        uVar4 = FUN_140d67170();
        FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 8),*(undefined8 *)(unaff_RBX + 0x28),0);
        uVar4 = FUN_140d67170();
        FUN_141169360(uVar4,*(undefined8 *)(unaff_RBX + 0x20),*(undefined8 *)(unaff_RBX + 8),0);
        lVar1 = *(longlong *)(unaff_RBX + 0x10);
        if (lVar1 != 0) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x28));
        }
        lVar1 = *(longlong *)(unaff_RBX + 0x30);
        if (lVar1 != 0) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,*(undefined8 *)(unaff_RBX + 0x20));
        }
        lVar1 = *(longlong *)(unaff_RBX + 0x18);
        if ((lVar1 != 0) && (lVar2 = *(longlong *)(unaff_RBX + 0x10), lVar2 != 0)) {
          uVar4 = FUN_140d67170();
          FUN_1411692c0(uVar4,lVar1,lVar2);
        }
      }
    }
  }
  return;
}



/* FUNCTION 140893fb3 FUN_140893fb3 */

void FUN_140893fb3(void)

{
  return;
}



/* FUNCTION 140893fc0 FUN_140893fc0 */

undefined8 * FUN_140893fc0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x50);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar1 + 0x3c) = 0xffffffff;
    *puVar1 = 0x14150d648;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    puVar1[8] = 0;
    *(undefined4 *)(puVar1 + 9) = 0;
    *(undefined *)((longlong)puVar1 + 0x4c) = 0;
    return puVar1;
  }
  return (undefined8 *)0x0;
}



/* FUNCTION 140893ff0 FUN_140893ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140893ff0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 auStackX_8 [4];
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
     (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
    lVar2 = FUN_140b55a90();
    lVar2 = FUN_140b04f80(*(undefined8 *)(lVar2 + 0x1d68),*(undefined4 *)(param_1 + 0x3c),0,param_4,
                          uVar3);
    if (lVar2 != 0) {
      auStackX_8[0] = _DAT_141ae72a0;
      uVar3 = FUN_140f75920(auStackX_8,0x141415e14 /* "Btn_%d" */,*(undefined *)(lVar2 + 0x158));
      uVar3 = FUN_14115bcd0(*(undefined8 *)(param_1 + 0x28),uVar3);
      FUN_140f74f30(auStackX_8);
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION 140894090 FUN_140894090 */

bool FUN_140894090(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    return false;
  }
  lVar1 = FUN_140b55a90();
  lVar1 = FUN_140b04f80(*(undefined8 *)(lVar1 + 0x1d68),*(undefined4 *)(param_1 + 0x3c),0);
  return param_2 == lVar1;
}



/* FUNCTION 1408940e0 FUN_1408940e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1408940e0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uStackX_20;
  undefined auStack_18 [8];
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  uVar1 = FUN_140894090();
  if ((((char)uVar1 != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0)) &&
     (uVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), (char)uVar1 != '\0')) {
    uStackX_20 = _DAT_141ae72a0;
    uVar2 = FUN_140f75920(&uStackX_20,0x14140a3d0 /* "Img_%d" */,param_3);
    FUN_140f74e40(auStack_18,uVar2);
    FUN_140f74f30(&uStackX_20);
    lVar3 = FUN_14115bcd0(*(undefined8 *)(param_1 + 0x28),auStack_18);
    FUN_140f74f30(auStack_18);
    return (ulonglong)(lVar3 != 0);
  }
  return uVar1 & 0xffffffffffffff00;
}



/* FUNCTION 140894190 FUN_140894190 */

undefined FUN_140894190(longlong param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  
  cVar1 = FUN_140894090();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x48) == param_3)) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1408941d0 FUN_1408941d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1408941d0(longlong param_1,int param_2,undefined8 param_3,undefined param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uStackX_8;
  undefined auStackX_20 [8];
  
  if (-1 < *(int *)(param_1 + 0x3c)) {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_1403c28c0(*(longlong *)(param_1 + 8),0,param_3,param_4,0xfffffffffffffffe);
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      if (param_2 == -1) {
        *(int *)(param_1 + 0x38) =
             (int)(*(byte *)(*(longlong *)(param_1 + 0x40) + 0x158) - 1) / 10 + 1;
      }
      else {
        *(int *)(param_1 + 0x38) = param_2;
      }
      uStackX_8 = _DAT_141ae72a0;
      uVar3 = FUN_140f75920(&uStackX_8,0x14150d690 /* "Win_MedalLvl%d" */,*(undefined4 *)(param_1 + 0x38));
      FUN_140f74e40(auStackX_20,uVar3);
      FUN_140f74f30(&uStackX_8);
      plVar4 = (longlong *)FUN_140d67170();
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,auStackX_20);
      if (plVar4 != (longlong *)0x0) {
        lVar5 = FUN_14115bd20(plVar4,0x14140a060 /* "Img_bg" */);
        if (lVar5 != 0) {
          *(undefined *)(lVar5 + 0xac) = 0;
        }
        (**(code **)(*plVar4 + 0x148))(plVar4,*(undefined4 *)(param_1 + 0x3c));
        cVar2 = (**(code **)(*plVar4 + 0x80))(plVar4);
        if ((cVar2 == '\0') || ((char)param_3 != '\0')) {
          (**(code **)(*plVar4 + 0x48))(plVar4,1,0);
          FUN_1403c5150(plVar4,1,100);
        }
        plVar1 = *(longlong **)(param_1 + 0x28);
        if ((plVar1 != (longlong *)0x0) && (plVar1 != plVar4)) {
          (**(code **)(*plVar1 + 0x48))(plVar1,0,0,1);
        }
        *(longlong **)(param_1 + 0x28) = plVar4;
      }
      FUN_140f74f30(auStackX_20);
    }
    plVar4 = *(longlong **)(param_1 + 0x20);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x148))(plVar4,*(undefined4 *)(param_1 + 0x3c));
      cVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))();
      if ((cVar2 == '\0') || ((char)param_3 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))(*(longlong **)(param_1 + 0x20),1,0);
      }
      FUN_1403c4c80(*(undefined8 *)(param_1 + 0x20));
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x158))();
    }
    *(undefined *)(param_1 + 0x4c) = 1;
  }
  return;
}



/* FUNCTION 140894390 FUN_140894390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140894390(longlong param_1,int param_2,longlong param_3)

{
  char cVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStackX_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  piVar2 = (int *)FUN_1403a3010();
  if (*piVar2 <= param_2) {
    param_2 = param_2 - *piVar2;
  }
  if (0x2ae < param_2) {
    return;
  }
  switch(param_2) {
  case 0:
    plVar3 = *(longlong **)(param_1 + 0x20);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x28);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x30);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x10);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x18);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined *)(param_1 + 0x4c) = 0;
    break;
  case 1:
    iVar7 = *(int *)(param_3 + 0x10);
    lVar4 = FUN_140b55a90();
    lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),iVar7,0);
    if (((*(char *)(lVar4 + 0x32) == '\0') && (*(char *)(lVar4 + 0x33) == '\0')) &&
       (*(int *)(param_1 + 0x3c) != iVar7)) {
      *(int *)(param_1 + 0x3c) = iVar7;
      if (*(longlong *)(param_1 + 0x40) != 0) {
        *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      }
      *(longlong *)(param_1 + 0x40) = lVar4;
      *(undefined *)(lVar4 + 0x32) = 1;
      if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
      }
      if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        plVar3 = (longlong *)FUN_140d67170();
        lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,0x14150d680 /* "Win_MedalBg" */);
        *(longlong *)(param_1 + 0x18) = lVar4;
        *(undefined *)(lVar4 + 0x1a) = 0;
      }
      plVar3 = *(longlong **)(param_1 + 0x18);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      }
      FUN_1408941d0(param_1,0xffffffff,1);
      plVar3 = *(longlong **)(param_1 + 8);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
        (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),1,0);
        FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
      }
    }
    break;
  case 2:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c4c80(*(undefined8 *)(param_1 + 0x20));
    }
    if ((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
    }
    break;
  case 3:
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),*(undefined *)(param_3 + 0x10),
                    *(undefined *)(param_3 + 0x18));
    }
    break;
  case 4:
    if (*(longlong *)(param_3 + 0x10) == 0) {
      return;
    }
    uStackX_20 = _DAT_141ae72a0;
    uVar5 = FUN_140f75920(&uStackX_20,0x14150d690 /* "Win_MedalLvl%d" */);
    FUN_140f74e40(&uStack_18,uVar5);
    FUN_140f74f30(&uStackX_20);
    plVar3 = (longlong *)FUN_140d67170();
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&uStack_18);
    if (plVar3 != (longlong *)0x0) {
      if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
      lVar4 = FUN_14115bd20(plVar3,0x14140a060 /* "Img_bg" */);
      if (lVar4 != 0) {
        *(undefined *)(lVar4 + 0xac) = 0;
      }
      (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      if (*(longlong *)(param_3 + 0x18) != 0) {
        FUN_1403c5150(plVar3,1,100);
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x10);
      *(longlong **)(param_1 + 0x28) = plVar3;
    }
    puVar6 = &uStack_18;
    goto code_r0x000140894b25;
  case 5:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))(*(longlong **)(param_1 + 0x20),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
    }
    plVar3 = (longlong *)FUN_140d67170();
    lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,0x14150d670 /* "Win_MedalBgSub" */);
    *(longlong *)(param_1 + 0x10) = lVar4;
    if (lVar4 != 0) {
      iVar7 = 1;
      do {
        iVar7 = iVar7 + 1;
        uStackX_20 = _DAT_141ae72a0;
        uVar5 = FUN_140f75920(&uStackX_20,0x141434f18 /* "Bg_%d" */,iVar7);
        plVar3 = (longlong *)FUN_14115bcd0(*(undefined8 *)(param_1 + 0x10),uVar5);
        FUN_140f74f30(&uStackX_20);
        if (plVar3 != (longlong *)0x0) {
          *(undefined *)((longlong)plVar3 + 0xac) = 0;
          (**(code **)(*plVar3 + 0x70))(plVar3,iVar7 == *(int *)(param_1 + 0x38));
        }
      } while (iVar7 < 0xb);
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),1,0);
    }
    if ((-1 < *(int *)(param_1 + 0x3c)) && (*(longlong *)(param_3 + 0x18) != 0)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x18);
      lVar4 = FUN_140b55a90();
      lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),*(undefined4 *)(param_1 + 0x3c),0);
      if (lVar4 != 0) {
        uVar5 = *(undefined8 *)(param_3 + 0x10);
        plVar3 = (longlong *)FUN_140d67170();
        plVar3 = (longlong *)(**(code **)(*plVar3 + 0x78))(plVar3,uVar5);
        if (plVar3 != (longlong *)0x0) {
          if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
             (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
            (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))
                      (*(longlong **)(param_1 + 0x30),0,0,1);
          }
          FUN_1403c3f30(plVar3,*(undefined4 *)(param_1 + 0x3c),*(undefined *)(param_3 + 0x18));
          (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
          *(longlong **)(param_1 + 0x30) = plVar3;
          if (*(longlong *)(param_1 + 8) != 0) {
            FUN_1403c28c0(*(longlong *)(param_1 + 8),*(undefined *)(param_3 + 0x18));
          }
        }
      }
    }
    *(undefined *)(param_1 + 0x4c) = 2;
    break;
  case 6:
    if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
    }
    if (*(longlong *)(param_3 + 0x10) == -1) {
      FUN_1408941d0(param_1,*(undefined4 *)(param_1 + 0x38),1);
    }
    else {
      FUN_1408941d0(param_1,*(undefined4 *)(param_3 + 0x10),1);
    }
    break;
  case 7:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c53a0(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                    *(undefined *)(param_3 + 0x20));
    }
    break;
  case 8:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      func_0x0001403c5140(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                          *(undefined *)(param_3 + 0x20));
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    cVar1 = FUN_140894090(param_1,*(undefined8 *)(param_3 + 0x28));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x20) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x158))();
    }
    cVar1 = FUN_1408940e0(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),1,100);
    }
    break;
  case 9:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    break;
  case -0x452e541f:
    return;
  default:
    FUN_140f74ec0(&uStackX_20,0x14140b900 /* "Win_medal_trans" */);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&uStackX_20,1,0,1);
    FUN_140f74f30(&uStackX_20);
    FUN_140f74ec0(&uStackX_20,0x141411370 /* "Win_Inventory" */);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&uStackX_20,1,0,1);
    puVar6 = &uStackX_20;
code_r0x000140894b25:
    FUN_140f74f30(puVar6);
  }
  return;
}



/* FUNCTION 140894b70 FUN_140894b70 */

void FUN_140894b70(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  if ((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
     (cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar1 != '\0')) {
    uVar2 = FUN_14115bd20(*(undefined8 *)(param_1 + 8),0x14150d6a0 /* "Img_Anchor" */);
    FUN_141156850(uVar2,&uStackX_8,0);
    if ((*(longlong **)(param_1 + 0x18) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x80))(), cVar1 != '\0')) {
      FUN_141163e60(*(undefined8 *)(param_1 + 0x18),uStackX_8,uStackX_c,0,0,0);
    }
    if ((((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) &&
        (*(longlong **)(param_1 + 0x10) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
      FUN_141163e60(*(undefined8 *)(param_1 + 0x30),uStackX_8,uStackX_c,0,0,0);
      FUN_141163e60(*(undefined8 *)(param_1 + 0x10),uStackX_8,uStackX_c,0,0,0);
    }
    if (((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
        (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) &&
       ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0 &&
        (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')))) {
      FUN_141163e60(*(undefined8 *)(param_1 + 0x20),uStackX_8,uStackX_c,0,0,0);
      FUN_141163e60(*(undefined8 *)(param_1 + 0x28),uStackX_8,uStackX_c,0,0,0);
    }
  }
  return;
}



/* FUNCTION 140894ba2 FUN_140894ba2 */

void FUN_140894ba2(void)

{
  char cVar1;
  undefined8 uVar2;
  longlong unaff_RBX;
  undefined4 uStack0000000000000040;
  undefined4 uStack0000000000000044;
  
  uVar2 = FUN_14115bd20();
  FUN_141156850(uVar2,&stack0x00000040,0);
  if (*(longlong **)(unaff_RBX + 0x18) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(unaff_RBX + 0x18) + 0x80))();
    if (cVar1 != '\0') {
      FUN_141163e60(*(undefined8 *)(unaff_RBX + 0x18),uStack0000000000000040,uStack0000000000000044,
                    0,0);
    }
  }
  if (*(longlong **)(unaff_RBX + 0x30) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(unaff_RBX + 0x30) + 0x80))();
    if ((cVar1 != '\0') && (*(longlong **)(unaff_RBX + 0x10) != (longlong *)0x0)) {
      cVar1 = (**(code **)(**(longlong **)(unaff_RBX + 0x10) + 0x80))();
      if (cVar1 != '\0') {
        FUN_141163e60(*(undefined8 *)(unaff_RBX + 0x30),uStack0000000000000040,
                      uStack0000000000000044,0,0);
        FUN_141163e60(*(undefined8 *)(unaff_RBX + 0x10),uStack0000000000000040,
                      uStack0000000000000044,0,0);
      }
    }
  }
  if (*(longlong **)(unaff_RBX + 0x20) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(unaff_RBX + 0x20) + 0x80))();
    if ((cVar1 != '\0') && (*(longlong **)(unaff_RBX + 0x28) != (longlong *)0x0)) {
      cVar1 = (**(code **)(**(longlong **)(unaff_RBX + 0x28) + 0x80))();
      if (cVar1 != '\0') {
        FUN_141163e60(*(undefined8 *)(unaff_RBX + 0x20),uStack0000000000000040,
                      uStack0000000000000044,0,0);
        FUN_141163e60(*(undefined8 *)(unaff_RBX + 0x28),uStack0000000000000040,
                      uStack0000000000000044,0,0);
      }
    }
  }
  return;
}



/* FUNCTION 140894cc7 FUN_140894cc7 */

void FUN_140894cc7(void)

{
  return;
}



/* FUNCTION 140894d10 FUN_140894d10 */

undefined8 FUN_140894d10(undefined8 param_1,ulonglong param_2)

{
  FUN_140894cf0();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x20);
  }
  return param_1;
}



/* FUNCTION 140894d50 FUN_140894d50 */

undefined8 * FUN_140894d50(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0x14150d730;
    puVar1[3] = 0;
    *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
    return puVar1;
  }
  return (undefined8 *)0x0;
}



/* FUNCTION 140894d90 FUN_140894d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140894d90(longlong param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  int *piVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined auStackX_8 [8];
  undefined8 uStackX_20;
  undefined auStack_18 [8];
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  if ((*(longlong **)(param_1 + 0x18) != (longlong *)0x0) &&
     (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x80))(), cVar2 != '\0')) {
    bVar1 = false;
    uStackX_20 = _DAT_141ae73b8;
    lVar3 = FUN_140d67210();
    lVar3 = FUN_140262570(*(undefined8 *)(_DAT_141becd78 + 0x3a0),
                          *(undefined4 *)((longlong)*(int *)(lVar3 + 0xd20) * 4 + 0x141ad7784),5,
                          auStackX_8);
    if (lVar3 != 0) {
      uVar6 = 0;
      piVar5 = (int *)(lVar3 + 0x8c);
      uVar7 = uVar6;
      do {
        if (param_2 == *piVar5) {
          bVar1 = true;
          uVar4 = FUN_140d67170();
          uVar4 = FUN_1411674d0(uVar4,0x4653);
          FUN_140f77fa0(&uStackX_20,uVar4,(longlong)(int)uVar7 * 0x4c + lVar3 + 0x44);
          break;
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 0x13;
      } while ((longlong)uVar6 < 9);
    }
    FUN_140895070(param_1);
    if (bVar1) {
      FUN_1403c66a0(*(undefined8 *)(param_1 + 0x18),1);
      FUN_1403c6700(*(undefined8 *)(param_1 + 0x18),1);
      uVar4 = FUN_140f773b0(auStack_18,&uStackX_20);
      FUN_1403c6720(*(undefined8 *)(param_1 + 0x18),uVar4);
      *(undefined *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x46;
    }
    FUN_140f77530(&uStackX_20);
  }
  return;
}



/* FUNCTION 140894ee0 FUN_140894ee0 */

void FUN_140894ee0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_14088e8b0();
  if (*(int *)(lVar2 + 0x18) < 1) {
    uVar3 = FUN_140d67170();
    uVar3 = FUN_1411674d0(uVar3,0x4655);
    uVar4 = FUN_140d67170();
    FUN_140978830(uVar4,uVar3,10,0xffffffff,0,0,0,0,0,0);
    return;
  }
  iVar1 = atoi(param_2 + 9);
  *(int *)(param_1 + 0xc) = iVar1;
  FUN_140ced180(5,iVar1 + -1);
  return;
}



/* FUNCTION 140894f80 FUN_140894f80 */

void FUN_140894f80(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 in_stack_ffffffffffffffc8;
  uint uVar6;
  
  uVar6 = (uint)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  lVar2 = FUN_140d67210();
  if (*(int *)(lVar2 + 0xd20) == 0) {
    uVar3 = FUN_140d67170();
    uVar3 = FUN_1411674d0(uVar3,0x4652);
    uVar4 = FUN_140d67170();
    FUN_140978830(uVar4,uVar3,10,0xffffffff,0,0,0,0,0,0);
    return;
  }
  if (*(longlong *)(param_1 + 0x18) == 0) {
    plVar5 = (longlong *)FUN_140d67170();
    uVar3 = (**(code **)(*plVar5 + 0x78))(plVar5,0x14150d758 /* "Win_CampTree" */);
    uVar3 = __RTDynamicCast(uVar3,0,0x141b59888,0x141b5f718,(ulonglong)uVar6 << 0x20);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    FUN_140895320(param_1);
  }
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x80))();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140895055. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x48))(*(longlong **)(param_1 + 0x18),1,0);
    return;
  }
  return;
}


