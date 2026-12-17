
/* FUNCTION 140d67120 FUN_140d67120 */

undefined8 FUN_140d67120(void)

{
  return DAT_141becd78;
}



/* FUNCTION 141163cd0 FUN_141163cd0 */

bool FUN_141163cd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  undefined auStackX_8 [8];
  undefined8 uVar3;
  undefined auStack_20 [8];
  undefined8 uStack_18;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_140f74ec0(auStackX_8);
  lVar1 = *(longlong *)(param_1 + 0x50);
  FUN_140f74e40(auStack_20,auStackX_8);
  uStack_18 = 0;
  lVar1 = FUN_140872430(lVar1 + 0x3f0,auStackX_8,auStack_20,param_4,uVar3);
  FUN_140f74f30(auStack_20);
  lVar1 = *(longlong *)(lVar1 + 8);
  FUN_140f74f30(auStackX_8);
  bVar2 = lVar1 == 0;
  if (bVar2) {
    FUN_141165620(*(longlong *)(param_1 + 0x50) + 0x3f0,param_1 + 0x80);
    FUN_140f75080(param_1 + 0x80,param_2);
    lVar1 = *(longlong *)(param_1 + 0x50);
    FUN_140f74e40(auStack_20,param_1 + 0x80);
    uStack_18 = 0;
    lVar1 = FUN_140872430(lVar1 + 0x3f0,param_1 + 0x80,auStack_20);
    FUN_140f74f30(auStack_20);
    *(longlong *)(lVar1 + 8) = param_1;
  }
  return bVar2;
}


