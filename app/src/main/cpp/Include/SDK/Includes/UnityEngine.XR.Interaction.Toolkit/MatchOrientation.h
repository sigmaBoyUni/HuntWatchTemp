#pragma once
#include <BNMIncludes.hpp>

#undef WorldSpaceUp
#undef TargetUp
#undef TargetUpAndForward
#undef None
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class MatchOrientation : int
				{
					WorldSpaceUp = 0,
					TargetUp = 1,
					TargetUpAndForward = 2,
					None = 3
				};
			}
		}
	}
}
