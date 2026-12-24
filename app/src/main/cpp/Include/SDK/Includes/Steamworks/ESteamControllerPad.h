#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamControllerPad_Left
#undef k_ESteamControllerPad_Right
namespace Steamworks {
	enum class ESteamControllerPad : int
	{
		k_ESteamControllerPad_Left = 0,
		k_ESteamControllerPad_Right = 1
	};
}
