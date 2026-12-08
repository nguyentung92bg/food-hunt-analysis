// Namespace: Vigasoft
public class RevenueEventDispatcher : MonoBehaviour // TypeDefIndex: 119
{
	// Fields
	private static ConcurrentQueue<Action> queue; // 0x0

	// Methods

	// RVA: 0x1FFABD8 Offset: 0x1FF6BD8 VA: 0x1FFABD8
	public static void EnqueueEvent(Action action) { }

	// RVA: 0x1FFAC68 Offset: 0x1FF6C68 VA: 0x1FFAC68
	private void Awake() { }

	// RVA: 0x1FFACD4 Offset: 0x1FF6CD4 VA: 0x1FFACD4
	private void LateUpdate() { }

	[AsyncStateMachine(typeof(RevenueEventDispatcher.<ProcessEventAsync>d__4))]
	// RVA: 0x1FFAD68 Offset: 0x1FF6D68 VA: 0x1FFAD68
	private void ProcessEventAsync(Action action) { }

	// RVA: 0x1FFAE1C Offset: 0x1FF6E1C VA: 0x1FFAE1C
	public void .ctor() { }

	// RVA: 0x1FFAE24 Offset: 0x1FF6E24 VA: 0x1FFAE24
	private static void .cctor() { }
}

