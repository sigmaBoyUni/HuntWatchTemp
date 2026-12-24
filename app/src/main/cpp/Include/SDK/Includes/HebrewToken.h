#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Digit400
#undef Digit200_300
#undef Digit100
#undef Digit10
#undef Digit1
#undef Digit6_7
#undef Digit7
#undef Digit9
#undef SingleQuote
#undef DoubleQuote
namespace GlobalNamespace {
	enum class HebrewToken : short
	{
		Invalid = -1,
		Digit400 = 0,
		Digit200_300 = 1,
		Digit100 = 2,
		Digit10 = 3,
		Digit1 = 4,
		Digit6_7 = 5,
		Digit7 = 6,
		Digit9 = 7,
		SingleQuote = 8,
		DoubleQuote = 9
	};
}
