#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetConnectionStatusChangedCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetConnectionStatusChangedCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hConn;
		BNM::IL2CPP::Il2CppObject* m_info;
		int m_eOldState;
		
		
	};
}
