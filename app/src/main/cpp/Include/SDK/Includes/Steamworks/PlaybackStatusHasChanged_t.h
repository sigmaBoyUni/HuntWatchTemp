#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct PlaybackStatusHasChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "PlaybackStatusHasChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		
		
	};
}
