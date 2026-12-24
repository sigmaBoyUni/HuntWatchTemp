#pragma once
#include <BNMIncludes.hpp>

#undef UNKNOWN
#undef ACC
#undef AIFF
#undef IT
#undef MOD
#undef MPEG
#undef OGGVORBIS
#undef S3M
#undef WAV
#undef XM
#undef XMA
#undef VAG
#undef AUDIOQUEUE
namespace UnityEngine {
	enum class AudioType : int
	{
		UNKNOWN = 0,
		ACC = 1,
		AIFF = 2,
		IT = 10,
		MOD = 12,
		MPEG = 13,
		OGGVORBIS = 14,
		S3M = 17,
		WAV = 20,
		XM = 21,
		XMA = 22,
		VAG = 23,
		AUDIOQUEUE = 24
	};
}
