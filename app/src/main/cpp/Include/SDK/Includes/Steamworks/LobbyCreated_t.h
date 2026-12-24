#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyCreated_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyCreated_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong m_ulSteamIDLobby;
		
		
	};
}
