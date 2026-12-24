#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Center
#undef Right
#undef Justified
#undef Flush
#undef Geometry
namespace TMPro {
	enum class HorizontalAlignmentOptions : int
	{
		Left = 1,
		Center = 2,
		Right = 4,
		Justified = 8,
		Flush = 16,
		Geometry = 32
	};
}
