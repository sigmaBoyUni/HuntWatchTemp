#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UserStatsStored_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UserStatsStored_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_nGameID;
		int m_eResult;
		
		
	};
}
