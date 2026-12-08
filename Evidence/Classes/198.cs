// Namespace: Vigasoft.GameServices.SavedGame
[Serializable]
public class BattlePassData // TypeDefIndex: 198
{
	// Fields
	public bool hasSavedData; // 0x10
	public int currentBattlePassStage; // 0x14
	public int previousBattlePassStage; // 0x18
	public bool isBattlePassPremiumUnlocked; // 0x1C
	public int currentBattlePassKey; // 0x20
	public bool isBonusBankClaimed; // 0x24
	public int currentBonusBankProgress; // 0x28
	public int currentBonusBankKeyToUnlock; // 0x2C
	public bool isBattlePassExpired; // 0x30
	public bool isShowBattlePassFinish; // 0x31
	public int battlePassKeyCollectTemp; // 0x34
	public string dayStart; // 0x38
	public List<int> listBattlePassFreeCollected; // 0x40
	public List<int> listBattlePassPremiumCollected; // 0x48
	public bool firstOpenBattlePass; // 0x50

	// Methods

	// RVA: 0x2010A10 Offset: 0x200CA10 VA: 0x2010A10
	public static BattlePassData FromPlayerPrefs() { }

	// RVA: 0x2010D10 Offset: 0x200CD10 VA: 0x2010D10
	public bool CanSync() { }

	// RVA: 0x201397C Offset: 0x200F97C VA: 0x201397C
	public void ApplyToPlayerPrefs() { }

	// RVA: 0x2013708 Offset: 0x200F708 VA: 0x2013708
	private static bool HasPlayerPrefsData() { }

	// RVA: 0x201392C Offset: 0x200F92C VA: 0x201392C
	private static bool HasItems(List<int> items) { }

	// RVA: 0x20137A0 Offset: 0x200F7A0 VA: 0x20137A0
	private static List<int> ReadCollectedList(string key) { }

	// RVA: 0x2013CE4 Offset: 0x200FCE4 VA: 0x2013CE4
	private static void WriteCollectedList(string key, List<int> values) { }

	// RVA: 0x2013630 Offset: 0x200F630 VA: 0x2013630
	public void .ctor() { }
}

