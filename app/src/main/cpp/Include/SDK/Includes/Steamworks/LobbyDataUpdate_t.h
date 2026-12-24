#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyDataUpdate_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyDataUpdate_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulSteamIDMember;
		BNM::Types::byte m_bSuccess;
		
		
	};
}
