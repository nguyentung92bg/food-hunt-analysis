// Namespace: Vigasoft.GameServices.Leaderboard
internal static class MonthlyLeaderboardSeasonTime // TypeDefIndex: 240
{
	// Methods

	// RVA: 0x2026A34 Offset: 0x2022A34 VA: 0x2026A34
	internal static string IdAt(long milliseconds) { }

	// RVA: 0x2026AF4 Offset: 0x2022AF4 VA: 0x2026AF4
	internal static string PreviousIdAt(long milliseconds) { }

	// RVA: 0x2026BC8 Offset: 0x2022BC8 VA: 0x2026BC8
	internal static string PreviousId(string seasonId) { }

	// RVA: 0x2026C64 Offset: 0x2022C64 VA: 0x2026C64
	internal static bool TryGetCalendarBounds(string seasonId, out long start, out long end) { }

	// RVA: 0x2024F6C Offset: 0x2020F6C VA: 0x2024F6C
	internal static bool HasValidBounds(string seasonId, long start, long end) { }

	// RVA: 0x2026E20 Offset: 0x2022E20 VA: 0x2026E20
	internal static bool IsServerSeason(string seasonId, long serverTime, long start, long end) { }

	// RVA: 0x2026EA0 Offset: 0x2022EA0 VA: 0x2026EA0
	internal static long AlignServerClock(long serverTime, long previousTime, double elapsedSeconds) { }

	// RVA: 0x2024FD0 Offset: 0x2020FD0 VA: 0x2024FD0
	internal static bool RepairBounds(MonthlyLeaderboardStanding standing, double breakHours = 4) { }
}

