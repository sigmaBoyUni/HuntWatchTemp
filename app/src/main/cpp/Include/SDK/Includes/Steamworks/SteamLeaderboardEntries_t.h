#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamLeaderboardEntries_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamLeaderboardEntries_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_SteamLeaderboardEntries;
		
		
	};
}
