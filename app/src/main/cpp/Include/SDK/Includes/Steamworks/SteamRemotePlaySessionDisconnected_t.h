#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamRemotePlaySessionDisconnected_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamRemotePlaySessionDisconnected_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_unSessionID;
		
		
	};
}
