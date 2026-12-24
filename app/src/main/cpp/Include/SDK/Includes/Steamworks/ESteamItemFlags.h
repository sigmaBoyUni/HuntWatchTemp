#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamItemNoTrade
#undef k_ESteamItemRemoved
#undef k_ESteamItemConsumed
namespace Steamworks {
	enum class ESteamItemFlags : int
	{
		k_ESteamItemNoTrade = 1,
		k_ESteamItemRemoved = 256,
		k_ESteamItemConsumed = 512
	};
}
