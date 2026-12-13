
/* FUNCTION 140779f60 FUN_140779f60 */

undefined8 * FUN_140779f60(longlong param_1,undefined8 *param_2,byte **param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  
  uVar5 = 0;
  pbVar2 = *param_3;
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar5 * 0x1f + (uint)bVar1;
    bVar1 = *pbVar2;
  }
  puVar3 = *(undefined8 **)
            (*(longlong *)(param_1 + 0x10) + ((ulonglong)uVar5 % *(ulonglong *)(param_1 + 0x28)) * 8
            );
  while( true ) {
    if (puVar3 == (undefined8 *)0x0) {
      *param_2 = 0;
      *(undefined *)(param_2 + 1) = 0;
      return param_2;
    }
    cVar4 = FUN_140f75150(puVar3 + 2,param_3);
    if (cVar4 != '\0') break;
    puVar3 = (undefined8 *)*puVar3;
  }
  *param_2 = puVar3 + 1;
  *(undefined *)(param_2 + 1) = 1;
  return param_2;
}



/* FUNCTION 1411567f0 FUN_1411567f0 */

undefined4 * FUN_1411567f0(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc4);
  param_2[1] = *(undefined4 *)(param_1 + 200);
  return param_2;
}



/* FUNCTION 141156810 FUN_141156810 */

undefined4 * FUN_141156810(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xcc);
  param_2[1] = *(undefined4 *)(param_1 + 0xd0);
  return param_2;
}



/* FUNCTION 1411568a0 FUN_1411568a0 */

