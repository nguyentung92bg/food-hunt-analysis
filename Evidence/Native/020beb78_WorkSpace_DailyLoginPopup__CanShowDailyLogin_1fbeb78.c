/* IL2CPP: WorkSpace.DailyLoginPopup$$CanShowDailyLogin
bool WorkSpace_DailyLoginPopup__CanShowDailyLogin (WorkSpace_DailyLoginPopup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.DailyLoginPopup$$CanShowDailyLogin
   bool WorkSpace_DailyLoginPopup__CanShowDailyLogin (WorkSpace_DailyLoginPopup_o* __this, const
   MethodInfo* method); */

uint WorkSpace_DailyLoginPopup__CanShowDailyLogin_1fbeb78(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  if ((bRam000000000484dd93 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_0452cfc8);
    bRam000000000484dd93 = 1;
  }
  iVar1 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
  if (*(long *)(param_1 + 0x60) != 0) {
    if (*(int *)(*(long *)(param_1 + 0x60) + 0x18) <= iVar1) {
      lVar3 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                        (*(undefined8 *)PTR_DAT_0452cfc8);
      if (lVar3 == 0) goto LAB_020bec00;
      if (*(char *)(lVar3 + 0x4a) != '\0') {
        uVar2 = WorkSpace_GameFeatureDS__get_IsDailyRewardClaim_1e268a8(0);
        return ~uVar2 & 1;
      }
    }
    return 0;
  }
LAB_020bec00:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

