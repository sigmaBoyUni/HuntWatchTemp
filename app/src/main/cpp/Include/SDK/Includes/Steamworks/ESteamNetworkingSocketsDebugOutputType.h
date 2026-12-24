#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingSocketsDebugOutputType_None
#undef k_ESteamNetworkingSocketsDebugOutputType_Bug
#undef k_ESteamNetworkingSocketsDebugOutputType_Error
#undef k_ESteamNetworkingSocketsDebugOutputType_Important
#undef k_ESteamNetworkingSocketsDebugOutputType_Warning
#undef k_ESteamNetworkingSocketsDebugOutputType_Msg
#undef k_ESteamNetworkingSocketsDebugOutputType_Verbose
#undef k_ESteamNetworkingSocketsDebugOutputType_Debug
#undef k_ESteamNetworkingSocketsDebugOutputType_Everything
#undef k_ESteamNetworkingSocketsDebugOutputType__Force32Bit
namespace Steamworks {
	enum class ESteamNetworkingSocketsDebugOutputType : int
	{
		k_ESteamNetworkingSocketsDebugOutputType_None = 0,
		k_ESteamNetworkingSocketsDebugOutputType_Bug = 1,
		k_ESteamNetworkingSocketsDebugOutputType_Error = 2,
		k_ESteamNetworkingSocketsDebugOutputType_Important = 3,
		k_ESteamNetworkingSocketsDebugOutputType_Warning = 4,
		k_ESteamNetworkingSocketsDebugOutputType_Msg = 5,
		k_ESteamNetworkingSocketsDebugOutputType_Verbose = 6,
		k_ESteamNetworkingSocketsDebugOutputType_Debug = 7,
		k_ESteamNetworkingSocketsDebugOutputType_Everything = 8,
		k_ESteamNetworkingSocketsDebugOutputType__Force32Bit = 2147483647
	};
}
