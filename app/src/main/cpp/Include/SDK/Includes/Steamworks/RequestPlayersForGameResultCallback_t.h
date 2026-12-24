#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RequestPlayersForGameResultCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RequestPlayersForGameResultCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong m_ullSearchID;
		BNM::IL2CPP::Il2CppObject* m_SteamIDPlayerFound;
		BNM::IL2CPP::Il2CppObject* m_SteamIDLobby;
		int m_ePlayerAcceptState;
		int m_nPlayerIndex;
		int m_nTotalPlayersFound;
		int m_nTotalPlayersAcceptedGame;
		int m_nSuggestedTeamIndex;
		BNM::Types::ulong m_ullUniqueGameID;
		
		
	};
}
