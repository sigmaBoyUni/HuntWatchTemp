#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PlaylistEntry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlaylistEntry", BNM::Image("Assembly-CSharp.dll"));
		}
		
		int index;
		float volume;
		float pitch;
		
		
	};
}
