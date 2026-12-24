#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AlignOnGrab
#undef AttractOnHover
#undef AlignFingersOnHover
namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			enum class HandAlignType : int
			{
				None = 0,
				AlignOnGrab = 1,
				AttractOnHover = 2,
				AlignFingersOnHover = 3
			};
		}
	}
}
