#pragma once
#include <BNMIncludes.hpp>

#undef Auth
#undef AuthOnce
#undef AuthOnceWss
namespace Photon {
	namespace Realtime {
		enum class AuthModeOption : int
		{
			Auth = 0,
			AuthOnce = 1,
			AuthOnceWss = 2
		};
	}
}
