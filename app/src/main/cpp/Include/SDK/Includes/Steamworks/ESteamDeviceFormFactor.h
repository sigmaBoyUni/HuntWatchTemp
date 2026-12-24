#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamDeviceFormFactorUnknown
#undef k_ESteamDeviceFormFactorPhone
#undef k_ESteamDeviceFormFactorTablet
#undef k_ESteamDeviceFormFactorComputer
#undef k_ESteamDeviceFormFactorTV
namespace Steamworks {
	enum class ESteamDeviceFormFactor : int
	{
		k_ESteamDeviceFormFactorUnknown = 0,
		k_ESteamDeviceFormFactorPhone = 1,
		k_ESteamDeviceFormFactorTablet = 2,
		k_ESteamDeviceFormFactorComputer = 3,
		k_ESteamDeviceFormFactorTV = 4
	};
}
