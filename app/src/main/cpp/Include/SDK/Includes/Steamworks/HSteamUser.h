#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HSteamUser
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HSteamUser", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_HSteamUser;
		
		
	};
}
