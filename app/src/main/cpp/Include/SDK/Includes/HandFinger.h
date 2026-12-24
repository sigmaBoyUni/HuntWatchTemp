#pragma once
#include <BNMIncludes.hpp>

#undef Thumb
#undef Index
#undef Middle
#undef Ring
#undef Pinky
#undef Max
namespace GlobalNamespace {
	enum class HandFinger : int
	{
		Thumb = 0,
		Index = 1,
		Middle = 2,
		Ring = 3,
		Pinky = 4,
		Max = 5
	};
}
