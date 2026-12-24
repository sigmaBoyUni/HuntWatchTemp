#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Party
#undef App
#undef Mute
#undef Inactive
#undef InputShared
namespace Oculus {
	namespace Platform {
		enum class PartyMicState : int
		{
			Unknown = 0,
			Party = 1,
			App = 2,
			Mute = 3,
			Inactive = 4,
			InputShared = 5
		};
	}
}
