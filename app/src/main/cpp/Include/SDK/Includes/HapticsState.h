#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HapticsState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticsState", BNM::Image("Oculus.VR.dll"));
		}
		
		int SamplesAvailable;
		int SamplesQueued;
		
		
	};
}
