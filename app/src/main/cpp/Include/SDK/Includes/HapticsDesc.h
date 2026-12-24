#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HapticsDesc
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticsDesc", BNM::Image("Oculus.VR.dll"));
		}
		
		int SampleRateHz;
		int SampleSizeInBytes;
		int MinimumSafeSamplesQueued;
		int MinimumBufferSamplesCount;
		int OptimalBufferSamplesCount;
		int MaximumBufferSamplesCount;
		
		
	};
}
