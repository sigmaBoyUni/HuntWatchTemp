#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		struct LeaderboardEntry_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "LeaderboardEntry_t", BNM::Image("Assembly-CSharp.dll"));
			}
			
			int m_nGlobalRank;
			int m_nScore;
			BNM::Structures::Mono::String* m_pUserName;
			
			
		};
	}
}
