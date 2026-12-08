/* IL2CPP: WorkSpace.SpeedUpPackActivation$$UpdateOfferState
void WorkSpace_SpeedUpPackActivation__UpdateOfferState (WorkSpace_SpeedUpPackActivation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.SpeedUpPackActivation$$UpdateOfferState
   void WorkSpace_SpeedUpPackActivation__UpdateOfferState (WorkSpace_SpeedUpPackActivation_o*
   __this, const MethodInfo* method); */

void WorkSpace_SpeedUpPackActivation__UpdateOfferState_1feebac(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_38;
  
  if ((bRam000000000484df4f & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04522ea0);
    FUN_01d0da28(PTR_DAT_045235f8);
    FUN_01d0da28(PTR_DAT_045224b0);
    FUN_01d0da28(PTR_DAT_04527a30);
    FUN_01d0da28(PTR_DAT_045362f0);
    FUN_01d0da28(PTR_DAT_0452c550);
    bRam000000000484df4f = 1;
  }
  uVar4 = WorkSpace_SpeedUpPackActivation__EnsureActivationInfo_1fef294(param_1);
  if ((uVar4 & 1) != 0) {
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_045224b0 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    uVar4 = UnityEngine_Object__op_Equality_3f9af38(uVar7,0,0);
    if ((uVar4 & 1) == 0) {
      iVar2 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
      lVar5 = *(long *)(param_1 + 0x50);
      if (lVar5 == 0) goto LAB_020eeea8;
      if (*(int *)(lVar5 + 0x14) <= iVar2) {
        iVar2 = *(int *)(lVar5 + 0x10);
        iVar3 = WorkSpace_OfferDS__get_SpeedUpPackVersion_1e28554(0);
        if ((iVar3 < iVar2) ||
           (uVar4 = WorkSpace_OfferDS__get_IsSpeedUpPackClaimed_1e28648(0), (uVar4 & 1) == 0)) {
          lVar5 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                            (*(undefined8 *)PTR_DAT_04527a30);
          if (lVar5 == 0) goto LAB_020eeea8;
          uVar4 = SG_Collection_SGTimeManager__get_FirstRequestDone_1dec9ec(lVar5,0);
          if ((uVar4 & 1) == 0) {
            return;
          }
          uVar4 = SG_Collection_SGTimeManager__get_GetTimeServerSuccess_1dec828(lVar5,0);
          if ((uVar4 & 1) == 0) {
            return;
          }
          iVar3 = WorkSpace_OfferDS__get_SpeedUpPackVersion_1e28554(0);
          if (iVar3 <= iVar2) {
            uVar7 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar5,0);
            puVar1 = PTR_DAT_045235f8;
            uVar8 = *(undefined8 *)(param_1 + 0x38);
            uStack_38 = uVar7;
            if (*(int *)(*(long *)PTR_DAT_045235f8 + 0xe0) == 0) {
              FUN_01d0db5c(*(long *)PTR_DAT_045235f8);
            }
            uVar4 = System_DateTime__op_LessThan_34fcaec(uVar7,uVar8,0);
            if ((uVar4 & 1) == 0) {
              uVar8 = *(undefined8 *)(param_1 + 0x40);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_01d0db5c();
              }
              uVar4 = System_DateTime__op_GreaterThanOrEqual_34fcc30(uVar7,uVar8,0);
              if ((uVar4 & 1) == 0) {
                iVar3 = WorkSpace_OfferDS__get_SpeedUpPackVersion_1e28554(0);
                if (iVar3 < iVar2) {
                  WorkSpace_OfferDS__set_SpeedUpPackVersion_1e285b4(iVar2,0);
                  if (*(int *)(*(long *)PTR_DAT_04522ea0 + 0xe0) == 0) {
                    FUN_01d0db5c();
                  }
                  uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
                  lVar6 = *(long *)puVar1;
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_01d0db5c(lVar6);
                  }
                  uVar7 = System_DateTime__ToString_34fbd24
                                    (&uStack_38,*(undefined8 *)PTR_DAT_0452c550,uVar7,0);
                  WorkSpace_OfferDS__set_SpeedUpCdStart_1e2772c(uVar7,0);
                  WorkSpace_OfferDS__set_IsSpeedUpPackShown_1e27694(0,0);
                  WorkSpace_OfferDS__set_IsSpeedUpPackClaimed_1e286b0(0,0);
                }
                if (((*(char *)(param_1 + 0x31) == '\0') || (*(char *)(param_1 + 0x61) != '\0')) ||
                   (uVar4 = SG_Collection_SGTimeManager__IsRealtimeCountdownExist_1deec78
                                      (lVar5,*(undefined8 *)PTR_DAT_045362f0,0), (uVar4 & 1) == 0))
                {
                  SG_Collection_SGTimeManager__UpdateRealtimeCountdown_1dee8a4
                            (lVar5,*(undefined8 *)PTR_DAT_045362f0,*(undefined8 *)(param_1 + 0x40),0
                            );
                  *(undefined1 *)(param_1 + 0x61) = 0;
                }
                *(undefined1 *)(param_1 + 0x31) = 1;
                if ((*(long *)(param_1 + 0x28) != 0) &&
                   (lVar5 = UnityEngine_Component__get_gameObject_3f968cc
                                      (*(long *)(param_1 + 0x28),0), lVar5 != 0)) {
                  uVar4 = UnityEngine_GameObject__get_activeSelf_3f9a494(lVar5,0);
                  if ((uVar4 & 1) == 0) {
                    if ((*(long *)(param_1 + 0x28) == 0) ||
                       (lVar5 = UnityEngine_Component__get_gameObject_3f968cc
                                          (*(long *)(param_1 + 0x28),0), lVar5 == 0))
                    goto LAB_020eeea8;
                    UnityEngine_GameObject__SetActive_3f9a450(lVar5,1,0);
                  }
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    return;
                  }
                  uVar4 = WorkSpace_OfferDS__get_IsSpeedUpPackShown_1e28748(0);
                  if ((uVar4 & 1) != 0) {
                    return;
                  }
                  WorkSpace_SpeedUpPackActivation__OpenPopup_1fef5fc(param_1);
                  return;
                }
LAB_020eeea8:
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
            }
          }
        }
      }
    }
  }
  WorkSpace_SpeedUpPackActivation__DisableOffer_1fef4c8(param_1);
  return;
}

