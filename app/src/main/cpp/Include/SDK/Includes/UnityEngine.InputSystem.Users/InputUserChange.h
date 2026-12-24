#pragma once
#include <BNMIncludes.hpp>

#undef Added
#undef Removed
#undef DevicePaired
#undef DeviceUnpaired
#undef DeviceLost
#undef DeviceRegained
#undef AccountChanged
#undef AccountNameChanged
#undef AccountSelectionInProgress
#undef AccountSelectionCanceled
#undef AccountSelectionComplete
#undef ControlSchemeChanged
#undef ControlsChanged
namespace UnityEngine {
	namespace InputSystem {
		namespace Users {
			enum class InputUserChange : int
			{
				Added = 0,
				Removed = 1,
				DevicePaired = 2,
				DeviceUnpaired = 3,
				DeviceLost = 4,
				DeviceRegained = 5,
				AccountChanged = 6,
				AccountNameChanged = 7,
				AccountSelectionInProgress = 8,
				AccountSelectionCanceled = 9,
				AccountSelectionComplete = 10,
				ControlSchemeChanged = 11,
				ControlsChanged = 12
			};
		}
	}
}
