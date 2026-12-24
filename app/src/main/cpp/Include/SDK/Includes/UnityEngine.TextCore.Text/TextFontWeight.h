#pragma once
#include <BNMIncludes.hpp>

#undef Thin
#undef ExtraLight
#undef Light
#undef Regular
#undef Medium
#undef SemiBold
#undef Bold
#undef Heavy
#undef Black
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class TextFontWeight : int
			{
				Thin = 100,
				ExtraLight = 200,
				Light = 300,
				Regular = 400,
				Medium = 500,
				SemiBold = 600,
				Bold = 700,
				Heavy = 800,
				Black = 900
			};
		}
	}
}
