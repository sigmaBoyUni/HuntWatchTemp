#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ClanOfficerListResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ClanOfficerListResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDClan;
		int m_cOfficers;
		BNM::Types::byte m_bSuccess;
		
		
	};
}
