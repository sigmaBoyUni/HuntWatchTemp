#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GameConnectedChatLeave_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GameConnectedChatLeave_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDClanChat;
		BNM::IL2CPP::Il2CppObject* m_steamIDUser;
		bool m_bKicked;
		bool m_bDropped;
		
		
	};
}
