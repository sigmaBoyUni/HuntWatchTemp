#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSGameplayStats_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSGameplayStats_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		int m_nRank;
		BNM::Types::uint m_unTotalConnects;
		BNM::Types::uint m_unTotalMinutesPlayed;
		
		
	};
}
