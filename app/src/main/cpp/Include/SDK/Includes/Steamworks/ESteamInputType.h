#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamInputType_Unknown
#undef k_ESteamInputType_SteamController
#undef k_ESteamInputType_XBox360Controller
#undef k_ESteamInputType_XBoxOneController
#undef k_ESteamInputType_GenericGamepad
#undef k_ESteamInputType_PS4Controller
#undef k_ESteamInputType_AppleMFiController
#undef k_ESteamInputType_AndroidController
#undef k_ESteamInputType_SwitchJoyConPair
#undef k_ESteamInputType_SwitchJoyConSingle
#undef k_ESteamInputType_SwitchProController
#undef k_ESteamInputType_MobileTouch
#undef k_ESteamInputType_PS3Controller
#undef k_ESteamInputType_Count
#undef k_ESteamInputType_MaximumPossibleValue
namespace Steamworks {
	enum class ESteamInputType : int
	{
		k_ESteamInputType_Unknown = 0,
		k_ESteamInputType_SteamController = 1,
		k_ESteamInputType_XBox360Controller = 2,
		k_ESteamInputType_XBoxOneController = 3,
		k_ESteamInputType_GenericGamepad = 4,
		k_ESteamInputType_PS4Controller = 5,
		k_ESteamInputType_AppleMFiController = 6,
		k_ESteamInputType_AndroidController = 7,
		k_ESteamInputType_SwitchJoyConPair = 8,
		k_ESteamInputType_SwitchJoyConSingle = 9,
		k_ESteamInputType_SwitchProController = 10,
		k_ESteamInputType_MobileTouch = 11,
		k_ESteamInputType_PS3Controller = 12,
		k_ESteamInputType_Count = 13,
		k_ESteamInputType_MaximumPossibleValue = 255
	};
}
