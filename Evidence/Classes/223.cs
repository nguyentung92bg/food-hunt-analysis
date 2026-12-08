// Namespace: Vigasoft.GameServices.Leaderboard
public sealed class MonthlyLeaderboardClient : MonoBehaviour // TypeDefIndex: 223
{
	// Fields
	private const string LogPrefix = "[MonthlyLeaderboard]";
	private const string FunctionRegion = "us-central1";
	private const string SubmitFunctionName = "submitMonthlyLevelPass";
	private const string PreviousResultFunctionName = "getPreviousMonthlyLeaderboardResult";
	private const string PreviousPlayerFunctionName = "getPreviousMonthlyLeaderboardPlayer";
	private const string RequestRewardFunctionName = "requestMonthlyLeaderboardReward";
	private const string PendingPassesKey = "monthly_leaderboard_pending_passes_v1";
	private const string StandingKey = "monthly_leaderboard_standing_v1";
	private const int ClosedCupStatsVersion = 2;
	private const string EncryptedPrefsPrefix = "aes:v1:";
	private const string PlayerPrefsEncryptionPassword = "[REDACTED]";
	private const float PumpIntervalSeconds = 2;
	private const int DownloadTimeoutSeconds = 15;
	private const int MaxRetryDelaySeconds = 300;
	private const int MaxPassesPerRequest = 20;
	private const int MinimumSubmittedCompletedLevel = 30;
	private const double MinimumPassIntervalSeconds = 30;
	private static MonthlyLeaderboardClient instance; // 0x0
	private readonly List<MonthlyLeaderboardClient.PendingLevelPass> pendingPasses; // 0x20
	private FirebaseFunctions functions; // 0x28
	private MonthlyLeaderboardStanding lastStanding; // 0x30
	private MonthlyLeaderboardPreviousSeasonSnapshot lastPreviousSeasonSnapshot; // 0x38
	private MonthlyLeaderboardPreviousSeasonSnapshot lastCountryPreviousSeasonSnapshot; // 0x40
	private string previousSeasonOwnerUid; // 0x48
	private long previousSeasonGeneration; // 0x50
	private readonly Dictionary<MonthlyLeaderboardScope, long> previousSeasonRequests; // 0x58
	private bool isSending; // 0x60
	private float nextPumpTime; // 0x64
	private bool hasQueuedPassThisSession; // 0x68
	private double lastQueuedPassRealtime; // 0x70
	[CompilerGenerated]
	private static Action<MonthlyLeaderboardStanding> StandingChanged; // 0x8
	[CompilerGenerated]
	private static Action<int> PendingPassCountChanged; // 0x10
	[CompilerGenerated]
	private static Action<MonthlyLeaderboardSnapshot> SnapshotLoaded; // 0x18
	[CompilerGenerated]
	private static Action<MonthlyLeaderboardPreviousSeasonSnapshot> PreviousSeasonLoaded; // 0x20
	[CompilerGenerated]
	private static Action<MonthlyLeaderboardRewardRequestResult> RewardRequested; // 0x28
	private string observedOwner; // 0x78
	private long identityGeneration; // 0x80
	private FirebaseAuth observedAuth; // 0x88
	private long serverClockUnixMilliseconds; // 0x90
	private double serverClockReceivedAt; // 0x98
	private string serverClockOwnerUid; // 0xA0
	private string backendSeasonId; // 0xA8
	private long backendSeasonStartAt; // 0xB0
	private long backendSeasonEndAt; // 0xB8
	private readonly Dictionary<string, MonthlyLeaderboardSnapshot> runtimeSnapshots; // 0xC0
	private readonly Dictionary<string, long> snapshotTimes; // 0xC8
	[CompilerGenerated]
	private static double <SeasonBreakHours>k__BackingField; // 0x30
	[CompilerGenerated]
	private static Action SessionChanged; // 0x38

