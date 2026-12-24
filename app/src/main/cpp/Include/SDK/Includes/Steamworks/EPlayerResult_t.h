#pragma once
#include <BNMIncludes.hpp>

#undef k_EPlayerResultFailedToConnect
#undef k_EPlayerResultAbandoned
#undef k_EPlayerResultKicked
#undef k_EPlayerResultIncomplete
#undef k_EPlayerResultCompleted
namespace Steamworks {
	enum class EPlayerResult_t : int
	{
		k_EPlayerResultFailedToConnect = 1,
		k_EPlayerResultAbandoned = 2,
		k_EPlayerResultKicked = 3,
		k_EPlayerResultIncomplete = 4,
		k_EPlayerResultCompleted = 5
	};
}
