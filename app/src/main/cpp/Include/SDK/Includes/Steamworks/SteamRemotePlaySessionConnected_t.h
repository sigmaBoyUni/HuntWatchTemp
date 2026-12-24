#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamRemotePlaySessionConnected_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamRemotePlaySessionConnected_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_unSessionID;
		
		
	};
}
