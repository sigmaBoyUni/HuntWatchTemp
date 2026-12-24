#pragma once
#include <BNMIncludes.hpp>

#undef k_EStateUnknown
#undef k_EStatePlayerAccepted
#undef k_EStatePlayerDeclined
namespace Steamworks {
	enum class PlayerAcceptState_t : int
	{
		k_EStateUnknown = 0,
		k_EStatePlayerAccepted = 1,
		k_EStatePlayerDeclined = 2
	};
}
