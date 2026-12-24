#pragma once
#include <BNMIncludes.hpp>

#undef Character
#undef Line
#undef Paragraph
#undef MatchAspect
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class TextureMapping : int
			{
				Character = 0,
				Line = 1,
				Paragraph = 2,
				MatchAspect = 3
			};
		}
	}
}
