#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RequestPlayersForGameProgressCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RequestPlayersForGameProgressCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong m_ullSearchID;
		
		
	};
}
