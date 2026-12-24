#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef VoiceChat
#undef VideoRecording
#undef Measurement
#undef MoviePlayback
#undef VideoChat
namespace Photon {
	namespace Voice {
		namespace IOS {
			enum class AudioSessionMode : int
			{
				Default = 0,
				VoiceChat = 1,
				VideoRecording = 3,
				Measurement = 4,
				MoviePlayback = 5,
				VideoChat = 6
			};
		}
	}
}
