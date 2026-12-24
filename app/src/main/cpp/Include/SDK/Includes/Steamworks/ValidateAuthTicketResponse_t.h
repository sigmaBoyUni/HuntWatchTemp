#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ValidateAuthTicketResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ValidateAuthTicketResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_SteamID;
		int m_eAuthSessionResponse;
		BNM::IL2CPP::Il2CppObject* m_OwnerSteamID;
		
		
	};
}
