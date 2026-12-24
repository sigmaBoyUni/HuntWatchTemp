#pragma once
#include <BNMIncludes.hpp>

#undef k_EP2PSessionErrorNone
#undef k_EP2PSessionErrorNotRunningApp
#undef k_EP2PSessionErrorNoRightsToApp
#undef k_EP2PSessionErrorDestinationNotLoggedIn
#undef k_EP2PSessionErrorTimeout
#undef k_EP2PSessionErrorMax
namespace Steamworks {
	enum class EP2PSessionError : int
	{
		k_EP2PSessionErrorNone = 0,
		k_EP2PSessionErrorNotRunningApp = 1,
		k_EP2PSessionErrorNoRightsToApp = 2,
		k_EP2PSessionErrorDestinationNotLoggedIn = 3,
		k_EP2PSessionErrorTimeout = 4,
		k_EP2PSessionErrorMax = 5
	};
}
