#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LeaderboardEntry_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LeaderboardEntry_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_steamIDUser;
		int m_nGlobalRank;
		int m_nScore;
		int m_cDetails;
		BNM::IL2CPP::Il2CppObject* m_hUGC;
		
		
	};
}
