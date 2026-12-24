#pragma once
#include <BNMIncludes.hpp>

#undef k_ERemoteStoragePlatformNone
#undef k_ERemoteStoragePlatformWindows
#undef k_ERemoteStoragePlatformOSX
#undef k_ERemoteStoragePlatformPS3
#undef k_ERemoteStoragePlatformLinux
#undef k_ERemoteStoragePlatformSwitch
#undef k_ERemoteStoragePlatformAndroid
#undef k_ERemoteStoragePlatformIOS
#undef k_ERemoteStoragePlatformAll
namespace Steamworks {
	enum class ERemoteStoragePlatform : int
	{
		k_ERemoteStoragePlatformNone = 0,
		k_ERemoteStoragePlatformWindows = 1,
		k_ERemoteStoragePlatformOSX = 2,
		k_ERemoteStoragePlatformPS3 = 4,
		k_ERemoteStoragePlatformLinux = 8,
		k_ERemoteStoragePlatformSwitch = 16,
		k_ERemoteStoragePlatformAndroid = 32,
		k_ERemoteStoragePlatformIOS = 64,
		k_ERemoteStoragePlatformAll = -1
	};
}
