// Namespace: WorkSpace
public class BattlePassManager : SingletonMonoBehaviour<BattlePassManager> // TypeDefIndex: 1646
{
	// Fields
	public BattlePassData battlePassData; // 0x28
	public BattlePassNotification battlePassNotification; // 0x30
	[SerializeField]
	private bool isHome; // 0x38
	private List<int> listBattlePassFreeCollected; // 0x40
	private List<int> listBattlePassPremiumCollected; // 0x48
	private bool isInitialized; // 0x50
	private bool isShowIntro; // 0x51
	public static int KeyRequireUnlockBonusBank; // 0x0
	public static int BonusBankCoinReward; // 0x4
	public static int TargetBonusBankCoin; // 0x8
	public static int LevelUnlockBattlePass; // 0xC
	private DateTime endTime; // 0x58

	// Properties
	public bool IsInitialized { get; }
	public bool IsShowIntro { get; set; }
	public int CurrentBattlePassStage { get; set; }
	public int PreviousBattlePassStage { get; set; }
	public bool IsBattlePassPremiumUnlocked { get; set; }
	public int CurrentBattlePassKey { get; set; }
	public bool IsBonusBankClaimed { get; set; }
	public int CurrentBonusBankProgress { get; set; }
	public int CurrentBonusBankKeyToUnlock { get; set; }
	public bool IsBattlePassExpired { get; set; }
	public bool IsShowBattlePassFinish { get; set; }
	public static int BattlePassKeyCollectTemp { get; set; }
	public List<int> ListBattlePassFreeCollected { get; }
	public List<int> ListBattlePassPremiumCollected { get; }
	public static string DayStart { get; set; }

	// Methods

	// RVA: 0x1F5E3E4 Offset: 0x1F5A3E4 VA: 0x1F5E3E4
	public bool get_IsInitialized() { }

	// RVA: 0x1F5E3EC Offset: 0x1F5A3EC VA: 0x1F5E3EC
	public bool get_IsShowIntro() { }

	// RVA: 0x1F5E3F4 Offset: 0x1F5A3F4 VA: 0x1F5E3F4
	public void set_IsShowIntro(bool value) { }

	// RVA: 0x1F5AE5C Offset: 0x1F56E5C VA: 0x1F5AE5C
	public int get_CurrentBattlePassStage() { }

	// RVA: 0x1F5E400 Offset: 0x1F5A400 VA: 0x1F5E400
	public void set_CurrentBattlePassStage(int value) { }

	// RVA: 0x1F5E44C Offset: 0x1F5A44C VA: 0x1F5E44C
	public int get_PreviousBattlePassStage() { }

	// RVA: 0x1F5E494 Offset: 0x1F5A494 VA: 0x1F5E494
	public void set_PreviousBattlePassStage(int value) { }

	// RVA: 0x1F5B004 Offset: 0x1F57004 VA: 0x1F5B004
	public bool get_IsBattlePassPremiumUnlocked() { }

	// RVA: 0x1F5E4E0 Offset: 0x1F5A4E0 VA: 0x1F5E4E0
	public void set_IsBattlePassPremiumUnlocked(bool value) { }

	// RVA: 0x1F5E52C Offset: 0x1F5A52C VA: 0x1F5E52C
	public int get_CurrentBattlePassKey() { }

	// RVA: 0x1F5E574 Offset: 0x1F5A574 VA: 0x1F5E574
	public void set_CurrentBattlePassKey(int value) { }

	// RVA: 0x1F5E5C0 Offset: 0x1F5A5C0 VA: 0x1F5E5C0
	public bool get_IsBonusBankClaimed() { }

	// RVA: 0x1F5B91C Offset: 0x1F5791C VA: 0x1F5B91C
	public void set_IsBonusBankClaimed(bool value) { }

	// RVA: 0x1F5E614 Offset: 0x1F5A614 VA: 0x1F5E614
	public int get_CurrentBonusBankProgress() { }

	// RVA: 0x1F5E65C Offset: 0x1F5A65C VA: 0x1F5E65C
	public void set_CurrentBonusBankProgress(int value) { }

	// RVA: 0x1F5E6A8 Offset: 0x1F5A6A8 VA: 0x1F5E6A8
	public int get_CurrentBonusBankKeyToUnlock() { }

	// RVA: 0x1F5E6F0 Offset: 0x1F5A6F0 VA: 0x1F5E6F0
	public void set_CurrentBonusBankKeyToUnlock(int value) { }

	// RVA: 0x1F5E73C Offset: 0x1F5A73C VA: 0x1F5E73C
	public bool get_IsBattlePassExpired() { }

