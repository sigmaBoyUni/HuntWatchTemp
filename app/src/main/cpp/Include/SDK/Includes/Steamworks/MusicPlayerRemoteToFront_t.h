#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerRemoteToFront_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerRemoteToFront_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
