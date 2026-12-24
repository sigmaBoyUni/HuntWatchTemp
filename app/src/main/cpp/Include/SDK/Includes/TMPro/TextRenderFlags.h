#pragma once
#include <BNMIncludes.hpp>

#undef DontRender
#undef Render
namespace TMPro {
	enum class TextRenderFlags : int
	{
		DontRender = 0,
		Render = 255
	};
}
