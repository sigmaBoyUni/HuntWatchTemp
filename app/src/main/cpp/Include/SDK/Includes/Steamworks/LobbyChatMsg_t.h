#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyChatMsg_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyChatMsg_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulSteamIDUser;
		BNM::Types::byte m_eChatEntryType;
		BNM::Types::uint m_iChatID;
		
		
	};
}
