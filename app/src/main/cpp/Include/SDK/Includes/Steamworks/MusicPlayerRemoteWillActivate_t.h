#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerRemoteWillActivate_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerRemoteWillActivate_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
