#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Single
#undef Multiple
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class InteractableFocusMode : int
				{
					None = 0,
					Single = 1,
					Multiple = 2
				};
			}
		}
	}
}
