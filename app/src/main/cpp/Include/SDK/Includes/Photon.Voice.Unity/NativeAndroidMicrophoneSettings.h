#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			struct NativeAndroidMicrophoneSettings
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "NativeAndroidMicrophoneSettings", BNM::Image("PhotonVoice.dll"));
				}
				
				bool AcousticEchoCancellation;
				bool AutomaticGainControl;
				bool NoiseSuppression;
				
				
			};
		}
	}
}
