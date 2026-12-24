#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamNetAuthenticationStatus_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamNetAuthenticationStatus_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eAvail;
		BNM::Structures::Mono::String* m_debugMsg;
		
		
	};
}
