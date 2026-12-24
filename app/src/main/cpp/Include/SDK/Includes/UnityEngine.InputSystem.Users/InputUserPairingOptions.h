#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ForcePlatformUserAccountSelection
#undef ForceNoPlatformUserAccountSelection
#undef UnpairCurrentDevicesFromUser
namespace UnityEngine {
	namespace InputSystem {
		namespace Users {
			enum class InputUserPairingOptions : int
			{
				None = 0,
				ForcePlatformUserAccountSelection = 1,
				ForceNoPlatformUserAccountSelection = 2,
				UnpairCurrentDevicesFromUser = 8
			};
		}
	}
}
