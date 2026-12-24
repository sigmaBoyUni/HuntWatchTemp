#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GlobalStatsReceived_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GlobalStatsReceived_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_nGameID;
		int m_eResult;
		
		
	};
}
