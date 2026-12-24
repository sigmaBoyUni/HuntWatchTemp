#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyGameCreated_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyGameCreated_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ulSteamIDLobby;
		BNM::Types::ulong m_ulSteamIDGameServer;
		BNM::Types::uint m_unIP;
		BNM::Types::ushort m_usPort;
		
		
	};
}