	// RVA: 0x1F5E790 Offset: 0x1F5A790 VA: 0x1F5E790
	public void set_IsBattlePassExpired(bool value) { }

	// RVA: 0x1F5E7DC Offset: 0x1F5A7DC VA: 0x1F5E7DC
	public bool get_IsShowBattlePassFinish() { }

	// RVA: 0x1F5AAC0 Offset: 0x1F56AC0 VA: 0x1F5AAC0
	public void set_IsShowBattlePassFinish(bool value) { }

	// RVA: 0x1F5E830 Offset: 0x1F5A830 VA: 0x1F5E830
	public static int get_BattlePassKeyCollectTemp() { }

	// RVA: 0x1F5E878 Offset: 0x1F5A878 VA: 0x1F5E878
	public static void set_BattlePassKeyCollectTemp(int value) { }

	// RVA: 0x1F5E8C4 Offset: 0x1F5A8C4 VA: 0x1F5E8C4
	public List<int> get_ListBattlePassFreeCollected() { }

	// RVA: 0x1F5E8CC Offset: 0x1F5A8CC VA: 0x1F5E8CC
	public List<int> get_ListBattlePassPremiumCollected() { }

	// RVA: 0x1F5E8D4 Offset: 0x1F5A8D4 VA: 0x1F5E8D4
	public static string get_DayStart() { }

	// RVA: 0x1F5E930 Offset: 0x1F5A930 VA: 0x1F5E930
	public static void set_DayStart(string value) { }

	// RVA: 0x1F5E998 Offset: 0x1F5A998 VA: 0x1F5E998 Slot: 4
	protected override void Awake() { }

	// RVA: 0x1F5F0E4 Offset: 0x1F5B0E4 VA: 0x1F5F0E4
	public void CheckUnlockBattlePass() { }

	// RVA: 0x1F5AE04 Offset: 0x1F56E04 VA: 0x1F5AE04
	public bool IsListBattlePassFreeContain(int id) { }

	// RVA: 0x1F5AFAC Offset: 0x1F56FAC VA: 0x1F5AFAC
	public bool IsListBattlePassPremiumContain(int id) { }

	// RVA: 0x1F5AEA4 Offset: 0x1F56EA4 VA: 0x1F5AEA4
	public void AddListBattlePassFreeCollected(int id) { }

	// RVA: 0x1F5B058 Offset: 0x1F57058 VA: 0x1F5B058
	public void AddListBattlePassPremiumCollected(int id) { }

	// RVA: 0x1F5F290 Offset: 0x1F5B290 VA: 0x1F5F290
	public void ClearListBattlePassFreeCollected() { }

	// RVA: 0x1F5F314 Offset: 0x1F5B314 VA: 0x1F5F314
	public void ClearListBattlePassPremiumCollected() { }

	// RVA: 0x1F5F398 Offset: 0x1F5B398 VA: 0x1F5F398
	public bool IsBattlePassAvailable() { }

	// RVA: 0x1F5F460 Offset: 0x1F5B460 VA: 0x1F5F460
	public long GetBattlePassRemainingTime() { }

	// RVA: 0x1F5F550 Offset: 0x1F5B550 VA: 0x1F5F550
	public void StartTime() { }

	// RVA: 0x1F5F3B4 Offset: 0x1F5B3B4 VA: 0x1F5F3B4
	public bool IsExpired(bool canShowFinishPopup = False) { }

	// RVA: 0x1F5FDA4 Offset: 0x1F5BDA4 VA: 0x1F5FDA4
	public void ResetTime(bool canShowFinishPopup = False) { }

	// RVA: 0x1F5AB9C Offset: 0x1F56B9C VA: 0x1F5AB9C
	public bool CanResetSeason() { }

	// RVA: 0x1F5C844 Offset: 0x1F58844 VA: 0x1F5C844
	public void ResetSeason() { }

	// RVA: 0x1F5B3BC Offset: 0x1F573BC VA: 0x1F5B3BC
	public void UnlockStageLeft() { }

	// RVA: 0x1F5AB0C Offset: 0x1F56B0C VA: 0x1F5AB0C
	public bool HaveCollectedAllReward() { }

	// RVA: 0x1F5B84C Offset: 0x1F5784C VA: 0x1F5B84C
	public bool CanClaimBonusBank() { }

	// RVA: 0x1F600FC Offset: 0x1F5C0FC VA: 0x1F600FC
	public int GetTotalKeyLeft() { }

	// RVA: 0x1F60174 Offset: 0x1F5C174 VA: 0x1F60174
	public void .ctor() { }

	// RVA: 0x1F60270 Offset: 0x1F5C270 VA: 0x1F60270
	private static void .cctor() { }
}

