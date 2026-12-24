#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef GrayscaleToColor
#undef Controls
#undef Custom
#undef Grayscale
#undef ColorAdjustment
#undef ColorLut
#undef InterpolatedColorLut
namespace GlobalNamespace {
	enum class ColorMapEditorType : int
	{
		None = 0,
		GrayscaleToColor = 1,
		Controls = 1,
		Custom = 2,
		Grayscale = 3,
		ColorAdjustment = 4,
		ColorLut = 5,
		InterpolatedColorLut = 6
	};
}
