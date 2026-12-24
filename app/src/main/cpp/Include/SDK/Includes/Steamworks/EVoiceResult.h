#pragma once
#include <BNMIncludes.hpp>

#undef k_EVoiceResultOK
#undef k_EVoiceResultNotInitialized
#undef k_EVoiceResultNotRecording
#undef k_EVoiceResultNoData
#undef k_EVoiceResultBufferTooSmall
#undef k_EVoiceResultDataCorrupted
#undef k_EVoiceResultRestricted
#undef k_EVoiceResultUnsupportedCodec
#undef k_EVoiceResultReceiverOutOfDate
#undef k_EVoiceResultReceiverDidNotAnswer
namespace Steamworks {
	enum class EVoiceResult : int
	{
		k_EVoiceResultOK = 0,
		k_EVoiceResultNotInitialized = 1,
		k_EVoiceResultNotRecording = 2,
		k_EVoiceResultNoData = 3,
		k_EVoiceResultBufferTooSmall = 4,
		k_EVoiceResultDataCorrupted = 5,
		k_EVoiceResultRestricted = 6,
		k_EVoiceResultUnsupportedCodec = 7,
		k_EVoiceResultReceiverOutOfDate = 8,
		k_EVoiceResultReceiverDidNotAnswer = 9
	};
}
