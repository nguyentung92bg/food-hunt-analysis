/* IL2CPP: WorkSpace.CardCollectionActivation$$StartNewSeason
void WorkSpace_CardCollectionActivation__StartNewSeason (WorkSpace_CardCollectionActivation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.CardCollectionActivation$$StartNewSeason
   void WorkSpace_CardCollectionActivation__StartNewSeason (WorkSpace_CardCollectionActivation_o*
   __this, const MethodInfo* method); */

void WorkSpace_CardCollectionActivation__StartNewSeason_1fa3404(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000484dc9f & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04534570);
    FUN_01d0da28(PTR_DAT_0452cd30);
    FUN_01d0da28(PTR_DAT_04531948);
    bRam000000000484dc9f = 1;
  }
  puVar2 = PTR_DAT_0452cd30;
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x40) + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_04534570 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    uVar5 = WorkSpace_CardCollectionActivation__SerializeTime_1fa3568(uVar5);
    uVar3 = WorkSpace_CardCollectionActivation__SerializeTime_1fa3568
                      (*(undefined8 *)(param_1 + 0x30));
    WorkSpace_CardCollectionStorage__StartNewSeason_1fbaaf4(uVar1,uVar5,uVar3,0);
    WorkSpace_OfferDS__ResetCardCollectionOffers_1e28028(0);
    WorkSpace_CardCollectionActivation__SyncActiveCountdown_1fa3628(param_1);
    lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar2);
    if (((lVar4 != 0) && (*(long *)(lVar4 + 0x80) != 0)) &&
       (lVar4 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(lVar4 + 0x80),0), lVar4 != 0
       )) {
      UnityEngine_GameObject__SetActive_3f9a450(lVar4,1,0);
      lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                        (*(undefined8 *)puVar2);
      if (((lVar4 != 0) && (*(long *)(lVar4 + 0x88) != 0)) &&
         (lVar4 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(lVar4 + 0x88),0),
         lVar4 != 0)) {
        UnityEngine_GameObject__SetActive_3f9a450(lVar4,0,0);
        lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                          (*(undefined8 *)puVar2);
        if (((lVar4 != 0) && (*(long *)(lVar4 + 0x90) != 0)) &&
           (lVar4 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(lVar4 + 0x90),0),
           puVar2 = PTR_DAT_04531948, lVar4 != 0)) {
          UnityEngine_GameObject__SetActive_3f9a450(lVar4,0,0);
          lVar4 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                            (*(undefined8 *)puVar2);
          if (lVar4 != 0) {
            WorkSpace_HomeStartManager__RequestCardCollectionTutorial_1fcc298(lVar4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

