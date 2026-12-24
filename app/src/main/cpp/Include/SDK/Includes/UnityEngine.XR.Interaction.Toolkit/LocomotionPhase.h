#pragma once
#include <BNMIncludes.hpp>

#undef Idle
#undef Started
#undef Moving
#undef Done
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class LocomotionPhase : int
				{
					Idle = 0,
					Started = 1,
					Moving = 2,
					Done = 3
				};
			}
		}
	}
}
