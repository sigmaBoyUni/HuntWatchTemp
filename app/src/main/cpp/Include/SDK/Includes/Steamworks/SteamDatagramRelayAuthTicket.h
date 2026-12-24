#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamDatagramRelayAuthTicket
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamDatagramRelayAuthTicket", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_identityGameserver;
		BNM::IL2CPP::Il2CppObject* m_identityAuthorizedClient;
		BNM::Types::uint m_unPublicIP;
		BNM::IL2CPP::Il2CppObject* m_rtimeTicketExpiry;
		BNM::IL2CPP::Il2CppObject* m_routing;
		BNM::Types::uint m_nAppID;
		int m_nRestrictToVirtualPort;
		static int k_nMaxExtraFields;
		int m_nExtraFields;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_vecExtraFields;
		
		
	};
}
