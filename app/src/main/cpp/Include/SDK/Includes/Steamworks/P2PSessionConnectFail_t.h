#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct P2PSessionConnectFail_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "P2PSessionConnectFail_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDRemote;
		BNM::Types::byte m_eP2PSessionError;
		
		
	};
}
