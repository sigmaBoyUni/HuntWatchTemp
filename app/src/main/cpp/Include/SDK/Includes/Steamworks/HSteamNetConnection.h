#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HSteamNetConnection
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HSteamNetConnection", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HSteamNetConnection* Invalid;
		BNM::Types::uint m_HSteamNetConnection;
		
		
	};
}
