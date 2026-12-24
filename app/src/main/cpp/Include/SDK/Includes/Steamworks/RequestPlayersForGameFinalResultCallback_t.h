#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RequestPlayersForGameFinalResultCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RequestPlayersForGameFinalResultCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong m_ullSearchID;
		BNM::Types::ulong m_ullUniqueGameID;
		
		
	};
}
