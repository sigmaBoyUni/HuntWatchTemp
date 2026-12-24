#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HSteamListenSocket
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HSteamListenSocket", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HSteamListenSocket* Invalid;
		BNM::Types::uint m_HSteamListenSocket;
		
		
	};
}
