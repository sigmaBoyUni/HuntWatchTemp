#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MusicPlayerWantsPlayingRepeatStatus_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MusicPlayerWantsPlayingRepeatStatus_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_nPlayingRepeatStatus;
		
		
	};
}
