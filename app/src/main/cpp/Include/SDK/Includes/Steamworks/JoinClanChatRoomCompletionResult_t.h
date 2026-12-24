#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct JoinClanChatRoomCompletionResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "JoinClanChatRoomCompletionResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamIDClanChat;
		int m_eChatRoomEnterResponse;
		
		
	};
}
