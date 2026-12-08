// Namespace: Vigasoft.RemoteConfig
public class RemoteConfigManager : MonoBehaviour // TypeDefIndex: 123
{
	// Fields
	private static RemoteConfigManager instance; // 0x0
	public static bool isFetched; // 0x8
	public static bool isFetchSuccessfully; // 0x9
	public static bool isCheckDependencies; // 0xA
	public static bool isRemoteConfigReady; // 0xB
	private const float RemoteConfigReadyTimeout = 10;
	private RemoteConfigSettings remoteConfigSettings; // 0x20
	public DependencyStatus dependencyStatus; // 0x28
	public static bool isFirebaseInitialized; // 0xC
	[CompilerGenerated]
	private Action onFetchCompleted; // 0x30

	// Properties
	public static RemoteConfigManager Instance { get; }

	// Methods

	// RVA: 0x1FF9FA8 Offset: 0x1FF5FA8 VA: 0x1FF9FA8
	public static RemoteConfigManager get_Instance() { }

	[CompilerGenerated]
	// RVA: 0x1FFB1FC Offset: 0x1FF71FC VA: 0x1FFB1FC
	public void add_onFetchCompleted(Action value) { }

	[CompilerGenerated]
	// RVA: 0x1FFB298 Offset: 0x1FF7298 VA: 0x1FFB298
	public void remove_onFetchCompleted(Action value) { }

	// RVA: 0x1FFA0D4 Offset: 0x1FF60D4 VA: 0x1FFA0D4
	public void Initialize() { }

	// RVA: 0x1FFB43C Offset: 0x1FF743C VA: 0x1FFB43C
	protected void InitializeFirebaseRemoteConfig() { }

	// RVA: 0x1FFB6D4 Offset: 0x1FF76D4 VA: 0x1FFB6D4
	public Task FetchDataAsync() { }

	// RVA: 0x1FFB81C Offset: 0x1FF781C VA: 0x1FFB81C
	private void FetchComplete(Task fetchTask) { }

	// RVA: 0x1FFBBC4 Offset: 0x1FF7BC4 VA: 0x1FFBBC4
	private void NotifyFetchCompleted() { }

	[IteratorStateMachine(typeof(RemoteConfigManager.<RemoteConfigReadyTimeoutRoutine>d__19))]
	// RVA: 0x1FFB3E4 Offset: 0x1FF73E4 VA: 0x1FFB3E4
	private IEnumerator RemoteConfigReadyTimeoutRoutine() { }

	// RVA: 0x1FFB334 Offset: 0x1FF7334 VA: 0x1FFB334
	private RemoteConfigSettings LoadRemoteConfigSettings() { }

	// RVA: 0x1FFBC5C Offset: 0x1FF7C5C VA: 0x1FFBC5C
	private string GetDefaultValue(RemoteConfigKey key) { }

	// RVA: 0x1FFBE4C Offset: 0x1FF7E4C VA: 0x1FFBE4C
	public int GetIntValue(RemoteConfigKey key) { }

	// RVA: 0x1FFC0D0 Offset: 0x1FF80D0 VA: 0x1FFC0D0
	public double GetDoubleValue(RemoteConfigKey key) { }

	// RVA: 0x1FFC358 Offset: 0x1FF8358 VA: 0x1FFC358
	public bool GetBoolValue(RemoteConfigKey key) { }

	// RVA: 0x1FFC5FC Offset: 0x1FF85FC VA: 0x1FFC5FC
	public string GetStringValue(RemoteConfigKey key) { }

	// RVA: 0x1FFC824 Offset: 0x1FF8824 VA: 0x1FFC824
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x1FFC834 Offset: 0x1FF8834 VA: 0x1FFC834
	private void <Initialize>b__14_0(Task<DependencyStatus> task) { }

	[CompilerGenerated]
	// RVA: 0x1FFC9C0 Offset: 0x1FF89C0 VA: 0x1FFC9C0
	private void <InitializeFirebaseRemoteConfig>b__15_0(Task task) { }
}

