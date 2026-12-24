#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkPingLocation_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkPingLocation_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_data;
		
		
	};
}
