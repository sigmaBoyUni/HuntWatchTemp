#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HapticsAmplitudeEnvelopeVibration
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticsAmplitudeEnvelopeVibration", BNM::Image("Oculus.VR.dll"));
		}
		
		float Duration;
		BNM::Types::uint AmplitudeCount;
		BNM::Types::nuint Amplitudes;
		
		
	};
}
