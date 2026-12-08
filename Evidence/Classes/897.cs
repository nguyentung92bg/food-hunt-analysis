// Namespace: SG.Collection
public class SGTimeManager : SingletonMonoBehaviour<SGTimeManager> // TypeDefIndex: 897
{
	// Fields
	[Header("Time Manager")]
	private GetTimeServer timeServer; // 0x28
	private bool enableInitialized; // 0x30
	private float lastTimeScale; // 0x34
	private bool isManuallyPaused; // 0x38
	private DateTime lastUtcDate; // 0x40
	private bool hasLastUtcDate; // 0x48
	[Space]
	[Header("Time Counting Manager")]
	private Dictionary<string, SGGameCounting> countingTimeDict; // 0x50
	[Space]
	[Header("Game Countdown Manager")]
	private Dictionary<string, SGGameCountdown> gametimeCountdownDict; // 0x58
	[Header("Realtime Countdown Manager")]
	[Space]
	private Dictionary<string, SGRealTimeCountdown> realtimeCountdownDict; // 0x60

	// Properties
	public bool GetTimeServerSuccess { get; }
	public DateTime RealTime { get; }
	public DateTime CurrentTime { get; }
	public TimeSpan DebugTimeOffset { get; }
	public bool FirstRequestDone { get; }
	public bool CurrentTimeReady { get; }

	// Methods

	// RVA: 0x1DEC828 Offset: 0x1DE8828 VA: 0x1DEC828
	public bool get_GetTimeServerSuccess() { }

	// RVA: 0x1DEC8B0 Offset: 0x1DE88B0 VA: 0x1DEC8B0
	public DateTime get_RealTime() { }

	// RVA: 0x1DEC8C8 Offset: 0x1DE88C8 VA: 0x1DEC8C8
	public DateTime get_CurrentTime() { }

	// RVA: 0x1DEC8E0 Offset: 0x1DE88E0 VA: 0x1DEC8E0
	public TimeSpan get_DebugTimeOffset() { }

	// RVA: 0x1DEC938 Offset: 0x1DE8938 VA: 0x1DEC938
	public bool TryAdvanceDebugTime(TimeSpan amount, out string message) { }

	// RVA: 0x1DEC990 Offset: 0x1DE8990 VA: 0x1DEC990
	public bool TrySetDebugTimeUtc(DateTime utcTime, out string message) { }

	// RVA: 0x1DEC9E8 Offset: 0x1DE89E8 VA: 0x1DEC9E8
	public void ResetDebugTime() { }

	// RVA: 0x1DEC9EC Offset: 0x1DE89EC VA: 0x1DEC9EC
	public bool get_FirstRequestDone() { }

	// RVA: 0x1DECA08 Offset: 0x1DE8A08 VA: 0x1DECA08
	public bool get_CurrentTimeReady() { }

	// RVA: 0x1DECAA0 Offset: 0x1DE8AA0 VA: 0x1DECAA0
	private void OnEnable() { }

	[IteratorStateMachine(typeof(SGTimeManager.<WaitForEventManager>d__22))]
	// RVA: 0x1DECB70 Offset: 0x1DE8B70 VA: 0x1DECB70
	private IEnumerator WaitForEventManager() { }

	// RVA: 0x1DECC04 Offset: 0x1DE8C04 VA: 0x1DECC04
	private void OnDisable() { }

	// RVA: 0x1DECCB8 Offset: 0x1DE8CB8 VA: 0x1DECCB8
	private void Update() { }

	// RVA: 0x1DED1E0 Offset: 0x1DE91E0 VA: 0x1DED1E0
	private void CheckDayChangedUtc() { }

	// RVA: 0x1DED2DC Offset: 0x1DE92DC VA: 0x1DED2DC
	private void OnApplicationPause(bool pauseStatus) { }

	// RVA: 0x1DED338 Offset: 0x1DE9338 VA: 0x1DED338
	private void OnApplicationFocus(bool hasFocus) { }

	// RVA: 0x1DED308 Offset: 0x1DE9308 VA: 0x1DED308
	public void PauseAllAutoSubscribers() { }

	// RVA: 0x1DED320 Offset: 0x1DE9320 VA: 0x1DED320
	public void UnpauseAllAutoSubscribers() { }

	// RVA: 0x1DED91C Offset: 0x1DE991C VA: 0x1DED91C
	public void SubscribeCountingTime(string key, bool autoPause = True, bool ignoreTimeScale = False) { }

	// RVA: 0x1DEDA08 Offset: 0x1DE9A08 VA: 0x1DEDA08
	public void ResetCountingTime(string key) { }

	// RVA: 0x1DEDA84 Offset: 0x1DE9A84 VA: 0x1DEDA84
	public void UnsubscribeCountingTime(string key) { }

	// RVA: 0x1DEDADC Offset: 0x1DE9ADC VA: 0x1DEDADC
	public void PauseCounting(string key) { }

	// RVA: 0x1DEDB5C Offset: 0x1DE9B5C VA: 0x1DEDB5C
	public void UnpauseCounting(string key) { }

	// RVA: 0x1DEDBD8 Offset: 0x1DE9BD8 VA: 0x1DEDBD8
	public void PauseAllCounting() { }

