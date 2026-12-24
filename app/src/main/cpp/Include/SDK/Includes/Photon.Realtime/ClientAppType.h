#pragma once
#include <BNMIncludes.hpp>

#undef Realtime
#undef Voice
#undef Fusion
namespace Photon {
	namespace Realtime {
		enum class ClientAppType : int
		{
			Realtime = 0,
			Voice = 1,
			Fusion = 2
		};
	}
}
