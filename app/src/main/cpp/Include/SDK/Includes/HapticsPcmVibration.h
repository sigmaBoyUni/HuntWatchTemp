#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HapticsPcmVibration
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticsPcmVibration", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint BufferSize;
		BNM::Types::nuint Buffer;
		float SampleRateHz;
		int Append;
		BNM::Types::nuint SamplesConsumed;
		
		
	};
}
