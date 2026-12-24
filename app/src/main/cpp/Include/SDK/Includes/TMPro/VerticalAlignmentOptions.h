#pragma once
#include <BNMIncludes.hpp>

#undef Top
#undef Middle
#undef Bottom
#undef Baseline
#undef Geometry
#undef Capline
namespace TMPro {
	enum class VerticalAlignmentOptions : int
	{
		Top = 256,
		Middle = 512,
		Bottom = 1024,
		Baseline = 2048,
		Geometry = 4096,
		Capline = 8192
	};
}
