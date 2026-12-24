#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetworkingConfigValue_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetworkingConfigValue_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_eValue;
		int m_eDataType;
		BNM::IL2CPP::Il2CppObject* m_val;
		
		
	};
}
