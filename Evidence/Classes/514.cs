// Namespace: FoodHunt.FoodRush
public class FoodRushManager : SingletonMonoBehaviour<FoodRushManager> // TypeDefIndex: 514
{
	// Fields
	[CompilerGenerated]
	private static Action PublicProfileChanged; // 0x0
	public ProfileAvatarConfig profileAvatarConfig; // 0x28
	public FoodRushData foodRushData; // 0x30
	public bool inHome; // 0x38
	public const string FoodRushDataKey = "FoodRushData";
	public const string FoodRushPassCountKey = "FoodRush_PassCount";
	public static int levelStartLiveOps; // 0x8
	public static bool hasQuitLevel; // 0xC
	private float floorTime; // 0x3C

	// Properties
	public bool IsTutorialShowed { get; set; }
	public int FoodRushPassCount { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2077544 Offset: 0x2073544 VA: 0x2077544
	public static void add_PublicProfileChanged(Action value) { }

	[CompilerGenerated]
	// RVA: 0x207761C Offset: 0x207361C VA: 0x207761C
	public static void remove_PublicProfileChanged(Action value) { }

	[RuntimeInitializeOnLoadMethod(4)]
	// RVA: 0x20776F4 Offset: 0x20736F4 VA: 0x20776F4
	private static void ResetProfileEvents() { }

	// RVA: 0x2077110 Offset: 0x2073110 VA: 0x2077110
	public bool get_IsTutorialShowed() { }

	// RVA: 0x2077164 Offset: 0x2073164 VA: 0x2077164
	public void set_IsTutorialShowed(bool value) { }

	// RVA: 0x2077758 Offset: 0x2073758 VA: 0x2077758
	public int get_FoodRushPassCount() { }

	// RVA: 0x20777EC Offset: 0x20737EC VA: 0x20777EC
	public void set_FoodRushPassCount(int value) { }

	// RVA: 0x207795C Offset: 0x207395C VA: 0x207795C Slot: 4
	protected override void Awake() { }

	// RVA: 0x20779B0 Offset: 0x20739B0 VA: 0x20779B0
	private void Start() { }

	// RVA: 0x20779AC Offset: 0x20739AC VA: 0x20779AC
	public void Initialize() { }

	// RVA: 0x2077D70 Offset: 0x2073D70 VA: 0x2077D70
	private void LoadOrInitData() { }

	// RVA: 0x2077FD8 Offset: 0x2073FD8 VA: 0x2077FD8
	public bool IsReadyToJoin() { }

	// RVA: 0x2077FFC Offset: 0x2073FFC VA: 0x2077FFC
	public bool IsReadyToReJoin() { }

	// RVA: 0x2078120 Offset: 0x2074120 VA: 0x2078120
	public long GetFoodRushRemainingTime() { }

	// RVA: 0x20781A0 Offset: 0x20741A0 VA: 0x20781A0
	public long GetFailedCooldownTime() { }

	// RVA: 0x20780A4 Offset: 0x20740A4 VA: 0x20780A4
	public long GetRemindShowJoinCooldownTime() { }

	// RVA: 0x2078218 Offset: 0x2074218 VA: 0x2078218
	private void Update() { }

	// RVA: 0x2077D00 Offset: 0x2073D00 VA: 0x2077D00
	public bool IsExpired() { }

	// RVA: 0x20783D4 Offset: 0x20743D4 VA: 0x20783D4
	public bool IsFailedCooldownEnd() { }

	// RVA: 0x20783EC Offset: 0x20743EC VA: 0x20783EC
	public string GetTimeString(long totalSeconds) { }

	// RVA: 0x2076D20 Offset: 0x2072D20 VA: 0x2076D20
	public FoodRushState GetCurrentState() { }

	// RVA: 0x2076D3C Offset: 0x2072D3C VA: 0x2076D3C
	public void JoinFoodRush() { }

	// RVA: 0x2077D18 Offset: 0x2073D18 VA: 0x2077D18
	private void SaveData() { }

	// RVA: 0x2077F18 Offset: 0x2073F18 VA: 0x2077F18
	public static FoodRushData LoadDataFromPlayerPrefs() { }

	// RVA: 0x2078678 Offset: 0x2074678 VA: 0x2078678
	public static void SaveDataToPlayerPrefs(FoodRushData foodRushData) { }

	// RVA: 0x20777A4 Offset: 0x20737A4 VA: 0x20777A4
	public static int LoadFoodRushPassCount() { }

	// RVA: 0x2077844 Offset: 0x2073844 VA: 0x2077844
	public static void SaveFoodRushPassCount(int foodRushPassCount, bool savePlayerPrefs = False) { }

	// RVA: 0x2078710 Offset: 0x2074710 VA: 0x2078710
	public void OnLevelPassed() { }

	// RVA: 0x2078754 Offset: 0x2074754 VA: 0x2078754
	public void UpdateLevelPassedData() { }

	// RVA: 0x2078830 Offset: 0x2074830 VA: 0x2078830
	public void OnLevelFailed() { }

	// RVA: 0x207886C Offset: 0x207486C VA: 0x207886C
	public void UpdateLevelFailedData() { }

	// RVA: 0x2078958 Offset: 0x2074958 VA: 0x2078958
	public void UpdateRemindShowJoin() { }

	// RVA: 0x20789C8 Offset: 0x20749C8 VA: 0x20789C8
	public void .ctor() { }

	// RVA: 0x2078A18 Offset: 0x2074A18 VA: 0x2078A18
	private static void .cctor() { }
}

