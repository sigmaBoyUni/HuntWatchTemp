#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MonoToRgba
#undef MonoToMono
#undef BrightnessContrastSaturation
#undef ColorLut
#undef InterpolatedColorLut
namespace GlobalNamespace {
	enum class InsightPassthroughColorMapType : int
	{
		None = 0,
		MonoToRgba = 1,
		MonoToMono = 2,
		BrightnessContrastSaturation = 4,
		ColorLut = 6,
		InterpolatedColorLut = 7
	};
}
