#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Zero
#undef One
#undef Two
#undef Three
#undef Count
namespace GlobalNamespace {
	enum class Tracker : int
	{
		None = -1,
		Zero = 0,
		One = 1,
		Two = 2,
		Three = 3,
		Count = 4
	};
}
