#pragma once
#include <BNMIncludes.hpp>

#undef Organic
#undef Steam
#undef Google
#undef Amazon
#undef Facebook
#undef Kongregate
#undef GamersFirst
#undef Unknown
#undef IOS
#undef LoadTest
#undef Android
#undef PSN
#undef GameCenter
#undef CustomId
#undef XboxLive
#undef Parse
#undef Twitch
#undef ServerCustomId
#undef NintendoSwitchDeviceId
#undef FacebookInstantGamesId
#undef OpenIdConnect
#undef Apple
#undef NintendoSwitchAccount
#undef GooglePlayGames
namespace PlayFab {
	namespace ClientModels {
		enum class UserOrigination : int
		{
			Organic = 0,
			Steam = 1,
			Google = 2,
			Amazon = 3,
			Facebook = 4,
			Kongregate = 5,
			GamersFirst = 6,
			Unknown = 7,
			IOS = 8,
			LoadTest = 9,
			Android = 10,
			PSN = 11,
			GameCenter = 12,
			CustomId = 13,
			XboxLive = 14,
			Parse = 15,
			Twitch = 16,
			ServerCustomId = 17,
			NintendoSwitchDeviceId = 18,
			FacebookInstantGamesId = 19,
			OpenIdConnect = 20,
			Apple = 21,
			NintendoSwitchAccount = 22,
			GooglePlayGames = 23
		};
	}
}
