#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingIPAddr
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingIPAddr", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_ipv6;
		BNM::Types::ushort m_port;
		static int k_cchMaxString;
		
		
	};
}
