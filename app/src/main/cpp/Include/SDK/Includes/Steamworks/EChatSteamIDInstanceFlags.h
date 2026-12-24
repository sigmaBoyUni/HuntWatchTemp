#pragma once
#include <BNMIncludes.hpp>

#undef k_EChatAccountInstanceMask
#undef k_EChatInstanceFlagClan
#undef k_EChatInstanceFlagLobby
#undef k_EChatInstanceFlagMMSLobby
namespace Steamworks {
	enum class EChatSteamIDInstanceFlags : int
	{
		k_EChatAccountInstanceMask = 4095,
		k_EChatInstanceFlagClan = 524288,
		k_EChatInstanceFlagLobby = 262144,
		k_EChatInstanceFlagMMSLobby = 131072
	};
}
