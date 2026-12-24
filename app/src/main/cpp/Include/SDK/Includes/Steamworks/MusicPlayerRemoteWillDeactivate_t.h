#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerRemoteWillDeactivate_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerRemoteWillDeactivate_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
