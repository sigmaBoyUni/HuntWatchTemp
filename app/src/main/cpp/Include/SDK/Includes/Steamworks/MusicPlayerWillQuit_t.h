#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerWillQuit_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerWillQuit_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
