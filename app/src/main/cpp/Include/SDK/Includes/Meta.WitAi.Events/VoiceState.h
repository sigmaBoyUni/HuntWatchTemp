#pragma once
#include <BNMIncludes.hpp>

#undef MicOff
#undef MicOn
#undef Listening
#undef StartProcessing
#undef Response
#undef Error
namespace Meta {
	namespace WitAi {
		namespace Events {
			enum class VoiceState : int
			{
				MicOff = 1,
				MicOn = 2,
				Listening = 4,
				StartProcessing = 8,
				Response = 16,
				Error = 32
			};
		}
	}
}
