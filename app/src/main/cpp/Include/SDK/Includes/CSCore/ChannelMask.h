#pragma once
#include <BNMIncludes.hpp>

#undef SpeakerFrontLeft
#undef SpeakerFrontRight
#undef SpeakerFrontCenter
#undef SpeakerLowFrequency
#undef SpeakerBackLeft
#undef SpeakerBackRight
#undef SpeakerFrontLeftOfCenter
#undef SpeakerFrontRightOfCenter
#undef SpeakerBackCenter
#undef SpeakerSideLeft
#undef SpeakerSideRight
#undef SpeakerTopCenter
#undef SpeakerTopFrontLeft
#undef SpeakerTopFrontCenter
#undef SpeakerTopFrontRight
#undef SpeakerTopBackLeft
#undef SpeakerTopBackCenter
#undef SpeakerTopBackRight
namespace CSCore {
	enum class ChannelMask : int
	{
		SpeakerFrontLeft = 1,
		SpeakerFrontRight = 2,
		SpeakerFrontCenter = 4,
		SpeakerLowFrequency = 8,
		SpeakerBackLeft = 16,
		SpeakerBackRight = 32,
		SpeakerFrontLeftOfCenter = 64,
		SpeakerFrontRightOfCenter = 128,
		SpeakerBackCenter = 256,
		SpeakerSideLeft = 512,
		SpeakerSideRight = 1024,
		SpeakerTopCenter = 2048,
		SpeakerTopFrontLeft = 4096,
		SpeakerTopFrontCenter = 8192,
		SpeakerTopFrontRight = 16384,
		SpeakerTopBackLeft = 32768,
		SpeakerTopBackCenter = 65536,
		SpeakerTopBackRight = 131072
	};
}
