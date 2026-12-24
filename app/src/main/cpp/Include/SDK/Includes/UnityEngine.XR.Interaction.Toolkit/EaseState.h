#pragma once
#include <BNMIncludes.hpp>

#undef NotEasing
#undef EasingIn
#undef EasingInHoldBeforeEasingOut
#undef EasingOutDelay
#undef EasingOut
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class EaseState : int
				{
					NotEasing = 0,
					EasingIn = 1,
					EasingInHoldBeforeEasingOut = 2,
					EasingOutDelay = 3,
					EasingOut = 4
				};
			}
		}
	}
}
