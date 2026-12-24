#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HighestPriorityOnly
#undef All
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class TargetPriorityMode : int
				{
					None = 0,
					HighestPriorityOnly = 1,
					All = 2
				};
			}
		}
	}
}
