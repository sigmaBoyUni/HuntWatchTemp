#pragma once
#include <BNMIncludes.hpp>

#undef k_EAppReleaseState_Unknown
#undef k_EAppReleaseState_Unavailable
#undef k_EAppReleaseState_Prerelease
#undef k_EAppReleaseState_PreloadOnly
#undef k_EAppReleaseState_Released
namespace Steamworks {
	enum class EAppReleaseState : int
	{
		k_EAppReleaseState_Unknown = 0,
		k_EAppReleaseState_Unavailable = 1,
		k_EAppReleaseState_Prerelease = 2,
		k_EAppReleaseState_PreloadOnly = 3,
		k_EAppReleaseState_Released = 4
	};
}
