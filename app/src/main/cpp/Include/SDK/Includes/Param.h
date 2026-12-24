#pragma once
#include <BNMIncludes.hpp>

#undef REVERSE_STREAM_DELAY_MS
#undef AEC
#undef AEC_HIGH_PASS_FILTER
#undef AECM
#undef HIGH_PASS_FILTER
#undef NS
#undef NS_LEVEL
#undef AGC
#undef AGC_TARGET_LEVEL_DBFS
#undef AGC_COMPRESSION_GAIN
#undef AGC_LIMITER
#undef VAD
#undef VAD_FRAME_SIZE_MS
#undef VAD_LIKELIHOOD
#undef AGC2
namespace GlobalNamespace {
	enum class Param : int
	{
		REVERSE_STREAM_DELAY_MS = 1,
		AEC = 10,
		AEC_HIGH_PASS_FILTER = 11,
		AECM = 20,
		HIGH_PASS_FILTER = 31,
		NS = 41,
		NS_LEVEL = 42,
		AGC = 51,
		AGC_TARGET_LEVEL_DBFS = 55,
		AGC_COMPRESSION_GAIN = 56,
		AGC_LIMITER = 57,
		VAD = 61,
		VAD_FRAME_SIZE_MS = 62,
		VAD_LIKELIHOOD = 63,
		AGC2 = 71
	};
}
