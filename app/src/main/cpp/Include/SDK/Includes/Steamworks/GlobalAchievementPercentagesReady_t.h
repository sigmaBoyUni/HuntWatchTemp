#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GlobalAchievementPercentagesReady_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GlobalAchievementPercentagesReady_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_nGameID;
		int m_eResult;
		
		
	};
}
