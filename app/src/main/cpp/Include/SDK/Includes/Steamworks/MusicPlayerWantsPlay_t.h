#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerWantsPlay_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerWantsPlay_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
