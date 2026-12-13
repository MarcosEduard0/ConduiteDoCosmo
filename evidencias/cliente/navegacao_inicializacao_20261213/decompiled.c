
/* FUNCTION 14001b380 FUN_14001b380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001b380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uStack_c;
  
  _DAT_141bb5990 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5990,0x141408e98,param_3,param_4,0xfffffffffffffffe);
  _DAT_141bb5998 = 0x403c1ac0;
  uRam0000000141bb599c = 1;
  uRam0000000141bb59a0 = 0;
  uRam0000000141bb59a4 = 0;
  _DAT_141bb59a8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59b0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59b0,0x141435018);
  _DAT_141bb59b8 = 0x403c1e00;
  uRam0000000141bb59bc = 1;
  uRam0000000141bb59c0 = 0;
  uRam0000000141bb59c4 = 0;
  _DAT_141bb59c8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59d0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59d0,0x141427100);
  _DAT_141bb59d8 = 0x403c1640;
  uRam0000000141bb59dc = 1;
  uRam0000000141bb59e0 = 0;
  uRam0000000141bb59e4 = 0;
  _DAT_141bb59e8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59f0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59f0,0x141435028);
  _DAT_141bb59f8 = 0x403c1b20;
  uRam0000000141bb59fc = 1;
  uRam0000000141bb5a00 = 0;
  uRam0000000141bb5a04 = 0;
  _DAT_141bb5a08 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a10 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a10,0x141435038);
  _DAT_141bb5a18 = 0x403c17b0;
  uRam0000000141bb5a1c = 1;
  uRam0000000141bb5a20 = 0;
  uRam0000000141bb5a24 = 0;
  _DAT_141bb5a28 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a30 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a30,0x141435048);
  _DAT_141bb5a38 = 0x403c1a20;
  uRam0000000141bb5a3c = 1;
  uRam0000000141bb5a40 = 0;
  uRam0000000141bb5a44 = 0;
  _DAT_141bb5a48 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a50 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a50,0x141435058);
  _DAT_141bb5a58 = 0x403c1bd0;
  uRam0000000141bb5a5c = 1;
  uRam0000000141bb5a60 = 0;
  uRam0000000141bb5a64 = 0;
  _DAT_141bb5a68 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a70 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a70,&DAT_141684640);
  _DAT_141bb5a78 = 0;
  uRam0000000141bb5a7c = 0;
  uRam0000000141bb5a80 = 0;
  uRam0000000141bb5a84 = 0;
  _DAT_141bb5a88 = CONCAT44(uStack_c,0xffffffff);
  FUN_1412b8f64(&UNK_1413dbf00);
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



/* FUNCTION 1403c5150 FUN_1403c5150 */

void FUN_1403c5150(longlong *param_1,byte param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined *puStackX_20;
  undefined *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined auStack_40 [24];
  
  if (param_2 <= param_3) {
    uStack_48 = 0xfffffffffffffffe;
    do {
      puStackX_20 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStackX_20,0x14140a3d0,param_2);
      lVar4 = FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStackX_20);
      puStack_58 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStack_58,0x141415e14,param_2);
      plVar5 = (longlong *)FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStack_58);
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
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c,param_2);
          FUN_1403c39e0(param_1,*puVar7,0);
        }
        else {
          iVar2 = FUN_140b33290(lVar6,param_2);
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c,param_2);
          FUN_1403c39e0(param_1,*puVar7,iVar2 + 1);
        }
        FUN_140f74f30(&puStackX_20);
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
  undefined local_30 [16];
  longlong local_20;
  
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
    *plVar4 = (longlong)&PTR_FUN_141435068;
    plVar4[3] = (longlong)param_1;
    plVar8 = plVar4;
  }
  uVar5 = FUN_140d55df0();
  FUN_140d55d60(uVar5,plVar8,2000,0,CONCAT44(uVar9,1),1);
  if (param_2 == param_3) {
    return;
  }
  local_30 = ZEXT816(0);
  local_20 = 0;
  uVar5 = FUN_140892350();
  cVar1 = FUN_140892d30(uVar5,param_3,param_2,param_1[0x79],local_30);
  if (cVar1 != '\0') {
    if (param_1[0x7a] == 0) {
      uVar5 = FUN_14115bd20(param_1,s_Gfx_Point_141435080);
      lVar2 = thunk_FUN_140f74a80(0x68);
      if (lVar2 != 0) {
        uVar3 = (**(code **)(*param_1 + 0x150))(param_1);
        plVar6 = (longlong *)FUN_1403c09b0(lVar2,uVar5,local_30,uVar3,param_1[0x79],500,1000,500);
      }
      param_1[0x7a] = (longlong)plVar6;
      lVar2 = *plVar6;
    }
    else {
      FUN_1403c0dc0(param_1[0x7a],local_30);
      plVar6 = (longlong *)param_1[0x7a];
      if ((plVar6[1] != 0) && (*(char *)(plVar6[1] + 0xa8) != '\0')) goto LAB_1403c5578;
      lVar2 = *plVar6;
    }
    (**(code **)(lVar2 + 8))(plVar6);
  }
LAB_1403c5578:
  if (local_30._0_8_ != 0) {
    uVar7 = local_30._0_8_;
    if (0xfff < (ulonglong)(local_20 - local_30._0_8_)) {
      if ((local_30 & (undefined  [16])0x1f) != (undefined  [16])0x0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar7 = *(ulonglong *)(local_30._0_8_ - 8);
      if ((ulonglong)local_30._0_8_ <= uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (local_30._0_8_ - uVar7 < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < local_30._0_8_ - uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(uVar7);
  }
  return;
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



/* FUNCTION 140894b70 FUN_140894b70 */

void FUN_140894b70(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  if ((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
     (cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar1 != '\0')) {
    uVar2 = FUN_14115bd20(*(undefined8 *)(param_1 + 8),0x14150d6a0);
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


