#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamDatagramHostedAddress
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamDatagramHostedAddress", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_cbSize;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_data;
		
		
	};
}
