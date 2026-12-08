// Namespace: WorkSpace
public class CardCollectionStorage : JsonStorage<CardCollectionStorage, CardCollectionData> // TypeDefIndex: 1839
{
	// Fields
	private const int MaxCommittedLuckySpinResults = 20;
	[SerializeField]
	private bool hasCardDrop; // 0x49
	private bool cardDropPrepared; // 0x4A
	private int preparedCardDropSeason; // 0x4C
	private int preparedCardDropLevel; // 0x50
	private int preparedCardDropAttempt; // 0x54

	// Properties
	internal static int CardToken { get; set; }
	internal static int CardCollectionSeason { get; set; }
	internal static int ExpiredCardCollectionSeason { get; set; }
	internal static bool IsCurrentSeasonExpired { get; }
	internal static bool LiveOpsUnlocked { get; set; }
	internal static bool LiveOpsEnabled { get; set; }
	internal static bool LiveOpsAvailable { get; }
	internal static string StartLiveOpsTime { get; set; }
	internal static string EndLiveOpsTime { get; set; }
	internal static bool TutorialShown { get; set; }
	internal static bool LiveOpsRewardGranted { get; set; }
	internal static int CardDropTimes { get; set; }
	public bool HasCardDrop { get; set; }
	internal static bool CardBanned { get; set; }

	// Methods

	// RVA: 0x1FB9A94 Offset: 0x1FB5A94 VA: 0x1FB9A94 Slot: 4
	protected override void Awake() { }

	// RVA: 0x1FB9B28 Offset: 0x1FB5B28 VA: 0x1FB9B28 Slot: 5
	protected override void DataInitialize() { }

	// RVA: 0x1FBA2CC Offset: 0x1FB62CC VA: 0x1FBA2CC
	public static CardCollectionData CreateCloudSnapshot() { }

	// RVA: 0x1FBA388 Offset: 0x1FB6388 VA: 0x1FBA388
	public static bool TryApplyCloudSnapshot(CardCollectionData cloudData) { }

	// RVA: 0x1FBA5FC Offset: 0x1FB65FC VA: 0x1FBA5FC
	internal static int get_CardToken() { }

	// RVA: 0x1FBA65C Offset: 0x1FB665C VA: 0x1FBA65C
	internal static void set_CardToken(int value) { }

	// RVA: 0x1FBA724 Offset: 0x1FB6724 VA: 0x1FBA724
	internal static bool IsCardOwned(CardData card) { }

	// RVA: 0x1FBA780 Offset: 0x1FB6780 VA: 0x1FBA780
	internal static bool IsCardOwned(string cardId) { }

	// RVA: 0x1FBA7DC Offset: 0x1FB67DC VA: 0x1FBA7DC
	internal static CardCollectionProgress GetCollectionProgress(CardCatalog catalog) { }

	// RVA: 0x1FBA838 Offset: 0x1FB6838 VA: 0x1FBA838
	internal static CardSetProgress GetSetProgress(CardCatalog catalog, CardSetData set) { }

	// RVA: 0x1FBA8A4 Offset: 0x1FB68A4 VA: 0x1FBA8A4
	internal static List<CardData> GetOwnedCards(CardCatalog catalog) { }

	// RVA: 0x1FBA900 Offset: 0x1FB6900 VA: 0x1FBA900
	internal static List<CardData> GetOwnedCards(CardCatalog catalog, CardSetData set) { }

	// RVA: 0x1FBA96C Offset: 0x1FB696C VA: 0x1FBA96C
	internal static List<CardData> GetMissingCards(CardCatalog catalog) { }

	// RVA: 0x1FBA9C8 Offset: 0x1FB69C8 VA: 0x1FBA9C8
	internal static List<CardData> GetMissingCards(CardCatalog catalog, CardSetData set) { }

	// RVA: 0x1FB79D8 Offset: 0x1FB39D8 VA: 0x1FB79D8
	internal static bool TryPrepareLuckySpin(CCLuckySpinConfig config, out CCLuckySpinData snapshot, out string error) { }

	// RVA: 0x1FB6BA0 Offset: 0x1FB2BA0 VA: 0x1FB6BA0
	internal static bool TryGetCommittedLuckySpinResult(string requestId, out CCLuckySpinCommittedResultData result) { }

	// RVA: 0x1FB716C Offset: 0x1FB316C VA: 0x1FB716C
	internal static bool TryCommitLuckySpin(long expectedProgressRevision, CCLuckySpinRewardPoolStateData nextRewardPoolState, string activeRewardPoolIdAfter, string completedOneTimeRewardPoolId, CCLuckySpinCommittedResultData committedResult, out string error) { }

