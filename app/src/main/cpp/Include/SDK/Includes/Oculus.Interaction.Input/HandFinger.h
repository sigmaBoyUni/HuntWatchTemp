#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Thumb
#undef Index
#undef Middle
#undef Ring
#undef Pinky
#undef Max
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class HandFinger : int
			{
				Invalid = -1,
				Thumb = 0,
				Index = 1,
				Middle = 2,
				Ring = 3,
				Pinky = 4,
				Max = 4
			};
		}
	}
}
