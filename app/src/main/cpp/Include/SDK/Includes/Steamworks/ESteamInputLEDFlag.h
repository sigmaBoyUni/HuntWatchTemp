#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamInputLEDFlag_SetColor
#undef k_ESteamInputLEDFlag_RestoreUserDefault
namespace Steamworks {
	enum class ESteamInputLEDFlag : int
	{
		k_ESteamInputLEDFlag_SetColor = 0,
		k_ESteamInputLEDFlag_RestoreUserDefault = 1
	};
}
