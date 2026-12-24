#pragma once
#include <BNMIncludes.hpp>

#undef SingleMouseOrPenButMultiTouchAndTrack
#undef SingleUnifiedPointer
#undef AllPointersAsIs
namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			enum class UIPointerBehavior : int
			{
				SingleMouseOrPenButMultiTouchAndTrack = 0,
				SingleUnifiedPointer = 1,
				AllPointersAsIs = 2
			};
		}
	}
}
