#pragma once
#include <BNMIncludes.hpp>

#undef MixWithOthers
#undef DuckOthers
#undef AllowBluetooth
#undef DefaultToSpeaker
namespace Photon {
	namespace Voice {
		namespace IOS {
			enum class AudioSessionCategoryOption : int
			{
				MixWithOthers = 1,
				DuckOthers = 2,
				AllowBluetooth = 4,
				DefaultToSpeaker = 8
			};
		}
	}
}
