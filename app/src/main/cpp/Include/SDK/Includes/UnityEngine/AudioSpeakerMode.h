#pragma once
#include <BNMIncludes.hpp>

#undef Raw
#undef Mono
#undef Stereo
#undef Quad
#undef Surround
#undef Mode5point1
#undef Mode7point1
#undef Prologic
namespace UnityEngine {
	enum class AudioSpeakerMode : int
	{
		Raw = 0,
		Mono = 1,
		Stereo = 2,
		Quad = 3,
		Surround = 4,
		Mode5point1 = 5,
		Mode7point1 = 6,
		Prologic = 7
	};
}
