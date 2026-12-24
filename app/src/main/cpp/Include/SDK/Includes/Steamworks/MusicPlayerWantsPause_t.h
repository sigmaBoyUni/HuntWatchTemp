#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerWantsPause_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerWantsPause_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
