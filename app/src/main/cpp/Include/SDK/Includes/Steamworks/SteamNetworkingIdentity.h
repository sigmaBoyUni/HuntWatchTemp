#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingIdentity
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingIdentity", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_eType;
		int m_cbSize;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_reserved;
		static int k_cchMaxString;
		static int k_cchMaxGenericString;
		static int k_cbMaxGenericBytes;
		
		
	};
}
