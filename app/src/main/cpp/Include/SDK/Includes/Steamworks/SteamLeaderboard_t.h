#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamLeaderboard_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamLeaderboard_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_SteamLeaderboard;
		
		
	};
}