	// RVA: 0x1FB7854 Offset: 0x1FB3854 VA: 0x1FB7854
	internal static bool TryRollbackLuckySpin(long expectedProgressRevision, CCLuckySpinData sourceData) { }

	// RVA: 0x1FBAA34 Offset: 0x1FB6A34 VA: 0x1FBAA34
	internal static int get_CardCollectionSeason() { }

	// RVA: 0x1FB9E10 Offset: 0x1FB5E10 VA: 0x1FB9E10
	internal static void set_CardCollectionSeason(int value) { }

	// RVA: 0x1FBAA94 Offset: 0x1FB6A94 VA: 0x1FBAA94
	internal static int get_ExpiredCardCollectionSeason() { }

	// RVA: 0x1FB9EA4 Offset: 0x1FB5EA4 VA: 0x1FB9EA4
	private static void set_ExpiredCardCollectionSeason(int value) { }

	// RVA: 0x1FBAAF4 Offset: 0x1FB6AF4 VA: 0x1FBAAF4
	internal static void StartNewSeason(int season, string startTime, string endTime) { }

	// RVA: 0x1FBAD08 Offset: 0x1FB6D08 VA: 0x1FBAD08
	internal static bool TryEnableSeason(int season, string startTime, string endTime) { }

	// RVA: 0x1FBAE7C Offset: 0x1FB6E7C VA: 0x1FBAE7C
	internal static void ExpireSeason(int season) { }

	// RVA: 0x1FBAF4C Offset: 0x1FB6F4C VA: 0x1FBAF4C
	internal static bool get_IsCurrentSeasonExpired() { }

	// RVA: 0x1FBB178 Offset: 0x1FB7178 VA: 0x1FBB178
	internal static bool get_LiveOpsUnlocked() { }

	// RVA: 0x1FB9F38 Offset: 0x1FB5F38 VA: 0x1FB9F38
	internal static void set_LiveOpsUnlocked(bool value) { }

	// RVA: 0x1FBB1E0 Offset: 0x1FB71E0 VA: 0x1FBB1E0
	internal static bool get_LiveOpsEnabled() { }

	// RVA: 0x1FB9FD0 Offset: 0x1FB5FD0 VA: 0x1FB9FD0
	internal static void set_LiveOpsEnabled(bool value) { }

	// RVA: 0x1FB5CB8 Offset: 0x1FB1CB8 VA: 0x1FB5CB8
	internal static bool get_LiveOpsAvailable() { }

	// RVA: 0x1FBB248 Offset: 0x1FB7248 VA: 0x1FBB248
	internal static string get_StartLiveOpsTime() { }

	// RVA: 0x1FBA068 Offset: 0x1FB6068 VA: 0x1FBA068
	internal static void set_StartLiveOpsTime(string value) { }

	// RVA: 0x1FBB330 Offset: 0x1FB7330 VA: 0x1FBB330
	internal static string get_EndLiveOpsTime() { }

	// RVA: 0x1FBA104 Offset: 0x1FB6104 VA: 0x1FBA104
	internal static void set_EndLiveOpsTime(string value) { }

	// RVA: 0x1FBB418 Offset: 0x1FB7418 VA: 0x1FBB418
	internal static bool get_TutorialShown() { }

	// RVA: 0x1FBB480 Offset: 0x1FB7480 VA: 0x1FBB480
	internal static void set_TutorialShown(bool value) { }

	// RVA: 0x1FBB518 Offset: 0x1FB7518 VA: 0x1FBB518
	internal static bool get_LiveOpsRewardGranted() { }

	// RVA: 0x1FBB580 Offset: 0x1FB7580 VA: 0x1FBB580
	internal static void set_LiveOpsRewardGranted(bool value) { }

	// RVA: 0x1FBB618 Offset: 0x1FB7618 VA: 0x1FBB618
	internal static bool TryClaimLiveOpsReward() { }

	// RVA: 0x1FBB6D0 Offset: 0x1FB76D0 VA: 0x1FBB6D0
	internal static int get_CardDropTimes() { }

	// RVA: 0x1FBA1A0 Offset: 0x1FB61A0 VA: 0x1FBA1A0
	internal static void set_CardDropTimes(int value) { }

	// RVA: 0x1FBB730 Offset: 0x1FB7730 VA: 0x1FBB730
	public bool get_HasCardDrop() { }

