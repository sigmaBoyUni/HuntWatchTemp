#pragma once
#include <BNMIncludes.hpp>

#undef P_GAIN
#undef P_USEINVSQR
#undef P_NEAR
#undef P_FAR
#undef P_RADIUS
#undef P_DISABLE_RFL
#undef P_AMBISTAT
#undef P_READONLY_GLOBAL_RFL_ENABLED
#undef P_READONLY_NUM_VOICES
#undef P_SENDLEVEL
#undef P_NUM
namespace GlobalNamespace {
	enum class Parameters : int
	{
		P_GAIN = 0,
		P_USEINVSQR = 1,
		P_NEAR = 2,
		P_FAR = 3,
		P_RADIUS = 4,
		P_DISABLE_RFL = 5,
		P_AMBISTAT = 6,
		P_READONLY_GLOBAL_RFL_ENABLED = 7,
		P_READONLY_NUM_VOICES = 8,
		P_SENDLEVEL = 9,
		P_NUM = 10
	};
}
