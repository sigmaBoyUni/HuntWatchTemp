#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IgnoreCase
#undef Multiline
#undef ExplicitCapture
#undef Compiled
#undef Singleline
#undef IgnorePatternWhitespace
#undef RightToLeft
#undef ECMAScript
#undef CultureInvariant
namespace System {
	namespace Text {
		namespace RegularExpressions {
			enum class RegexOptions : int
			{
				None = 0,
				IgnoreCase = 1,
				Multiline = 2,
				ExplicitCapture = 4,
				Compiled = 8,
				Singleline = 16,
				IgnorePatternWhitespace = 32,
				RightToLeft = 64,
				ECMAScript = 256,
				CultureInvariant = 512
			};
		}
	}
}
