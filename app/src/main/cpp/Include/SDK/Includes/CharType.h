#pragma once
#include <BNMIncludes.hpp>

#undef EditOptional
#undef EditRequired
#undef Separator
#undef Literal
#undef Modifier
namespace GlobalNamespace {
	enum class CharType : int
	{
		EditOptional = 1,
		EditRequired = 2,
		Separator = 4,
		Literal = 8,
		Modifier = 16
	};
}
