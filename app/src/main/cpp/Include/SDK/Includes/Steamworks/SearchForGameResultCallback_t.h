#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SearchForGameResultCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SearchForGameResultCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ullSearchID;
		int m_eResult;
		int m_nCountPlayersInGame;
		int m_nCountAcceptedGame;
		BNM::IL2CPP::Il2CppObject* m_steamIDHost;
		bool m_bFinalCallback;
		
		
	};
}
