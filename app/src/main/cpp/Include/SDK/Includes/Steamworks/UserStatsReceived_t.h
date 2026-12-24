#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UserStatsReceived_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UserStatsReceived_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_nGameID;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_steamIDUser;
		
		
	};
}
