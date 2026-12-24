#pragma once
#include <BNMIncludes.hpp>

#undef Added
#undef Removed
#undef Disconnected
#undef Reconnected
#undef Enabled
#undef Disabled
#undef UsageChanged
#undef ConfigurationChanged
#undef SoftReset
#undef HardReset
#undef Destroyed
namespace UnityEngine {
	namespace InputSystem {
		enum class InputDeviceChange : int
		{
			Added = 0,
			Removed = 1,
			Disconnected = 2,
			Reconnected = 3,
			Enabled = 4,
			Disabled = 5,
			UsageChanged = 6,
			ConfigurationChanged = 7,
			SoftReset = 8,
			HardReset = 9,
			Destroyed = 10
		};
	}
}
