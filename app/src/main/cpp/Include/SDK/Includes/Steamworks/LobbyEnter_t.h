#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyEnter_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyEnter_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::uint m_rgfChatPermissions;
		bool m_bLocked;
		BNM::Types::uint m_EChatRoomEnterResponse;
		
		
	};
}
