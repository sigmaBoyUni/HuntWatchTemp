#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Bold
#undef Italic
#undef BoldAndItalic
namespace UnityEngine {
	enum class FontStyle : int
	{
		Normal = 0,
		Bold = 1,
		Italic = 2,
		BoldAndItalic = 3
	};
}
