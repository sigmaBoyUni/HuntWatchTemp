#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyKicked_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyKicked_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulSteamIDAdmin;
		BNM::Types::byte m_bKickedDueToDisconnect;
		
		
	};
}