	// Properties
	public static bool IsEnabled { get; }
	public static int PendingPassCount { get; }
	public static MonthlyLeaderboardStanding CurrentPlayerData { get; }
	public static MonthlyLeaderboardStanding LastStanding { get; }
	public static MonthlyLeaderboardPlayer CurrentPlayer { get; }
	public static int CurrentScore { get; }
	public static string CurrentCountryBucket { get; }
	public static bool CanUseLeaderboard { get; }
	public static MonthlyLeaderboardPreviousSeasonSnapshot LastPreviousSeasonSnapshot { get; }
	public static string CurrentPlayerId { get; }
	public static double SeasonBreakHours { get; set; }
	public static string OwnerUid { get; }
	public static string PlatformId { get; }
	public static long SessionGeneration { get; }
	public static long CurrentTime { get; }
	public static bool ProfilePending { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2015314 Offset: 0x2011314 VA: 0x2015314
	public static void add_StandingChanged(Action<MonthlyLeaderboardStanding> value) { }

	[CompilerGenerated]
	// RVA: 0x2015408 Offset: 0x2011408 VA: 0x2015408
	public static void remove_StandingChanged(Action<MonthlyLeaderboardStanding> value) { }

	[CompilerGenerated]
	// RVA: 0x20154FC Offset: 0x20114FC VA: 0x20154FC
	public static void add_PendingPassCountChanged(Action<int> value) { }

	[CompilerGenerated]
	// RVA: 0x20155F0 Offset: 0x20115F0 VA: 0x20155F0
	public static void remove_PendingPassCountChanged(Action<int> value) { }

	[CompilerGenerated]
	// RVA: 0x20156E4 Offset: 0x20116E4 VA: 0x20156E4
	public static void add_SnapshotLoaded(Action<MonthlyLeaderboardSnapshot> value) { }

	[CompilerGenerated]
	// RVA: 0x20157D8 Offset: 0x20117D8 VA: 0x20157D8
	public static void remove_SnapshotLoaded(Action<MonthlyLeaderboardSnapshot> value) { }

	[CompilerGenerated]
	// RVA: 0x20158CC Offset: 0x20118CC VA: 0x20158CC
	public static void add_PreviousSeasonLoaded(Action<MonthlyLeaderboardPreviousSeasonSnapshot> value) { }

	[CompilerGenerated]
	// RVA: 0x20159C0 Offset: 0x20119C0 VA: 0x20159C0
	public static void remove_PreviousSeasonLoaded(Action<MonthlyLeaderboardPreviousSeasonSnapshot> value) { }

	[CompilerGenerated]
	// RVA: 0x2015AB4 Offset: 0x2011AB4 VA: 0x2015AB4
	public static void add_RewardRequested(Action<MonthlyLeaderboardRewardRequestResult> value) { }

	[CompilerGenerated]
	// RVA: 0x2015BA8 Offset: 0x2011BA8 VA: 0x2015BA8
	public static void remove_RewardRequested(Action<MonthlyLeaderboardRewardRequestResult> value) { }

	// RVA: 0x2015C9C Offset: 0x2011C9C VA: 0x2015C9C
	public static bool get_IsEnabled() { }

	// RVA: 0x2015DA0 Offset: 0x2011DA0 VA: 0x2015DA0
	public static int get_PendingPassCount() { }

	// RVA: 0x2015FDC Offset: 0x2011FDC VA: 0x2015FDC
	public static MonthlyLeaderboardStanding get_CurrentPlayerData() { }

	// RVA: 0x20160AC Offset: 0x20120AC VA: 0x20160AC
	public static MonthlyLeaderboardStanding get_LastStanding() { }

	// RVA: 0x20160F8 Offset: 0x20120F8 VA: 0x20160F8
	public static MonthlyLeaderboardPlayer get_CurrentPlayer() { }

	// RVA: 0x2016154 Offset: 0x2012154 VA: 0x2016154
	public static int get_CurrentScore() { }

	// RVA: 0x20106CC Offset: 0x200C6CC VA: 0x20106CC
	public static MonthlyLeaderboardStanding CreateCloudSnapshot(MonthlyLeaderboardStanding previousCloudData) { }

	// RVA: 0x2011BE0 Offset: 0x200DBE0 VA: 0x2011BE0
	public static bool TryApplyCloudSnapshot(MonthlyLeaderboardStanding cloudData) { }

	// RVA: 0x2016704 Offset: 0x2012704 VA: 0x2016704
	public static string get_CurrentCountryBucket() { }

	// RVA: 0x2016934 Offset: 0x2012934 VA: 0x2016934
	public static bool get_CanUseLeaderboard() { }

	// RVA: 0x2016A1C Offset: 0x2012A1C VA: 0x2016A1C
	public static MonthlyLeaderboardPreviousSeasonSnapshot get_LastPreviousSeasonSnapshot() { }

	// RVA: 0x2016A6C Offset: 0x2012A6C VA: 0x2016A6C
	public static MonthlyLeaderboardPreviousSeasonSnapshot GetLastPreviousSeasonSnapshot(MonthlyLeaderboardScope scope) { }

	// RVA: 0x2016B84 Offset: 0x2012B84 VA: 0x2016B84
	private static string GetPreviousSeasonOwnerUid() { }

	// RVA: 0x2016BD0 Offset: 0x2012BD0 VA: 0x2016BD0
	private void ClearPreviousSeasonSnapshots() { }

	// RVA: 0x2016AF0 Offset: 0x2012AF0 VA: 0x2016AF0
	private void EnsurePreviousSeasonOwner() { }

	// RVA: 0x2016C78 Offset: 0x2012C78 VA: 0x2016C78
	private void StorePreviousSeasonSnapshot(MonthlyLeaderboardScope scope, MonthlyLeaderboardPreviousSeasonSnapshot snapshot) { }

	// RVA: 0x2016CA4 Offset: 0x2012CA4 VA: 0x2016CA4
	public static string get_CurrentPlayerId() { }

	[RuntimeInitializeOnLoadMethod(4)]
	// RVA: 0x2016D34 Offset: 0x2012D34 VA: 0x2016D34
	private static void ResetStatics() { }

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x2016E10 Offset: 0x2012E10 VA: 0x2016E10
	private static void RuntimeInitialize() { }

	// RVA: 0x2015E10 Offset: 0x2011E10 VA: 0x2015E10
	private static MonthlyLeaderboardClient EnsureInstance() { }

	// RVA: 0x2016E5C Offset: 0x2012E5C VA: 0x2016E5C
	private void Awake() { }

	// RVA: 0x20176D4 Offset: 0x20136D4 VA: 0x20176D4
	private void Update() { }

	// RVA: 0x2017CC0 Offset: 0x2013CC0 VA: 0x2017CC0
	private void OnApplicationFocus(bool hasFocus) { }

	// RVA: 0x2017CD4 Offset: 0x2013CD4 VA: 0x2017CD4
	public static void RecordLevelPassed(string runId, string levelId, int completedLevel, int lifetimeLevelsCompleted) { }

	// RVA: 0x2017EC4 Offset: 0x2013EC4 VA: 0x2017EC4
	public static void RecordLevelPassed(string runId, string levelId, int completedLevel, int lifetimeLevelsCompleted, MonthlyLeaderboardDifficulty difficulty, int playCount) { }

	// RVA: 0x2017D6C Offset: 0x2013D6C VA: 0x2017D6C
	private static void RecordLevelPassedInternal(string runId, string levelId, int completedLevel, int lifetimeLevelsCompleted, string difficulty, int playCount) { }

	// RVA: 0x2018820 Offset: 0x2014820 VA: 0x2018820
	public static void FlushPendingPasses() { }

	// RVA: 0x201887C Offset: 0x201487C VA: 0x201887C
	public static void LoadPreviousSeasonTop10(Action<MonthlyLeaderboardPreviousSeasonSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x20188E4 Offset: 0x20148E4 VA: 0x20188E4
	public static void LoadPreviousSeasonTop10(MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardPreviousSeasonSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x2018D68 Offset: 0x2014D68 VA: 0x2018D68
	public static void RequestPreviousSeasonReward(string seasonId, Action<MonthlyLeaderboardRewardRequestResult> onSuccess, Action<string> onError) { }

	// RVA: 0x2018DD8 Offset: 0x2014DD8 VA: 0x2018DD8
	public static void RequestPreviousSeasonReward(string seasonId, MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardRewardRequestResult> onSuccess, Action<string> onError) { }

	// RVA: 0x2019264 Offset: 0x2015264 VA: 0x2019264
	public static void DownloadCurrentLeaderboard(Action<MonthlyLeaderboardSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x20195E0 Offset: 0x20155E0 VA: 0x20195E0
	public static void DownloadCurrentCountryLeaderboard(Action<MonthlyLeaderboardSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x2019654 Offset: 0x2015654 VA: 0x2019654
	public static void DownloadPreviousLeaderboard(MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x2018968 Offset: 0x2014968 VA: 0x2018968
	private void RequestPreviousSeasonResult(MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardPreviousSeasonSnapshot> onSuccess, Action<string> onError) { }

	// RVA: 0x2018E6C Offset: 0x2014E6C VA: 0x2018E6C
	private void RequestReward(string seasonId, MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardRewardRequestResult> onSuccess, Action<string> onError) { }

	// RVA: 0x2019994 Offset: 0x2015994 VA: 0x2019994
	private void ApplyRewardRequestToPreviousResult(MonthlyLeaderboardRewardRequestResult result) { }

	// RVA: 0x2017FB4 Offset: 0x2013FB4 VA: 0x2017FB4
	private void EnqueueLevelPass(string runId, string levelId, int completedLevel, int lifetimeLevelsCompleted, string difficulty, int playCount) { }

	// RVA: 0x2017718 Offset: 0x2013718 VA: 0x2017718
	private void TrySendNextBatch() { }

	// RVA: 0x201A114 Offset: 0x2016114 VA: 0x201A114
	private static Dictionary<string, object> BuildPassRequest(MonthlyLeaderboardClient.PendingLevelPass pendingPass) { }

	// RVA: 0x201A4D0 Offset: 0x20164D0 VA: 0x201A4D0
	private void UpdateCurrentPlayerData(IDictionary<string, object> response, string ownerUid) { }

	// RVA: 0x201ADF0 Offset: 0x2016DF0 VA: 0x201ADF0
	private void EnsureStandingOwner(string ownerUid) { }

	// RVA: 0x201B198 Offset: 0x2017198 VA: 0x201B198
	private bool TryApplyClosedCupFields(IDictionary<string, object> response, string profileField) { }

	// RVA: 0x2016648 Offset: 0x2012648 VA: 0x2016648
	private void SaveCurrentPlayerData() { }

	// RVA: 0x201B660 Offset: 0x2017660 VA: 0x201B660
	private void ScheduleBatchRetry(List<MonthlyLeaderboardClient.PendingLevelPass> batch, string error) { }

	// RVA: 0x201B93C Offset: 0x201793C VA: 0x201B93C
	private void RemovePendingPass(string runId) { }

	// RVA: 0x201BAC0 Offset: 0x2017AC0 VA: 0x201BAC0
	private void RemovePendingPasses(List<MonthlyLeaderboardClient.PendingLevelPass> batch) { }

	// RVA: 0x201BA14 Offset: 0x2017A14 VA: 0x201BA14
	private int FindPendingPassIndex(string runId) { }

	// RVA: 0x2019F88 Offset: 0x2015F88 VA: 0x2019F88
	private List<MonthlyLeaderboardClient.PendingLevelPass> BuildNextSendableBatch(string currentUserId, long now) { }

	// RVA: 0x201BD10 Offset: 0x2017D10 VA: 0x201BD10
	private static string GetFailedRunId(IDictionary<string, object> response, List<MonthlyLeaderboardClient.PendingLevelPass> batch) { }

	// RVA: 0x2017CCC Offset: 0x2013CCC VA: 0x2017CCC
	private void RequestFlush() { }

	// RVA: 0x2016FE4 Offset: 0x2012FE4 VA: 0x2016FE4
	private void LoadPendingPasses() { }

	// RVA: 0x2019E00 Offset: 0x2015E00 VA: 0x2019E00
	private void SavePendingPasses() { }

	// RVA: 0x201B5C8 Offset: 0x20175C8 VA: 0x201B5C8
	private static string EncryptPlayerPrefsValue(string plainText) { }

	// RVA: 0x201BE5C Offset: 0x2017E5C VA: 0x201BE5C
	private static string DecryptPlayerPrefsValue(string storedValue, out bool requiresMigration) { }

	[IteratorStateMachine(typeof(MonthlyLeaderboardClient.<DownloadSnapshot>d__110))]
	// RVA: 0x201BFA0 Offset: 0x2017FA0 VA: 0x201BFA0
	private IEnumerator DownloadSnapshot(string url, string cachePath, Action<MonthlyLeaderboardSnapshot> onSuccess, Action<string> onError, bool includeResponseAge = False, Action<long> onResponseTime) { }

	// RVA: 0x201C09C Offset: 0x201809C VA: 0x201C09C
	private static long ReadSnapshotResponseTime(string date, string age) { }

	// RVA: 0x201C204 Offset: 0x2018204 VA: 0x201C204
	private bool TryLoadCachedSnapshot(string cachePath, out MonthlyLeaderboardSnapshot snapshot) { }

	// RVA: 0x201C398 Offset: 0x2018398 VA: 0x201C398
	private static bool TryParseSnapshot(string json, bool loadedFromCache, out MonthlyLeaderboardSnapshot snapshot, out string error) { }

	// RVA: 0x201C5FC Offset: 0x20185FC VA: 0x201C5FC
	private static void SaveSnapshotCache(string cachePath, string json) { }

	// RVA: 0x201C6E0 Offset: 0x20186E0 VA: 0x201C6E0
	private static string GetSnapshotCachePath() { }

	// RVA: 0x201C80C Offset: 0x201880C VA: 0x201C80C
	private static string GetCountrySnapshotCachePath(string countryBucket) { }

	// RVA: 0x201CA3C Offset: 0x2018A3C VA: 0x201CA3C
	private static string GetCurrentLeaderboardUrl() { }

	// RVA: 0x201CC30 Offset: 0x2018C30 VA: 0x201CC30
	private static string GetSeasonLeaderboardUrl(string currentGlobalUrl, string seasonId, MonthlyLeaderboardScope scope, string countryBucket) { }

	// RVA: 0x201D060 Offset: 0x2019060 VA: 0x201D060
	private static string GetCurrentCountryLeaderboardUrl(string countryBucket) { }

	// RVA: 0x2016750 Offset: 0x2012750 VA: 0x2016750
	private static string GetCurrentCountryBucket() { }

	// RVA: 0x20163E0 Offset: 0x20123E0 VA: 0x20163E0
	private static string GetPlatformId() { }

	// RVA: 0x20161B0 Offset: 0x20121B0 VA: 0x20161B0
	private static string GetCurrentUserId() { }

	// RVA: 0x20169DC Offset: 0x20129DC VA: 0x20169DC
	private static bool IsFirebaseAuthenticationReady() { }

	// RVA: 0x201D390 Offset: 0x2019390 VA: 0x201D390
	private static bool ReadBool(IDictionary<string, object> data, string key, bool fallback = False) { }

	// RVA: 0x201AF8C Offset: 0x2016F8C VA: 0x201AF8C
	private static int ReadInt(IDictionary<string, object> data, string key, int fallback = 0) { }

	// RVA: 0x201B020 Offset: 0x2017020 VA: 0x201B020
	private static long ReadLong(IDictionary<string, object> data, string key, long fallback = 0) { }

	// RVA: 0x201ACBC Offset: 0x2016CBC VA: 0x201ACBC
	private static string ReadString(IDictionary<string, object> data, string key, string fallback = "") { }

	// RVA: -1 Offset: -1
	private static T DeserializeCallableResponse<T>(object data) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x25B8F78 Offset: 0x25B4F78 VA: 0x25B8F78
	|-MonthlyLeaderboardClient.DeserializeCallableResponse<object>
	*/

	// RVA: 0x201D508 Offset: 0x2019508 VA: 0x201D508
	private static string GetCallableError(Exception exception) { }

	// RVA: 0x201A4CC Offset: 0x20164CC VA: 0x201A4CC
	private static Dictionary<string, object> BuildCurrentProfileRequest() { }

	[CompilerGenerated]
	// RVA: 0x201D618 Offset: 0x2019618 VA: 0x201D618
	public static double get_SeasonBreakHours() { }

	[CompilerGenerated]
	// RVA: 0x201D670 Offset: 0x2019670 VA: 0x201D670
	public static void set_SeasonBreakHours(double value) { }

	[CompilerGenerated]
	// RVA: 0x201D6D4 Offset: 0x20196D4 VA: 0x201D6D4
	public static void add_SessionChanged(Action value) { }

	[CompilerGenerated]
	// RVA: 0x201D7B0 Offset: 0x20197B0 VA: 0x201D7B0
	public static void remove_SessionChanged(Action value) { }

	// RVA: 0x201D88C Offset: 0x201988C VA: 0x201D88C
	public static string get_OwnerUid() { }

	// RVA: 0x201D8D8 Offset: 0x20198D8 VA: 0x201D8D8
	public static string get_PlatformId() { }

	// RVA: 0x201D950 Offset: 0x2019950 VA: 0x201D950
	public static long get_SessionGeneration() { }

	// RVA: 0x2019B5C Offset: 0x2015B5C VA: 0x2019B5C
	public static long get_CurrentTime() { }

	// RVA: 0x201D9A8 Offset: 0x20199A8 VA: 0x201D9A8
	public static bool get_ProfilePending() { }

	// RVA: 0x2016500 Offset: 0x2012500 VA: 0x2016500
	public static bool TryGetServerTime(out long milliseconds) { }

	// RVA: 0x201AD9C Offset: 0x2016D9C VA: 0x201AD9C
	private string RuntimeSeasonId() { }

	// RVA: 0x201AAB0 Offset: 0x2016AB0 VA: 0x201AAB0
	private bool TryApplyServerSeason(IDictionary<string, object> response, string ownerUid) { }

	// RVA: 0x2016420 Offset: 0x2012420 VA: 0x2016420
	private void RepairStandingSeasonBounds(MonthlyLeaderboardStanding standing) { }

	// RVA: 0x2017650 Offset: 0x2013650 VA: 0x2017650
	private void InitializeRuntimeGuards() { }

	// RVA: 0x201DAA0 Offset: 0x2019AA0 VA: 0x201DAA0
	private void OnAuthenticationChanged() { }

	// RVA: 0x201DAD0 Offset: 0x2019AD0 VA: 0x201DAD0
	private void OnFirebaseStateChanged(object sender, EventArgs args) { }

	// RVA: 0x201DAB8 Offset: 0x2019AB8 VA: 0x201DAB8
	private void InvalidateIdentity() { }

	// RVA: 0x2016310 Offset: 0x2012310 VA: 0x2016310
	private long ObserveIdentity() { }

	// RVA: 0x201DD00 Offset: 0x2019D00 VA: 0x201DD00
	private void SubscribeToFirebaseAuthentication() { }

	// RVA: 0x201DAE8 Offset: 0x2019AE8 VA: 0x201DAE8
	private long ObserveIdentityCore(string uid, Action registerAuthObserver) { }

	// RVA: 0x201E2FC Offset: 0x201A2FC VA: 0x201E2FC
	private void OnDestroy() { }

	// RVA: 0x2019870 Offset: 0x2015870 VA: 0x2019870
	private MonthlyLeaderboardClient.RequestContext CaptureContext(MonthlyLeaderboardScope scope = 0) { }

	// RVA: 0x201E4F4 Offset: 0x201A4F4 VA: 0x201E4F4
	private bool IsCurrent(MonthlyLeaderboardClient.RequestContext context, bool currentSeason = True, bool country = False) { }

	// RVA: 0x201DA54 Offset: 0x2019A54 VA: 0x201DA54
	public static Dictionary<string, object> BuildProfileRequest() { }

	// RVA: 0x201E648 Offset: 0x201A648 VA: 0x201E648
	public static MonthlyLeaderboardProfile BuildLocalProfile() { }

	// RVA: 0x201E674 Offset: 0x201A674 VA: 0x201E674
	public static void RefreshCurrentPlayerData(Action<MonthlyLeaderboardStanding> success, Action<string> error) { }

	// RVA: 0x201E710 Offset: 0x201A710 VA: 0x201E710
	public static void PrepareLevelSubmission() { }

	// RVA: 0x201E768 Offset: 0x201A768 VA: 0x201E768
	public static void RecordLevelPassed(MonthlyLeaderboardLevelPass pass, int ordinal) { }

	// RVA: 0x20165EC Offset: 0x20125EC VA: 0x20165EC
	private void EnsureLocalSeason() { }

	// RVA: 0x2019C08 Offset: 0x2015C08 VA: 0x2019C08
	private void EnsureLocalSeasonAt(long now) { }

	// RVA: 0x2016034 Offset: 0x2012034 VA: 0x2016034
	private MonthlyLeaderboardStanding LocalStanding() { }

	// RVA: 0x201E818 Offset: 0x201A818 VA: 0x201E818
	private static MonthlyLeaderboardStanding CreateLocalView(MonthlyLeaderboardStanding confirmed, List<MonthlyLeaderboardClient.PendingLevelPass> pending, MonthlyLeaderboardProfile localProfile) { }

	// RVA: 0x201EB48 Offset: 0x201AB48 VA: 0x201EB48
	private static int ExpectedScore(MonthlyLeaderboardClient.PendingLevelPass pass) { }

	// RVA: 0x2019EF8 Offset: 0x2015EF8 VA: 0x2019EF8
	private void PublishLocalStanding() { }

	// RVA: 0x201B4AC Offset: 0x20174AC VA: 0x201B4AC
	private static string OwnedStandingKey(string uid) { }

	// RVA: 0x201DE84 Offset: 0x2019E84 VA: 0x201DE84
	private void LoadOwnedStanding(string uid) { }

	// RVA: 0x201EC10 Offset: 0x201AC10 VA: 0x201EC10
	private static string SnapshotKey(string season, MonthlyLeaderboardScope scope, string bucket) { }

	// RVA: 0x201ED3C Offset: 0x201AD3C VA: 0x201ED3C
	private string ContextCachePath(MonthlyLeaderboardClient.RequestContext context) { }

	// RVA: 0x201EF78 Offset: 0x201AF78 VA: 0x201EF78
	public static MonthlyLeaderboardSnapshot GetCachedCurrentSnapshot(MonthlyLeaderboardScope scope) { }

	// RVA: 0x201F154 Offset: 0x201B154 VA: 0x201F154
	private bool TryLoadContextSnapshot(string path, MonthlyLeaderboardClient.RequestContext context, out MonthlyLeaderboardSnapshot snapshot) { }

	// RVA: 0x201F5E0 Offset: 0x201B5E0 VA: 0x201F5E0
	internal static bool ValidateSnapshot(MonthlyLeaderboardSnapshot snapshot, string season, string platform, MonthlyLeaderboardScope scope, string bucket) { }

	// RVA: 0x201F214 Offset: 0x201B214 VA: 0x201F214
	private bool AcceptSnapshot(MonthlyLeaderboardSnapshot snapshot, MonthlyLeaderboardClient.RequestContext context) { }

	// RVA: 0x201F850 Offset: 0x201B850 VA: 0x201F850
	private bool StoreDownloadedSnapshot(MonthlyLeaderboardSnapshot snapshot, MonthlyLeaderboardClient.RequestContext context) { }

	// RVA: 0x201F6BC Offset: 0x201B6BC VA: 0x201F6BC
	private void ReconcileSnapshot(MonthlyLeaderboardSnapshot snapshot, MonthlyLeaderboardScope scope) { }

	// RVA: 0x201F988 Offset: 0x201B988 VA: 0x201F988
	private static void ApplySnapshotToStanding(MonthlyLeaderboardStanding standing, MonthlyLeaderboardSnapshot snapshot, MonthlyLeaderboardScope scope, bool pending) { }

	// RVA: 0x201FAFC Offset: 0x201BAFC VA: 0x201FAFC
	private static MonthlyLeaderboardSnapshot SelectPreviousSnapshot(MonthlyLeaderboardSnapshot downloaded, MonthlyLeaderboardSnapshot cached, string season, string platform, MonthlyLeaderboardScope scope, string bucket) { }

	// RVA: 0x201FBE0 Offset: 0x201BBE0 VA: 0x201FBE0
	private static MonthlyLeaderboardSnapshot CreatePreviousSnapshotView(MonthlyLeaderboardSnapshot snapshot, string playerId) { }

	// RVA: 0x201FD10 Offset: 0x201BD10 VA: 0x201FD10
	private static bool MatchesPreviousResponse(MonthlyLeaderboardSnapshot view, MonthlyLeaderboardClient.PreviousPlayerResponse response) { }

	// RVA: 0x201FE0C Offset: 0x201BE0C VA: 0x201FE0C
	private static bool ApplyPreviousPlayerResponse(MonthlyLeaderboardSnapshot view, MonthlyLeaderboardClient.PreviousPlayerResponse response) { }

	// RVA: 0x2020078 Offset: 0x201C078 VA: 0x2020078
	private static bool ApplyPreviousTop10Response(MonthlyLeaderboardSnapshot view, MonthlyLeaderboardClient.PreviousPlayerResponse response) { }

	// RVA: 0x202046C Offset: 0x201C46C VA: 0x202046C
	private static string PreviousPlayerCacheKey(MonthlyLeaderboardClient.RequestContext context, string season) { }

	// RVA: 0x2020678 Offset: 0x201C678 VA: 0x2020678
	private static bool IsFreshPreviousPlayerCache(long cachedAt, long now) { }

	// RVA: 0x20206A4 Offset: 0x201C6A4 VA: 0x20206A4
	private MonthlyLeaderboardClient.PreviousPlayerCache LoadPreviousPlayerCache(MonthlyLeaderboardClient.RequestContext context, MonthlyLeaderboardSnapshot view) { }

	// RVA: 0x2020968 Offset: 0x201C968 VA: 0x2020968
	private void PopulatePreviousPlayer(MonthlyLeaderboardSnapshot view, MonthlyLeaderboardClient.RequestContext context, Action<MonthlyLeaderboardSnapshot> success, Action<string> error) { }

	// RVA: 0x2021430 Offset: 0x201D430 VA: 0x2021430
	private MonthlyLeaderboardSnapshot GetCachedPreviousSnapshot(MonthlyLeaderboardClient.RequestContext context) { }

	// RVA: 0x20215BC Offset: 0x201D5BC VA: 0x20215BC
	private static string ResolvePreviousDownloadSeason(long backendTime, long responseTime, long fallbackTime) { }

	// RVA: 0x20196D8 Offset: 0x20156D8 VA: 0x20196D8
	private void DownloadPreviousSnapshot(MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardSnapshot> success, Action<string> error) { }

	// RVA: 0x20192D8 Offset: 0x20152D8 VA: 0x20192D8
	private void DownloadCurrentSnapshot(MonthlyLeaderboardScope scope, Action<MonthlyLeaderboardSnapshot> success, Action<string> error) { }

	// RVA: 0x202186C Offset: 0x201D86C VA: 0x202186C
	public void .ctor() { }

	// RVA: 0x2021A74 Offset: 0x201DA74 VA: 0x2021A74
	private static void .cctor() { }

	[CompilerGenerated]
	// RVA: 0x2021AC0 Offset: 0x201DAC0 VA: 0x2021AC0
	private bool <ScheduleBatchRetry>b__99_0(MonthlyLeaderboardClient.PendingLevelPass pass) { }
}

