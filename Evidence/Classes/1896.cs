// Namespace: WorkSpace
public class HomeStartManager : SingletonMonoBehaviour<HomeStartManager> // TypeDefIndex: 1896
{
	// Fields
	private const string CardCollectionTutorialKey = "card_collection_live_ops";
	private bool popupChecksCompleted; // 0x22
	private bool cardCollectionTutorialRequested; // 0x23
	private bool cardRewardChecksStarted; // 0x24
	private bool cardOfferCheckPending; // 0x25
	private readonly HashSet<BasePopup> deepLinkPopups; // 0x28
	private bool trackingDeepLinkPopups; // 0x30

	// Properties
	private static int OpenHomeCount { get; set; }

	// Methods

	// RVA: 0x1FC9B18 Offset: 0x1FC5B18 VA: 0x1FC9B18
	private void Update() { }

	// RVA: 0x1FC9D14 Offset: 0x1FC5D14 VA: 0x1FC9D14
	private void TryOpenPendingDeepLink() { }

	// RVA: 0x1FCA098 Offset: 0x1FC6098 VA: 0x1FCA098
	private bool HasBlockingDeepLinkPopup(BasePopup target) { }

	// RVA: 0x1FCA374 Offset: 0x1FC6374 VA: 0x1FCA374
	private void OnDeepLinkPopupLifecycle(BasePopup popup, PopupLifecyclePhase phase) { }

	// RVA: 0x1FCA598 Offset: 0x1FC6598 VA: 0x1FCA598
	private void OnEnable() { }

	// RVA: 0x1FCA6A8 Offset: 0x1FC66A8 VA: 0x1FCA6A8
	private void OnDisable() { }

	// RVA: 0x1FCA7D8 Offset: 0x1FC67D8 VA: 0x1FCA7D8
	private void OnInternetConnected(object data) { }

	// RVA: 0x1FCA63C Offset: 0x1FC663C VA: 0x1FCA63C
	private void RetryCardCollectionRewards() { }

	// RVA: 0x1FCA8CC Offset: 0x1FC68CC VA: 0x1FCA8CC
	private static int get_OpenHomeCount() { }

	// RVA: 0x1FCA914 Offset: 0x1FC6914 VA: 0x1FCA914
	private static void set_OpenHomeCount(int value) { }

	// RVA: 0x1FCA960 Offset: 0x1FC6960 VA: 0x1FCA960
	public static string GetLastDayPlayed() { }

	// RVA: 0x1FCA9BC Offset: 0x1FC69BC VA: 0x1FCA9BC
	public static void SetLastDayPlayed(string value) { }

	// RVA: 0x1FCAA08 Offset: 0x1FC6A08 VA: 0x1FCAA08
	private void Start() { }

	// RVA: 0x1FCAD54 Offset: 0x1FC6D54 VA: 0x1FCAD54
	public void StartCheckShowPopup() { }

	// RVA: 0x1FCAE00 Offset: 0x1FC6E00 VA: 0x1FCAE00
	private void TryShowDailyLogin() { }

	// RVA: 0x1FCAF94 Offset: 0x1FC6F94 VA: 0x1FCAF94
	private void TryShowLeaderboardReward() { }

	// RVA: 0x1FCB12C Offset: 0x1FC712C VA: 0x1FCB12C
	private void TryShowFoodPassTutorial() { }

	// RVA: 0x1FCC298 Offset: 0x1FC8298 VA: 0x1FCC298
	public void RequestCardCollectionTutorial() { }

	// RVA: 0x1FCA7DC Offset: 0x1FC67DC VA: 0x1FCA7DC
	private void TryShowCardCollectionRewards() { }

	// RVA: 0x1FC9B88 Offset: 0x1FC5B88 VA: 0x1FC9B88
	private void TryShowCardCollectionOffer() { }

	// RVA: 0x1FCC0DC Offset: 0x1FC80DC VA: 0x1FCC0DC
	private void TryEnqueueCardCollectionTutorial() { }

	// RVA: 0x1FCAA20 Offset: 0x1FC6A20 VA: 0x1FCAA20
	private void CheckResetNewDay() { }

	// RVA: 0x1FCB420 Offset: 0x1FC7420 VA: 0x1FCB420
	private void CheckNoAdsOffer() { }

	// RVA: 0x1FCB6A8 Offset: 0x1FC76A8 VA: 0x1FCB6A8
	private void CheckStarterOffer() { }

	// RVA: 0x1FCBB78 Offset: 0x1FC7B78 VA: 0x1FCBB78
	private void CheckShowFoodRushJoin() { }

	// RVA: 0x1FCC2A4 Offset: 0x1FC82A4 VA: 0x1FCC2A4
	public bool IsNoAdsExpired() { }

	// RVA: 0x1FCC564 Offset: 0x1FC8564 VA: 0x1FCC564
	public bool IsStarterExpired() { }

	// RVA: 0x1FCB17C Offset: 0x1FC717C VA: 0x1FCB17C
	public void CheckShowFinishedPopup() { }

	// RVA: 0x1FCBD4C Offset: 0x1FC7D4C VA: 0x1FCBD4C
	public void CheckShowSurveyPopup() { }

	// RVA: 0x1FCBF54 Offset: 0x1FC7F54 VA: 0x1FCBF54
	public void CheckCollectBattlePassKey() { }

	// RVA: 0x1FCB940 Offset: 0x1FC7940 VA: 0x1FCB940
	private void CheckThanksGivingOffer() { }

	// RVA: 0x1FCC824 Offset: 0x1FC8824 VA: 0x1FCC824
	private bool IsThanksGivingOfferActive(DateTime end) { }

	// RVA: 0x1FCC97C Offset: 0x1FC897C VA: 0x1FCC97C
	public bool IsThanksGivingExpired() { }

	// RVA: 0x1FCCC78 Offset: 0x1FC8C78 VA: 0x1FCCC78
	public void .ctor() { }
}

