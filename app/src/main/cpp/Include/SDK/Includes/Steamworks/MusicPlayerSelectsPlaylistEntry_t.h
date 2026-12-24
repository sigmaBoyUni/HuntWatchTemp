#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerSelectsPlaylistEntry_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerSelectsPlaylistEntry_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int nID;
		
		
	};
}
