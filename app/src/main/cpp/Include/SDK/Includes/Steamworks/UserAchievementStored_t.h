#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UserAchievementStored_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UserAchievementStored_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_nGameID;
		bool m_bGroupAchievement;
		BNM::Structures::Mono::String* m_rgchAchievementName;
		BNM::Types::uint m_nCurProgress;
		BNM::Types::uint m_nMaxProgress;
		
		
	};
}
