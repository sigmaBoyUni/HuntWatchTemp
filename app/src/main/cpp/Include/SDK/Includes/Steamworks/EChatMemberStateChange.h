#pragma once
#include <BNMIncludes.hpp>

#undef k_EChatMemberStateChangeEntered
#undef k_EChatMemberStateChangeLeft
#undef k_EChatMemberStateChangeDisconnected
#undef k_EChatMemberStateChangeKicked
#undef k_EChatMemberStateChangeBanned
namespace Steamworks {
	enum class EChatMemberStateChange : int
	{
		k_EChatMemberStateChangeEntered = 1,
		k_EChatMemberStateChangeLeft = 2,
		k_EChatMemberStateChangeDisconnected = 4,
		k_EChatMemberStateChangeKicked = 8,
		k_EChatMemberStateChangeBanned = 16
	};
}
