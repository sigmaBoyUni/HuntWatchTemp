#pragma once
#include <BNMIncludes.hpp>

#undef k_EUGCMatchingUGCType_Items
#undef k_EUGCMatchingUGCType_Items_Mtx
#undef k_EUGCMatchingUGCType_Items_ReadyToUse
#undef k_EUGCMatchingUGCType_Collections
#undef k_EUGCMatchingUGCType_Artwork
#undef k_EUGCMatchingUGCType_Videos
#undef k_EUGCMatchingUGCType_Screenshots
#undef k_EUGCMatchingUGCType_AllGuides
#undef k_EUGCMatchingUGCType_WebGuides
#undef k_EUGCMatchingUGCType_IntegratedGuides
#undef k_EUGCMatchingUGCType_UsableInGame
#undef k_EUGCMatchingUGCType_ControllerBindings
#undef k_EUGCMatchingUGCType_GameManagedItems
#undef k_EUGCMatchingUGCType_All
namespace Steamworks {
	enum class EUGCMatchingUGCType : int
	{
		k_EUGCMatchingUGCType_Items = 0,
		k_EUGCMatchingUGCType_Items_Mtx = 1,
		k_EUGCMatchingUGCType_Items_ReadyToUse = 2,
		k_EUGCMatchingUGCType_Collections = 3,
		k_EUGCMatchingUGCType_Artwork = 4,
		k_EUGCMatchingUGCType_Videos = 5,
		k_EUGCMatchingUGCType_Screenshots = 6,
		k_EUGCMatchingUGCType_AllGuides = 7,
		k_EUGCMatchingUGCType_WebGuides = 8,
		k_EUGCMatchingUGCType_IntegratedGuides = 9,
		k_EUGCMatchingUGCType_UsableInGame = 10,
		k_EUGCMatchingUGCType_ControllerBindings = 11,
		k_EUGCMatchingUGCType_GameManagedItems = 12,
		k_EUGCMatchingUGCType_All = -1
	};
}
