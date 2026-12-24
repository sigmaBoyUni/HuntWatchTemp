#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct VolumeHasChanged_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "VolumeHasChanged_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		float m_flNewVolume;
		
		
	};
}
