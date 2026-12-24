#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Thumb
#undef Index
#undef Middle
#undef Ring
#undef Pinky
#undef All
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class HandFingerFlags : int
			{
				None = 0,
				Thumb = 1,
				Index = 2,
				Middle = 4,
				Ring = 8,
				Pinky = 16,
				All = 31
			};
		}
	}
}
