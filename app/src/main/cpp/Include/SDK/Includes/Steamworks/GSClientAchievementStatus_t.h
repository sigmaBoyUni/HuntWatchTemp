#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSClientAchievementStatus_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSClientAchievementStatus_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_SteamID;
		BNM::Structures::Mono::String* m_pchAchievement;
		bool m_bUnlocked;
		
		
	};
}
