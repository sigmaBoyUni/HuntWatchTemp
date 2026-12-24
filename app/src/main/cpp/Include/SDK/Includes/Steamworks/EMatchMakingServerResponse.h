#pragma once
#include <BNMIncludes.hpp>

#undef eServerResponded
#undef eServerFailedToRespond
#undef eNoServersListedOnMasterServer
namespace Steamworks {
	enum class EMatchMakingServerResponse : int
	{
		eServerResponded = 0,
		eServerFailedToRespond = 1,
		eNoServersListedOnMasterServer = 2
	};
}
