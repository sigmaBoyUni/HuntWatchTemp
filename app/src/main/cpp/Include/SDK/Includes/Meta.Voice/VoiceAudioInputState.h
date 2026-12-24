#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef Activating
#undef On
#undef Deactivating
namespace Meta {
	namespace Voice {
		enum class VoiceAudioInputState : int
		{
			Off = 0,
			Activating = 1,
			On = 2,
			Deactivating = 3
		};
	}
}
