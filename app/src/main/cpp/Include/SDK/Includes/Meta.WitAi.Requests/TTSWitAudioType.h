#pragma once
#include <BNMIncludes.hpp>

#undef PCM
#undef MPEG
#undef WAV
namespace Meta {
	namespace WitAi {
		namespace Requests {
			enum class TTSWitAudioType : int
			{
				PCM = 0,
				MPEG = 1,
				WAV = 2
			};
		}
	}
}
