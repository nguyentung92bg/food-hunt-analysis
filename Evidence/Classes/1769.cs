// Namespace: WorkSpace
public class CardCollectionActivation : MonoBehaviour // TypeDefIndex: 1769
{
	// Fields
	[CompilerGenerated]
	private static bool <OffersEnabled>k__BackingField; // 0x0
	private const int LegacyCardCollectionSeason = 1;
	private static readonly string[] ConfigTimeFormats; // 0x8
	private bool isInitializing; // 0x20
	private bool isInitialized; // 0x21
	private DateTime startTime; // 0x28
	private DateTime endTime; // 0x30
	private RemoteConfigManager remoteConfig; // 0x38
	private LiveOpsActivateInfo activationInfo; // 0x40
	private string loadedJson; // 0x48
	private bool hasLoadedConfig; // 0x50
	private bool synchronizeCountdown; // 0x51

	// Properties
	internal static bool OffersEnabled { get; set; }
	public Nullable<int> UnlockLevel { get; }
	internal bool CanActivateOffers { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x1FA1D44 Offset: 0x1F9DD44 VA: 0x1FA1D44
	internal static bool get_OffersEnabled() { }

	[CompilerGenerated]
	// RVA: 0x1FA1D9C Offset: 0x1F9DD9C VA: 0x1FA1D9C
	private static void set_OffersEnabled(bool value) { }

	// RVA: 0x1FA1DFC Offset: 0x1F9DDFC VA: 0x1FA1DFC
	public Nullable<int> get_UnlockLevel() { }

	// RVA: 0x1FA1FAC Offset: 0x1F9DFAC VA: 0x1FA1FAC
	public CardCollectionActivation.DeepLinkState GetDeepLinkState(ProcessDeepLinkManager.Request request) { }

	// RVA: 0x1FA2284 Offset: 0x1F9E284 VA: 0x1FA2284
	private void OnDestroy() { }

	// RVA: 0x1FA1E78 Offset: 0x1F9DE78 VA: 0x1FA1E78
	private bool EnsureActivationInfo() { }

	// RVA: 0x1FA2588 Offset: 0x1F9E588 VA: 0x1FA2588
	private void OnRemoteConfigFetched() { }

	// RVA: 0x1FA2354 Offset: 0x1F9E354 VA: 0x1FA2354
	private void LoadActivationInfo() { }

	// RVA: 0x1FA26B8 Offset: 0x1F9E6B8 VA: 0x1FA26B8
	public void LiveOpsActivation() { }

	[IteratorStateMachine(typeof(CardCollectionActivation.<InitializeWhenTimeReady>d__24))]
	// RVA: 0x1FA28CC Offset: 0x1F9E8CC VA: 0x1FA28CC
	private IEnumerator InitializeWhenTimeReady() { }

	// RVA: 0x1FA2960 Offset: 0x1F9E960 VA: 0x1FA2960
	private void CompleteInitialization() { }

	// RVA: 0x1FA2F9C Offset: 0x1F9EF9C VA: 0x1FA2F9C
	private void Update() { }

	// RVA: 0x1FA30C8 Offset: 0x1F9F0C8 VA: 0x1FA30C8
	private void ReconcileOfflineWindow(DateTime currentTime) { }

	// RVA: 0x1FA33C4 Offset: 0x1F9F3C4 VA: 0x1FA33C4
	private void RestoreState(DateTime currentTime) { }

	// RVA: 0x1FA3174 Offset: 0x1F9F174 VA: 0x1FA3174
	private void UpdateLiveOpsState(DateTime currentTime, bool shouldSynchronizeCountdown) { }

	// RVA: 0x1FA372C Offset: 0x1F9F72C VA: 0x1FA372C
	internal bool get_CanActivateOffers() { }

	// RVA: 0x1FA3908 Offset: 0x1F9F908 VA: 0x1FA3908
	public void CheckActiveOffer() { }

	// RVA: 0x1FA3404 Offset: 0x1F9F404 VA: 0x1FA3404
	private void StartNewSeason() { }

	// RVA: 0x1FA2770 Offset: 0x1F9E770 VA: 0x1FA2770
	private void DisableLiveOps() { }

	// RVA: 0x1FA33E0 Offset: 0x1F9F3E0 VA: 0x1FA33E0
	private void ExpireLiveOps() { }

	// RVA: 0x1FA3628 Offset: 0x1F9F628 VA: 0x1FA3628
	private void SyncActiveCountdown() { }

	// RVA: 0x1FA40C4 Offset: 0x1FA00C4 VA: 0x1FA40C4
	private static void ClearActiveCountdown() { }

	// RVA: 0x1FA3698 Offset: 0x1F9F698 VA: 0x1FA3698
	private static void EnsureCountdownExists(string key, DateTime timeToEnd) { }

	// RVA: 0x1FA258C Offset: 0x1F9E58C VA: 0x1FA258C
	private static bool TryGetLiveOpsWindow(LiveOpsActivateInfo info, out DateTime configuredStartTime, out DateTime configuredEndTime) { }

	// RVA: 0x1FA4250 Offset: 0x1FA0250 VA: 0x1FA4250
	private void MigrateLegacySeason() { }

	// RVA: 0x1FA430C Offset: 0x1FA030C VA: 0x1FA430C
	private static bool HasStoredLiveOpsTime(string value) { }

	// RVA: 0x1FA4174 Offset: 0x1FA0174 VA: 0x1FA4174
	private static bool TryParseConfigTime(string value, out DateTime time) { }

	// RVA: 0x1FA3568 Offset: 0x1F9F568 VA: 0x1FA3568
	private static string SerializeTime(DateTime time) { }

	// RVA: 0x1FA43F0 Offset: 0x1FA03F0 VA: 0x1FA43F0
	public void .ctor() { }

	// RVA: 0x1FA43F8 Offset: 0x1FA03F8 VA: 0x1FA43F8
	private static void .cctor() { }
}

