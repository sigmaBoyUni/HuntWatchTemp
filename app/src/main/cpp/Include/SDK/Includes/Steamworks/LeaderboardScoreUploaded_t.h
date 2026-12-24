#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LeaderboardScoreUploaded_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LeaderboardScoreUploaded_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::byte m_bSuccess;
		BNM::IL2CPP::Il2CppObject* m_hSteamLeaderboard;
		int m_nScore;
		BNM::Types::byte m_bScoreChanged;
		int m_nGlobalRankNew;
		int m_nGlobalRankPrevious;
		
		
	};
}
