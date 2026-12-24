#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Input
#undef Distance
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class ScaleMode : int
				{
					None = 0,
					Input = 1,
					Distance = 2
				};
			}
		}
	}
}
