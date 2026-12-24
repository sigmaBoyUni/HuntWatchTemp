#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Fixed
#undef StretchedToFitSize
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class SocketScaleMode : int
				{
					None = 0,
					Fixed = 1,
					StretchedToFitSize = 2
				};
			}
		}
	}
}
