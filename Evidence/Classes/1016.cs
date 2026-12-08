// Namespace: WorkSpace
public static class GameEventLogs // TypeDefIndex: 1016
{
	// Methods

	// RVA: 0x1E1A0F8 Offset: 0x1E160F8 VA: 0x1E1A0F8
	public static void LevelStart() { }

	// RVA: 0x1E1AC2C Offset: 0x1E16C2C VA: 0x1E1AC2C
	public static void LevelCompleted() { }

	// RVA: 0x1E1C71C Offset: 0x1E1871C VA: 0x1E1C71C
	public static void LevelFail(FailReason failReason = 0) { }

	// RVA: 0x1E1CE54 Offset: 0x1E18E54 VA: 0x1E1CE54
	public static void AdsRvOffer(string position, string adsId) { }

	// RVA: 0x1E1CE58 Offset: 0x1E18E58 VA: 0x1E1CE58
	public static void AdsRvComplete(string position, string adsId, float amount, int duration, int detail = 0, int coin = 0, string currency = "USD") { }

	// RVA: 0x1E1D3A0 Offset: 0x1E193A0 VA: 0x1E1D3A0
	public static void AdsIntOffer(string position) { }

	// RVA: 0x1E1D4E8 Offset: 0x1E194E8 VA: 0x1E1D4E8
	public static void AdsIntComplete(float amount, string currencyCode, int duration, string position) { }

	// RVA: 0x1E1D90C Offset: 0x1E1990C VA: 0x1E1D90C
	public static void IapOpen(string position, string packId) { }

	// RVA: 0x1E1DA14 Offset: 0x1E19A14 VA: 0x1E1DA14
	public static void IapSuccess(string position, StoreProduct produce) { }

	// RVA: 0x1E1DEBC Offset: 0x1E19EBC VA: 0x1E1DEBC
	public static void CoinTransaction(int amount, int balance, string source) { }

	// RVA: 0x1E1E1AC Offset: 0x1E1A1AC VA: 0x1E1E1AC
	public static void LifeTransaction(int amount, int balance, bool isInfinity, string source) { }

	// RVA: 0x1E1E488 Offset: 0x1E1A488 VA: 0x1E1E488
	public static void BoosterTransaction(BoosterType type, int amount, int balance, string source) { }

	// RVA: 0x1E1E750 Offset: 0x1E1A750 VA: 0x1E1E750
	private static string ConvertBoosterName(BoosterType type) { }
}

