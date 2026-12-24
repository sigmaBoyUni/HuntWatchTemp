#pragma once
#include <BNMIncludes.hpp>

#undef Ambient
#undef SoloAmbient
#undef Playback
#undef Record
#undef PlayAndRecord
#undef AudioProcessing
#undef MultiRoute
namespace Photon {
	namespace Voice {
		namespace IOS {
			enum class AudioSessionCategory : int
			{
				Ambient = 0,
				SoloAmbient = 1,
				Playback = 2,
				Record = 3,
				PlayAndRecord = 4,
				AudioProcessing = 5,
				MultiRoute = 6
			};
		}
	}
}
