#pragma once
#include <BNMIncludes.hpp>

#undef VoiceId
#undef SamplingRate
#undef Channels
#undef FrameDurationUs
#undef Bitrate
#undef Width
#undef Height
#undef FPS
#undef KeyFrameInt
#undef UserData
#undef EventNumber
#undef Codec
namespace GlobalNamespace {
	enum class EventParam : BNM::Types::byte
	{
		VoiceId = 1,
		SamplingRate = 2,
		Channels = 3,
		FrameDurationUs = 4,
		Bitrate = 5,
		Width = 6,
		Height = 7,
		FPS = 8,
		KeyFrameInt = 9,
		UserData = 10,
		EventNumber = 11,
		Codec = 12
	};
}
