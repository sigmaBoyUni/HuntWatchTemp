#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingMicroseconds
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingMicroseconds", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int64_t m_SteamNetworkingMicroseconds;
		
		
	};
}
