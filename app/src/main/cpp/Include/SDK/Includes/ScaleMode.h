#pragma once
#include <BNMIncludes.hpp>

#undef ConstantPixelSize
#undef ScaleWithScreenSize
#undef ConstantPhysicalSize
namespace GlobalNamespace {
	enum class ScaleMode : int
	{
		ConstantPixelSize = 0,
		ScaleWithScreenSize = 1,
		ConstantPhysicalSize = 2
	};
}
