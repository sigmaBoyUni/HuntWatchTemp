#pragma once
#include <BNMIncludes.hpp>

#undef DSPClock
#undef GameTime
#undef UnscaledGameTime
#undef Manual
namespace UnityEngine {
	namespace Playables {
		enum class DirectorUpdateMode : int
		{
			DSPClock = 0,
			GameTime = 1,
			UnscaledGameTime = 2,
			Manual = 3
		};
	}
}
