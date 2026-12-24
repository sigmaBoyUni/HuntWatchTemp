#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SamePlatformType
#undef DifferentPlatformType
#undef AnyPlatformType
#undef SameEntityLoginProvider
#undef DifferentEntityLoginProvider
#undef AnyEntityLoginProvider
#undef AnyPlatformTypeAndEntityLoginProvider
namespace PlayFab {
	namespace MultiplayerModels {
		enum class DirectPeerConnectivityOptions : int
		{
			None = 0,
			SamePlatformType = 1,
			DifferentPlatformType = 2,
			AnyPlatformType = 3,
			SameEntityLoginProvider = 4,
			DifferentEntityLoginProvider = 5,
			AnyEntityLoginProvider = 6,
			AnyPlatformTypeAndEntityLoginProvider = 7
		};
	}
}
