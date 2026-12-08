/* IL2CPP: WorkSpace.CardCollectionActivation$$get_CanActivateOffers
bool WorkSpace_CardCollectionActivation__get_CanActivateOffers (WorkSpace_CardCollectionActivation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.CardCollectionActivation$$get_CanActivateOffers
   bool WorkSpace_CardCollectionActivation__get_CanActivateOffers
   (WorkSpace_CardCollectionActivation_o* __this, const MethodInfo* method); */

byte WorkSpace_CardCollectionActivation__get_CanActivateOffers_1fa372c(long param_1)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_04534570;
  if ((bRam000000000484dc9d & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04534570);
    FUN_01d0da28(PTR_DAT_045235f8);
    FUN_01d0da28(PTR_DAT_0452bac8);
    FUN_01d0da28(PTR_DAT_04527a30);
    bRam000000000484dc9d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  if (cRam000000000484dd31 == '\0') {
    FUN_01d0da28(PTR_DAT_04534570);
    cRam000000000484dd31 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_01d0db5c();
    lVar4 = *(long *)puVar1;
  }
  bVar2 = 0;
  if ((**(char **)(lVar4 + 0xb8) != '\0') && (bVar2 = 0, *(char *)(param_1 + 0x21) != '\0')) {
    uVar5 = WorkSpace_CardCollectionActivation__EnsureActivationInfo_1fa1e78(param_1);
    if (((uVar5 & 1) != 0) &&
       ((*(char *)(param_1 + 0x51) == '\0' &&
        (uVar5 = SG_Collection_SingletonMonoBehaviour_object___get_HasInstance_323a6c8
                           (*(undefined8 *)PTR_DAT_0452bac8), puVar1 = PTR_DAT_04527a30,
        (uVar5 & 1) != 0)))) {
      lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                        (*(undefined8 *)PTR_DAT_04527a30);
      if (lVar4 == 0) goto LAB_020a3904;
      uVar5 = SG_Collection_SGTimeManager__get_GetTimeServerSuccess_1dec828(lVar4,0);
      if ((uVar5 & 1) != 0) {
        lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                          (*(undefined8 *)puVar1);
        if (lVar4 == 0) {
LAB_020a3904:
                    /* WARNING: Subroutine does not return */
          FUN_01d0dc78();
        }
        uVar6 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar4,0);
        iVar3 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
        puVar1 = PTR_DAT_045235f8;
        if (*(long *)(param_1 + 0x40) == 0) goto LAB_020a3904;
        if (*(int *)(*(long *)(param_1 + 0x40) + 0x14) <= iVar3) {
          uVar7 = *(undefined8 *)(param_1 + 0x28);
          if (*(int *)(*(long *)PTR_DAT_045235f8 + 0xe0) == 0) {
            FUN_01d0db5c();
          }
          uVar5 = System_DateTime__op_GreaterThanOrEqual_34fcc30(uVar6,uVar7,0);
          if ((uVar5 & 1) != 0) {
            uVar7 = *(undefined8 *)(param_1 + 0x30);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_01d0db5c();
            }
            uVar5 = System_DateTime__op_LessThan_34fcaec(uVar6,uVar7,0);
            if ((uVar5 & 1) != 0) {
              iVar3 = WorkSpace_CardCollectionStorage__get_CardCollectionSeason_1fbaa34(0);
              if (*(long *)(param_1 + 0x40) == 0) goto LAB_020a3904;
              if ((iVar3 == *(int *)(*(long *)(param_1 + 0x40) + 0x10)) &&
                 (uVar5 = WorkSpace_CardCollectionStorage__get_LiveOpsEnabled_1fbb1e0(0),
                 (uVar5 & 1) != 0)) {
                bVar2 = WorkSpace_CardCollectionStorage__get_IsCurrentSeasonExpired_1fbaf4c(0);
                bVar2 = bVar2 ^ 1;
                goto LAB_020a38f0;
              }
            }
          }
        }
      }
    }
    bVar2 = 0;
  }
LAB_020a38f0:
  return bVar2 & 1;
}

