#pragma once
#include <BNMIncludes.hpp>

#undef Thumb
#undef Index
#undef Middle
#undef Ring
#undef Pinky
namespace GlobalNamespace {
	enum class HandFingerPinch : int
	{
		Thumb = 1,
		Index = 2,
		Middle = 4,
		Ring = 8,
		Pinky = 16
	};
}