undefined8 FUN_1411568a0(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined auStack_20 [24];
  
  iVar1 = _stricmp(param_2,&DAT_14159d140,param_3,param_4,0xfffffffffffffffe);
  if (iVar1 == 0) {
    strncpy(param_3,*(undefined8 *)(param_1 + 0x28),0x7ff);
  }
  else {
    iVar1 = _stricmp(param_2,&DAT_1414e95bc);
    if (iVar1 == 0) {
      FUN_1411780f0(auStack_20);
      uVar3 = FUN_141178130(auStack_20,*(undefined8 *)(param_1 + 0xf0));
      wcsncpy(param_3,uVar3,0x7ff);
      FUN_141178110(auStack_20);
    }
    else {
      iVar1 = _stricmp(param_2,0x14164f770);
      if (iVar1 == 0) {
        strncpy(param_3,*(undefined8 *)(param_1 + 0x30),0x7ff);
      }
      else {
        iVar1 = _stricmp(param_2,0x14164edd8);
        if (iVar1 == 0) {
          strncpy(param_3,*(undefined8 *)(param_1 + 0x38),0x7ff);
        }
        else {
          iVar1 = _stricmp(param_2,0x14164ee20);
          if (iVar1 == 0) {
            strncpy(param_3,*(undefined8 *)(param_1 + 0x40),0x7ff);
          }
          else {
            iVar1 = _stricmp(param_2,0x14164f778);
            if (iVar1 == 0) {
              uVar2 = *(undefined4 *)(param_1 + 0xb4);
            }
            else {
              iVar1 = _stricmp(param_2,0x14164f77c);
              if (iVar1 == 0) {
                uVar2 = *(undefined4 *)(param_1 + 0xb8);
              }
              else {
                iVar1 = _stricmp(param_2,&DAT_141441e2c);
                if (iVar1 == 0) {
                  uVar2 = *(undefined4 *)(param_1 + 0xbc);
                }
                else {
                  iVar1 = _stricmp(param_2,&DAT_141441e24);
                  if (iVar1 == 0) {
                    uVar2 = *(undefined4 *)(param_1 + 0xc0);
                  }
                  else {
                    iVar1 = _stricmp(param_2,0x141449328);
                    if (iVar1 == 0) {
                      uVar2 = *(undefined4 *)(param_1 + 0x98);
                    }
                    else {
                      iVar1 = _stricmp(param_2,0x1414c6e58);
                      if (iVar1 == 0) {
                        uVar2 = *(undefined4 *)(param_1 + 0x68);
                      }
                      else {
                        iVar1 = _stricmp(param_2,0x1414e6de0);
                        if (iVar1 == 0) {
                          uVar2 = *(undefined4 *)(param_1 + 0x6c);
                        }
                        else {
                          iVar1 = _stricmp(param_2,0x14164ee58);
                          if (iVar1 == 0) {
                            uVar2 = *(undefined4 *)(param_1 + 0x74);
                          }
                          else {
                            iVar1 = _stricmp(param_2,0x14164ee70);
                            if (iVar1 == 0) {
                              uVar2 = *(undefined4 *)(param_1 + 0x78);
                            }
                            else {
                              iVar1 = _stricmp(param_2,0x14164f230);
                              if (iVar1 == 0) {
                                *(undefined *)param_3 = *(undefined *)(param_1 + 0x7c);
                                return 1;
                              }
                              iVar1 = _stricmp(param_2,0x14164f240);
                              if (iVar1 == 0) {
                                uVar2 = *(undefined4 *)(param_1 + 0x80);
                              }
                              else {
                                iVar1 = _stricmp(param_2,0x14164ee88);
                                if (iVar1 == 0) {
                                  *(undefined *)param_3 = *(undefined *)(param_1 + 0x84);
                                  return 1;
                                }
                                iVar1 = _stricmp(param_2,0x14164ee98);
                                if (iVar1 == 0) {
                                  uVar2 = *(undefined4 *)(param_1 + 0x88);
                                }
                                else {
                                  iVar1 = _stricmp(param_2,0x141409e24);
                                  if (iVar1 == 0) {
                                    wcsncpy(param_3,*(undefined8 *)(param_1 + 0x48),0x7ff);
                                    param_3[0x400] = *(undefined4 *)(param_1 + 0x50);
                                    *(undefined *)(param_3 + 0x401) = *(undefined *)(param_1 + 0x60)
                                    ;
                                    *(undefined *)((longlong)param_3 + 0x1005) =
                                         *(undefined *)(param_1 + 0x61);
                                    return 1;
                                  }
                                  iVar1 = _stricmp(param_2,0x141511e64);
                                  if (iVar1 == 0) {
                                    uVar2 = *(undefined4 *)(param_1 + 0x58);
                                  }
                                  else {
                                    iVar1 = _stricmp(param_2,0x1414c6e50);
                                    if (iVar1 == 0) {
                                      uVar2 = *(undefined4 *)(param_1 + 0x5c);
                                    }
                                    else {
                                      iVar1 = _stricmp(param_2,0x14164ee48);
                                      if (iVar1 == 0) {
                                        *(undefined *)param_3 = *(undefined *)(param_1 + 0x70);
                                        return 1;
                                      }
                                      iVar1 = _stricmp(param_2,0x14164ee38);
                                      if (iVar1 == 0) {
                                        *(undefined *)param_3 = *(undefined *)(param_1 + 0x62);
                                        return 1;
                                      }
                                      iVar1 = _stricmp(param_2,0x1414e6d98);
                                      if (iVar1 == 0) {
                                        wcsncpy(param_3,*(undefined8 *)(param_1 + 0xe8),0x7ff);
                                        return 1;
                                      }
                                      iVar1 = _stricmp(param_2,0x14164efe0);
                                      if (iVar1 == 0) {
                                        uVar2 = *(undefined4 *)(param_1 + 0xe4);
                                      }
                                      else {
                                        iVar1 = _stricmp(param_2,0x14164f780);
                                        if (iVar1 == 0) {
                                          *(undefined *)param_3 = *(undefined *)(param_1 + 0xae);
                                          return 1;
                                        }
                                        iVar1 = _stricmp(param_2,0x14164ef10);
                                        if (iVar1 == 0) {
                                          uVar2 = *(undefined4 *)(param_1 + 0x9c);
                                        }
                                        else {
                                          iVar1 = _stricmp(param_2,0x14164f0a0);
                                          if (iVar1 == 0) {
                                            *(undefined *)param_3 = *(undefined *)(param_1 + 0x111);
                                            return 1;
                                          }
                                          iVar1 = _stricmp(param_2,&DAT_14164ed90);
                                          if (iVar1 == 0) {
                                            strncpy(param_3,*(undefined8 *)(param_1 + 400),0x7ff);
                                            return 1;
                                          }
                                          iVar1 = _stricmp(param_2,&DAT_14164eda0);
                                          if (iVar1 == 0) {
                                            strncpy(param_3,*(undefined8 *)(param_1 + 0x198),0x7ff);
                                            return 1;
                                          }
                                          iVar1 = _stricmp(param_2,&DAT_14164edb0);
                                          if (iVar1 == 0) {
                                            uVar2 = *(undefined4 *)(param_1 + 0x1a0);
                                          }
                                          else {
                                            iVar1 = _stricmp(param_2,&DAT_14164edc0);
                                            if (iVar1 == 0) {
                                              uVar2 = *(undefined4 *)(param_1 + 0x1a4);
                                            }
                                            else {
                                              iVar1 = _stricmp(param_2,&DAT_14164edcc);
                                              if (iVar1 != 0) {
                                                return 1;
                                              }
                                              uVar2 = *(undefined4 *)(param_1 + 0x118);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            *param_3 = uVar2;
          }
        }
      }
    }
  }
  return 1;
}


