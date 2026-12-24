#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UserAchievementIconFetched_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UserAchievementIconFetched_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nGameID;
		BNM::Structures::Mono::String* m_rgchAchievementName;
		bool m_bAchieved;
		int m_nIconHandle;
		
		
	};
}
