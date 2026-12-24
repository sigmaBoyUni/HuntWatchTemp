#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct LobbyMatchList_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "LobbyMatchList_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::uint m_nLobbiesMatching;
		
		
	};
}
