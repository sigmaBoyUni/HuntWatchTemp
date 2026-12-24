#pragma once
#include <BNMIncludes.hpp>

#undef Overflow
#undef Ellipsis
#undef Masking
#undef Truncate
#undef ScrollRect
#undef Page
#undef Linked
namespace TMPro {
	enum class TextOverflowModes : int
	{
		Overflow = 0,
		Ellipsis = 1,
		Masking = 2,
		Truncate = 3,
		ScrollRect = 4,
		Page = 5,
		Linked = 6
	};
}
