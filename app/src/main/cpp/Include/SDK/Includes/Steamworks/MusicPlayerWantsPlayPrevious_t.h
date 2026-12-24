#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerWantsPlayPrevious_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerWantsPlayPrevious_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
