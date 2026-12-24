#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct CGameID
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CGameID", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ulong m_GameID;
		
		
	};
}
