#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamControllerLEDFlag_SetColor
#undef k_ESteamControllerLEDFlag_RestoreUserDefault
namespace Steamworks {
	enum class ESteamControllerLEDFlag : int
	{
		k_ESteamControllerLEDFlag_SetColor = 0,
		k_ESteamControllerLEDFlag_RestoreUserDefault = 1
	};
}
