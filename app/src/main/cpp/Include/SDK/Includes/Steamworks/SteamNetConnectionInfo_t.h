#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetConnectionInfo_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetConnectionInfo_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_identityRemote;
		int64_t m_nUserData;
		BNM::IL2CPP::Il2CppObject* m_hListenSocket;
		BNM::IL2CPP::Il2CppObject* m_addrRemote;
		BNM::Types::ushort m__pad1;
		BNM::IL2CPP::Il2CppObject* m_idPOPRemote;
		BNM::IL2CPP::Il2CppObject* m_idPOPRelay;
		int m_eState;
		int m_eEndReason;
		BNM::Structures::Mono::String* m_szEndDebug;
		BNM::Structures::Mono::String* m_szConnectionDescription;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* reserved;
		
		
	};
}
