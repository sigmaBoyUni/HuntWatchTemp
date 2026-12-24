#pragma once
#include <BNMIncludes.hpp>

#undef VoiceInfo
#undef VoiceRemove
#undef Frame
namespace GlobalNamespace {
	enum class EventSubcode : BNM::Types::byte
	{
		VoiceInfo = 1,
		VoiceRemove = 2,
		Frame = 3
	};
}
