#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Bold
#undef Italic
#undef Underline
#undef LowerCase
#undef UpperCase
#undef SmallCaps
#undef Strikethrough
#undef Superscript
#undef Subscript
#undef Highlight
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class FontStyles : int
			{
				Normal = 0,
				Bold = 1,
				Italic = 2,
				Underline = 4,
				LowerCase = 8,
				UpperCase = 16,
				SmallCaps = 32,
				Strikethrough = 64,
				Superscript = 128,
				Subscript = 256,
				Highlight = 512
			};
		}
	}
}
