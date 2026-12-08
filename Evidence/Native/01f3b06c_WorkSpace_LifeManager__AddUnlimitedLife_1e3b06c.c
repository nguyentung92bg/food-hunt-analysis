/* IL2CPP: WorkSpace.LifeManager$$AddUnlimitedLife
void WorkSpace_LifeManager__AddUnlimitedLife (WorkSpace_LifeManager_o* __this, double duration, System_String_o* source, bool sendEvent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.LifeManager$$AddUnlimitedLife
   void WorkSpace_LifeManager__AddUnlimitedLife (WorkSpace_LifeManager_o* __this, double duration,
   System_String_o* source, bool sendEvent, const MethodInfo* method); */

void WorkSpace_LifeManager__AddUnlimitedLife_1e3b06c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000484d000 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04522910);
    FUN_01d0da28(PTR_DAT_04522ea0);
    FUN_01d0da28(PTR_DAT_045235f8);
    FUN_01d0da28(PTR_DAT_04527a30);
    FUN_01d0da28(PTR_DAT_0452ce80);
    FUN_01d0da28(PTR_DAT_0452c7b8);
    bRam000000000484d000 = 1;
  }
  puVar3 = PTR_DAT_04527a30;
  puVar2 = PTR_DAT_045235f8;
  puVar1 = PTR_DAT_04522ea0;
  uStack_50 = 0;
  uStack_48 = 0;
  iVar4 = WorkSpace_AllResources__get_Life_1e1a948(0);
  iVar5 = WorkSpace_AllResources__get_MaxLife_1e21254(0);
  if (iVar4 < iVar5) {
    iVar4 = WorkSpace_AllResources__get_MaxLife_1e21254(0);
    iVar5 = WorkSpace_AllResources__get_Life_1e1a948(0);
    if ((param_4 & 1) != 0) {
      uVar6 = WorkSpace_AllResources__get_Life_1e1a948(0);
      WorkSpace_GameEventLogs__LifeTransaction_1e1e1ac(iVar4 - iVar5,uVar6,1,param_3,0);
    }
    uVar7 = WorkSpace_AllResources__get_MaxLife_1e21254(0);
    WorkSpace_AllResources__set_Life_1e205f0(uVar7,0);
    WorkSpace_AllResources__set_LifeRecovering_1e20784(0,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
    uVar7 = System_DateTime__ToString_34fbcb8(*(long *)(*(long *)puVar2 + 0xb8) + 0x10,uVar7,0);
    WorkSpace_AllResources__set_LifeRecoveryEnd_1e2083c(uVar7,0);
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar3);
    if (lVar8 == 0) goto LAB_01f3b388;
    SG_Collection_SGTimeManager__UnsubscribeRealtimeCountdown_1deec20
              (lVar8,*(undefined8 *)PTR_DAT_0452c7b8,0);
  }
  uVar9 = WorkSpace_AllResources__get_UnlimitedLife_1e1a630(0);
  if ((uVar9 & 1) == 0) {
    WorkSpace_AllResources__set_UnlimitedLife_1e20900(1,0);
    WorkSpace_AllResources__set_CacheLife_1e20a8c(0,0);
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar3);
    if (lVar8 != 0) {
      uStack_50 = SG_Collection_SGTimeManager__AddTimes_1dee6a4(param_1,lVar8,1,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_01d0db5c(*(long *)puVar1);
      }
      uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_01d0db5c(*(long *)puVar2);
      }
                    /* try { // try from 01f3b32c to 0203b483 has its CatchHandler @ 01f3b32c
                       catch() { ... } // from try @ 01f3b32c with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b50c with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b6f8 with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b794 with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b7ec with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b7f8 with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b8c4 with catch @ 01f3b32c
                       catch() { ... } // from try @ 01f3b95c with catch @ 01f3b32c */
      uVar7 = System_DateTime__ToString_34fbcb8(&uStack_50,uVar7,0);
      WorkSpace_AllResources__set_UnlimitedLifeEnd_1e209c8(uVar7,0);
      lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                        (*(undefined8 *)puVar3);
      if (lVar8 != 0) {
        SG_Collection_SGTimeManager__SubscribeRealtimeCountdown_1dee674
                  (param_1,lVar8,*(undefined8 *)PTR_DAT_0452ce80,1,0);
        return;
      }
    }
  }
  else {
    uVar7 = WorkSpace_AllResources__get_UnlimitedLifeEnd_1e213ec(0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar1);
    }
    uVar10 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
    if (*(int *)(*(long *)PTR_DAT_04522910 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)PTR_DAT_04522910);
    }
    uStack_48 = System_Convert__ToDateTime_3491500(uVar7,uVar10,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar2);
    }
    uStack_50 = System_DateTime__AddMinutes_34f93b4(param_1,&uStack_48,0);
    uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
    uVar7 = System_DateTime__ToString_34fbcb8(&uStack_50,uVar7,0);
    WorkSpace_AllResources__set_UnlimitedLifeEnd_1e209c8(uVar7,0);
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar3);
    if (lVar8 != 0) {
      SG_Collection_SGTimeManager__AddMoreRealTimeCountdown_1dee984
                (param_1,lVar8,*(undefined8 *)PTR_DAT_0452ce80,1,0);
      return;
    }
  }
LAB_01f3b388:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

