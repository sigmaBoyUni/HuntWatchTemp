#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingPOPID
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingPOPID", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_SteamNetworkingPOPID;
		
		
	};
}
