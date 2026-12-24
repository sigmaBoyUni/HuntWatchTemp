#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SearchForGameProgressCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SearchForGameProgressCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::ulong m_ullSearchID;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_lobbyID;
		BNM::IL2CPP::Il2CppObject* m_steamIDEndedSearch;
		int m_nSecondsRemainingEstimate;
		int m_cPlayersSearching;
		
		
	};
}
