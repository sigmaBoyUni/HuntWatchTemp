#pragma once
#include <BNMIncludes.hpp>

#undef AllReleased
#undef AnyReleased
namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			enum class FingerUnselectMode : int
			{
				AllReleased = 0,
				AnyReleased = 1
			};
		}
	}
}
