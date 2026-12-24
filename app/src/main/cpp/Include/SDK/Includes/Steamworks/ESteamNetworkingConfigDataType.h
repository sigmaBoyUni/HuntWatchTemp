#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamNetworkingConfig_Int32
#undef k_ESteamNetworkingConfig_Int64
#undef k_ESteamNetworkingConfig_Float
#undef k_ESteamNetworkingConfig_String
#undef k_ESteamNetworkingConfig_FunctionPtr
#undef k_ESteamNetworkingConfigDataType__Force32Bit
namespace Steamworks {
	enum class ESteamNetworkingConfigDataType : int
	{
		k_ESteamNetworkingConfig_Int32 = 1,
		k_ESteamNetworkingConfig_Int64 = 2,
		k_ESteamNetworkingConfig_Float = 3,
		k_ESteamNetworkingConfig_String = 4,
		k_ESteamNetworkingConfig_FunctionPtr = 5,
		k_ESteamNetworkingConfigDataType__Force32Bit = 2147483647
	};
}
