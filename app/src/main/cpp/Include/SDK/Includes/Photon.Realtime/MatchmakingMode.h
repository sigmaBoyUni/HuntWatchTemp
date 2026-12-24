#pragma once
#include <BNMIncludes.hpp>

#undef FillRoom
#undef SerialMatching
#undef RandomMatching
namespace Photon {
	namespace Realtime {
		enum class MatchmakingMode : BNM::Types::byte
		{
			FillRoom = 0,
			SerialMatching = 1,
			RandomMatching = 2
		};
	}
}
