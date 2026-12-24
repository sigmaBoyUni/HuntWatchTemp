#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct NumberOfCurrentPlayers_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "NumberOfCurrentPlayers_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::byte m_bSuccess;
		int m_cPlayers;
		
		
	};
}
