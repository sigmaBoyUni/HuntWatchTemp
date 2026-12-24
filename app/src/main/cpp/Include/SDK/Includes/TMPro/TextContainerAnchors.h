#pragma once
#include <BNMIncludes.hpp>

#undef TopLeft
#undef Top
#undef TopRight
#undef Left
#undef Middle
#undef Right
#undef BottomLeft
#undef Bottom
#undef BottomRight
#undef Custom
namespace TMPro {
	enum class TextContainerAnchors : int
	{
		TopLeft = 0,
		Top = 1,
		TopRight = 2,
		Left = 3,
		Middle = 4,
		Right = 5,
		BottomLeft = 6,
		Bottom = 7,
		BottomRight = 8,
		Custom = 9
	};
}
