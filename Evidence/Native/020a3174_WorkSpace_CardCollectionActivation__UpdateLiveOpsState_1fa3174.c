/* IL2CPP: WorkSpace.CardCollectionActivation$$UpdateLiveOpsState
void WorkSpace_CardCollectionActivation__UpdateLiveOpsState (WorkSpace_CardCollectionActivation_o* __this, System_DateTime_o currentTime, bool shouldSynchronizeCountdown, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.CardCollectionActivation$$UpdateLiveOpsState
   void WorkSpace_CardCollectionActivation__UpdateLiveOpsState
   (WorkSpace_CardCollectionActivation_o* __this, System_DateTime_o currentTime, bool
   shouldSynchronizeCountdown, const MethodInfo* method); */

void WorkSpace_CardCollectionActivation__UpdateLiveOpsState_1fa3174
               (long param_1,undefined8 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((bRam000000000484dc9c & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04534570);
    FUN_01d0da28(PTR_DAT_045235f8);
    FUN_01d0da28(PTR_DAT_0452cd30);
    FUN_01d0da28(PTR_DAT_045345f0);
    bRam000000000484dc9c = 1;
  }
  iVar3 = WorkSpace_CardCollectionStorage__get_CardCollectionSeason_1fbaa34(0);
  if (*(long *)(param_1 + 0x40) != 0) {
    if (iVar3 <= *(int *)(*(long *)(param_1 + 0x40) + 0x10)) {
      iVar4 = WorkSpace_CardCollectionStorage__get_ExpiredCardCollectionSeason_1fbaa94(0);
      puVar2 = PTR_DAT_045235f8;
      if (*(long *)(param_1 + 0x40) == 0) goto LAB_020a33c0;
      if (iVar4 <= *(int *)(*(long *)(param_1 + 0x40) + 0x10)) {
        uVar9 = *(undefined8 *)(param_1 + 0x30);
        if (*(int *)(*(long *)PTR_DAT_045235f8 + 0xe0) == 0) {
          FUN_01d0db5c();
        }
        uVar6 = System_DateTime__op_GreaterThanOrEqual_34fcc30(param_2,uVar9,0);
        if ((uVar6 & 1) != 0) {
          WorkSpace_CardCollectionActivation__ExpireLiveOps_1fa33e0(param_1);
          return;
        }
        uVar9 = *(undefined8 *)(param_1 + 0x28);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_01d0db5c();
        }
        uVar6 = System_DateTime__op_LessThan_34fcaec(param_2,uVar9,0);
        if ((uVar6 & 1) == 0) {
          if (*(long *)(param_1 + 0x40) != 0) {
            if (iVar3 < *(int *)(*(long *)(param_1 + 0x40) + 0x10)) {
              WorkSpace_CardCollectionActivation__StartNewSeason_1fa3404(param_1);
              return;
            }
            uVar5 = WorkSpace_CardCollectionStorage__get_LiveOpsEnabled_1fbb1e0(0);
            puVar2 = PTR_DAT_04534570;
            if (*(long *)(param_1 + 0x40) != 0) {
              uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x40) + 0x10);
              uVar9 = *(undefined8 *)(param_1 + 0x28);
              if (*(int *)(*(long *)PTR_DAT_04534570 + 0xe0) == 0) {
                FUN_01d0db5c();
              }
              uVar9 = WorkSpace_CardCollectionActivation__SerializeTime_1fa3568(uVar9);
              uVar7 = WorkSpace_CardCollectionActivation__SerializeTime_1fa3568
                                (*(undefined8 *)(param_1 + 0x30));
              uVar6 = WorkSpace_CardCollectionStorage__TryEnableSeason_1fbad08(uVar1,uVar9,uVar7,0);
              if ((uVar6 & 1) == 0) goto LAB_020a3210;
              uVar6 = WorkSpace_CardCollectionStorage__get_LiveOpsUnlocked_1fbb178(0);
              if ((uVar6 & 1) == 0) {
                WorkSpace_CardCollectionStorage__set_LiveOpsUnlocked_1fb9f38(1,0);
              }
              if (((uVar5 ^ 1 | param_3) & 1) == 0) {
                uVar9 = *(undefined8 *)(param_1 + 0x30);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_01d0db5c();
                }
                WorkSpace_CardCollectionActivation__EnsureCountdownExists_1fa3698
                          (*(undefined8 *)PTR_DAT_045345f0,uVar9);
              }
              else {
                WorkSpace_CardCollectionActivation__SyncActiveCountdown_1fa3628(param_1);
              }
              lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                (*(undefined8 *)PTR_DAT_0452cd30);
              if (((lVar8 != 0) && (*(long *)(lVar8 + 0x80) != 0)) &&
                 (lVar8 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(lVar8 + 0x80),0),
                 lVar8 != 0)) {
                UnityEngine_GameObject__SetActive_3f9a450(lVar8,1,0);
                return;
              }
            }
          }
          goto LAB_020a33c0;
        }
      }
    }
LAB_020a3210:
    WorkSpace_CardCollectionActivation__DisableLiveOps_1fa2770();
    return;
  }
LAB_020a33c0:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

