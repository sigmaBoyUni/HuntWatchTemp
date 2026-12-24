#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef PlayFab
#undef Custom
#undef GameCenter
#undef GooglePlay
#undef Steam
#undef XBoxLive
#undef PSN
#undef Kongregate
#undef Facebook
#undef IOSDevice
#undef AndroidDevice
#undef Twitch
#undef WindowsHello
#undef GameServer
#undef CustomServer
#undef NintendoSwitch
#undef FacebookInstantGames
#undef OpenIdConnect
#undef Apple
#undef NintendoSwitchAccount
#undef GooglePlayGames
namespace PlayFab {
	namespace AuthenticationModels {
		enum class LoginIdentityProvider : int
		{
			Unknown = 0,
			PlayFab = 1,
			Custom = 2,
			GameCenter = 3,
			GooglePlay = 4,
			Steam = 5,
			XBoxLive = 6,
			PSN = 7,
			Kongregate = 8,
			Facebook = 9,
			IOSDevice = 10,
			AndroidDevice = 11,
			Twitch = 12,
			WindowsHello = 13,
			GameServer = 14,
			CustomServer = 15,
			NintendoSwitch = 16,
			FacebookInstantGames = 17,
			OpenIdConnect = 18,
			Apple = 19,
			NintendoSwitchAccount = 20,
			GooglePlayGames = 21
		};
	}
}
