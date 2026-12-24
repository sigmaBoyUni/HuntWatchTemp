#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyInvite_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyInvite_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDUser;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulGameID;
		
		
	};
}
