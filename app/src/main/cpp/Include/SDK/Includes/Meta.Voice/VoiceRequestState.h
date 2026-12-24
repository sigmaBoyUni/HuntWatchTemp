#pragma once
#include <BNMIncludes.hpp>

#undef Initialized
#undef Transmitting
#undef Canceled
#undef Failed
#undef Successful
namespace Meta {
	namespace Voice {
		enum class VoiceRequestState : int
		{
			Initialized = 0,
			Transmitting = 1,
			Canceled = 2,
			Failed = 3,
			Successful = 4
		};
	}
}
