#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SocketStatusCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SocketStatusCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hSocket;
		BNM::IL2CPP::Il2CppObject* m_hListenSocket;
		BNM::IL2CPP::Il2CppObject* m_steamIDRemote;
		int m_eSNetSocketState;
		
		
	};
}
