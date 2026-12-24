#pragma once
#include <BNMIncludes.hpp>

#undef Single
#undef HorizontalGradient
#undef VerticalGradient
#undef FourCornersGradient
namespace TMPro {
	enum class ColorMode : int
	{
		Single = 0,
		HorizontalGradient = 1,
		VerticalGradient = 2,
		FourCornersGradient = 3
	};
}
