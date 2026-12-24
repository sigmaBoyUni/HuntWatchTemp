#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LeaderboardScoresDownloaded_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LeaderboardScoresDownloaded_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hSteamLeaderboard;
		BNM::IL2CPP::Il2CppObject* m_hSteamLeaderboardEntries;
		int m_cEntryCount;
		
		
	};
}