	// RVA: 0x1FBB738 Offset: 0x1FB7738 VA: 0x1FBB738
	public void set_HasCardDrop(bool value) { }

	// RVA: 0x1FBB744 Offset: 0x1FB7744 VA: 0x1FBB744
	internal bool IsCardDropPrepared(int season, int level, int attempt) { }

	// RVA: 0x1FBB77C Offset: 0x1FB777C VA: 0x1FBB77C
	internal void MarkCardDropPrepared(int season, int level, int attempt) { }

	// RVA: 0x1FBB790 Offset: 0x1FB7790 VA: 0x1FBB790
	internal static bool get_CardBanned() { }

	// RVA: 0x1FBA234 Offset: 0x1FB6234 VA: 0x1FBA234
	internal static void set_CardBanned(bool value) { }

	// RVA: 0x1FBB7F8 Offset: 0x1FB77F8 VA: 0x1FBB7F8
	internal static int PendingCardDrawCount() { }

	// RVA: 0x1FBB898 Offset: 0x1FB7898 VA: 0x1FBB898
	private static void RemoveInvalidPendingCardDraws(CardCollectionStorage storage) { }

	// RVA: 0x1FBBA48 Offset: 0x1FB7A48 VA: 0x1FBBA48
	internal static bool TryPeekPendingCardDraw(out string cardId, out bool isNew) { }

	// RVA: 0x1FBBBA8 Offset: 0x1FB7BA8 VA: 0x1FBBBA8
	internal static bool TryConsumePendingCardDraw(string expectedCardId) { }

	// RVA: 0x1FBBD24 Offset: 0x1FB7D24 VA: 0x1FBBD24
	internal static int PendingCardPackCount() { }

	// RVA: 0x1FBBDBC Offset: 0x1FB7DBC VA: 0x1FBBDBC
	internal static bool TryPeekPendingCardPack(out PendingCardPackData pendingPack) { }

	// RVA: 0x1FBBEC0 Offset: 0x1FB7EC0 VA: 0x1FBBEC0
	internal static bool TryConsumePendingCardPack(string expectedPackId) { }

	// RVA: 0x1FBC024 Offset: 0x1FB8024 VA: 0x1FBC024
	internal static bool HasPendingCardPack() { }

	// RVA: 0x1FBC03C Offset: 0x1FB803C VA: 0x1FBC03C
	internal static bool TryCommitData(CardCollectionData sourceData, CardCollectionData resolvedData) { }

	// RVA: 0x1FBA55C Offset: 0x1FB655C VA: 0x1FBA55C
	private static void CommitData(CardCollectionStorage storage, CardCollectionData committedData) { }

	// RVA: 0x1FBC0F0 Offset: 0x1FB80F0 VA: 0x1FBC0F0
	internal static bool HasPendingCardDraw() { }

	// RVA: 0x1FBC118 Offset: 0x1FB8118 VA: 0x1FBC118
	internal static void AddNewCardCollected(string setId, string cardId) { }

	// RVA: 0x1FBC4F8 Offset: 0x1FB84F8 VA: 0x1FBC4F8
	internal static void RemoveCardCollected(string setId) { }

	// RVA: 0x1FBC67C Offset: 0x1FB867C VA: 0x1FBC67C
	internal static bool HasNewCard() { }

	// RVA: 0x1FBC7CC Offset: 0x1FB87CC VA: 0x1FBC7CC
	internal static int NewCardCount(string setId) { }

	// RVA: 0x1FBC918 Offset: 0x1FB8918 VA: 0x1FBC918
	internal static bool IsNewCard(string setId, string cardId) { }

	// RVA: 0x1FBCA80 Offset: 0x1FB8A80 VA: 0x1FBCA80
	internal static bool IsClaimRewardSet(string setId) { }

	// RVA: 0x1FBCBC0 Offset: 0x1FB8BC0 VA: 0x1FBCBC0
	internal static bool TryClaimRewardSet(string setId) { }

	// RVA: 0x1FBCD5C Offset: 0x1FB8D5C VA: 0x1FBCD5C
	internal static void ClaimAlbumCard(AlbumCardId albumCardId) { }

	// RVA: 0x1FBCFB4 Offset: 0x1FB8FB4 VA: 0x1FBCFB4
	internal static List<AlbumCardId> GetAlbumCardIds() { }

	// RVA: 0x1FBD00C Offset: 0x1FB900C VA: 0x1FBD00C
	public void .ctor() { }
}

