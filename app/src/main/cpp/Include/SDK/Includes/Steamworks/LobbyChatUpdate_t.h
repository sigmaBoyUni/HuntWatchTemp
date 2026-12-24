#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyChatUpdate_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyChatUpdate_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulSteamIDUserChanged;
		BNM::Types::ulong m_ulSteamIDMakingChange;
		BNM::Types::uint m_rgfChatMemberStateChange;
		
		
	};
}
