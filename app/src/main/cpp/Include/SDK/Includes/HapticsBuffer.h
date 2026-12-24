#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HapticsBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticsBuffer", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::nuint Samples;
		int SamplesCount;
		
		
	};
}
