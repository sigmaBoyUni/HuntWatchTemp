#pragma once
#include <BNMIncludes.hpp>

#undef ActionEnabled
#undef ActionDisabled
#undef ActionMapEnabled
#undef ActionMapDisabled
#undef ActionStarted
#undef ActionPerformed
#undef ActionCanceled
#undef BoundControlsAboutToChange
#undef BoundControlsChanged
namespace UnityEngine {
	namespace InputSystem {
		enum class InputActionChange : int
		{
			ActionEnabled = 0,
			ActionDisabled = 1,
			ActionMapEnabled = 2,
			ActionMapDisabled = 3,
			ActionStarted = 4,
			ActionPerformed = 5,
			ActionCanceled = 6,
			BoundControlsAboutToChange = 7,
			BoundControlsChanged = 8
		};
	}
}
