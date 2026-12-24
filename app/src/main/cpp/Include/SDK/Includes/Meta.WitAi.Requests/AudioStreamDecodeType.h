#pragma once
#include <BNMIncludes.hpp>

#undef PCM16
#undef MP3
#undef WAV
namespace Meta {
	namespace WitAi {
		namespace Requests {
			enum class AudioStreamDecodeType : int
			{
				PCM16 = 0,
				MP3 = 1,
				WAV = 2
			};
		}
	}
}
