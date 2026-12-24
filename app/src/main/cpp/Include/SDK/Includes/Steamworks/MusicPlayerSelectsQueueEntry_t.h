#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerSelectsQueueEntry_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerSelectsQueueEntry_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int nID;
		
		
	};
}