	// RVA: 0x1DEDD40 Offset: 0x1DE9D40 VA: 0x1DEDD40
	public void UnpauseAllCounting() { }

	// RVA: 0x1DED364 Offset: 0x1DE9364 VA: 0x1DED364
	public void PauseAllAutoCounting() { }

	// RVA: 0x1DED644 Offset: 0x1DE9644 VA: 0x1DED644
	public void UnpauseAllAutoCounting() { }

	// RVA: 0x1DEC708 Offset: 0x1DE8708 VA: 0x1DEC708
	public ValueTuple<double, bool> GetCountingTime(string key) { }

	// RVA: 0x1DEDEA4 Offset: 0x1DE9EA4 VA: 0x1DEDEA4
	public bool IsCountingExist(string key) { }

	// RVA: 0x1DEDEFC Offset: 0x1DE9EFC VA: 0x1DEDEFC
	public void SubscribeGameCountdownTime(string key, float remainingTime, bool autoPause = True, bool ignoreTimeScale = False) { }

	// RVA: 0x1DEE014 Offset: 0x1DEA014 VA: 0x1DEE014
	public void UpdateGameCountdownTime(string key, float newTime, bool autoPause = True, bool ignoreTimeScale = False) { }

	// RVA: 0x1DEE0C0 Offset: 0x1DEA0C0 VA: 0x1DEE0C0
	public void AddMoreGameCountdownTime(string key, float newTime, bool autoPause = True, bool ignoreTimeScale = False) { }

	// RVA: 0x1DEE174 Offset: 0x1DEA174 VA: 0x1DEE174
	public void UnsubscribeGameCountdownTime(string key) { }

	// RVA: 0x1DEC63C Offset: 0x1DE863C VA: 0x1DEC63C
	public ValueTuple<float, bool> GetGameTimeCountdown(string key) { }

	// RVA: 0x1DEE1CC Offset: 0x1DEA1CC VA: 0x1DEE1CC
	public void SetIgnoreGameCountdownTime(string key, int timeToIgnore) { }

	// RVA: 0x1DEE260 Offset: 0x1DEA260 VA: 0x1DEE260
	public ValueTuple<float, bool> GetTimeToIgnoreGameCountdown(string key) { }

	// RVA: 0x1DEE3A8 Offset: 0x1DEA3A8 VA: 0x1DEE3A8
	public void PauseGameCountdown(string key) { }

	// RVA: 0x1DEE428 Offset: 0x1DEA428 VA: 0x1DEE428
	public void UnpauseGameCountdown(string key) { }

	// RVA: 0x1DED4D4 Offset: 0x1DE94D4 VA: 0x1DED4D4
	public void PauseAllAutoGameCountdowns() { }

	// RVA: 0x1DED7B0 Offset: 0x1DE97B0 VA: 0x1DED7B0
	public void UnpauseAllAutoGameCountdowns() { }

	// RVA: 0x1DEE4A4 Offset: 0x1DEA4A4 VA: 0x1DEE4A4
	public void SubscribeRealtimeCountdown(string key, DateTime timeToEnd) { }

	// RVA: 0x1DEE674 Offset: 0x1DEA674 VA: 0x1DEE674
	public void SubscribeRealtimeCountdown(string key, double duration, SGTimeMode mode = 0) { }

	// RVA: 0x1DEE8A4 Offset: 0x1DEA8A4 VA: 0x1DEE8A4
	public void UpdateRealtimeCountdown(string key, DateTime timeToEnd) { }

	// RVA: 0x1DEE954 Offset: 0x1DEA954 VA: 0x1DEE954
	public void UpdateRealtimeCountdown(string key, double duration, SGTimeMode mode = 0) { }

	// RVA: 0x1DEE984 Offset: 0x1DEA984 VA: 0x1DEE984
	public void AddMoreRealTimeCountdown(string key, double duration, SGTimeMode mode = 0) { }

	// RVA: 0x1DEEC20 Offset: 0x1DEAC20 VA: 0x1DEEC20
	public void UnsubscribeRealtimeCountdown(string key) { }

	// RVA: 0x1DEC56C Offset: 0x1DE856C VA: 0x1DEC56C
	public ValueTuple<float, bool> GetRealtimeCountdown(string key) { }

	// RVA: 0x1DEEC78 Offset: 0x1DEAC78 VA: 0x1DEEC78
	public bool IsRealtimeCountdownExist(string key) { }

	// RVA: 0x1DEE5AC Offset: 0x1DEA5AC VA: 0x1DEE5AC
	private float GetRemainingTime(DateTime timeToEnd) { }

	// RVA: 0x1DEE6A4 Offset: 0x1DEA6A4 VA: 0x1DEE6A4
	public DateTime AddTimes(double timeToAdd, SGTimeMode mode = 0) { }

	// RVA: 0x1DEECD0 Offset: 0x1DEACD0 VA: 0x1DEECD0
	public float GetTimeRemainingToNewDayUtc() { }

	// RVA: 0x1DEEDD4 Offset: 0x1DEADD4 VA: 0x1DEEDD4
	private float ConvertTimeToSeconds(double time, SGTimeMode mode) { }

	// RVA: 0x1DEEE30 Offset: 0x1DEAE30 VA: 0x1DEEE30
	public void .ctor() { }
}

