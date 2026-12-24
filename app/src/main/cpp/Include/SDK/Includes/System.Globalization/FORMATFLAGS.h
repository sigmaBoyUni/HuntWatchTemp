#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UseGenitiveMonth
#undef UseLeapYearMonth
#undef UseSpacesInMonthNames
#undef UseHebrewParsing
#undef UseSpacesInDayNames
#undef UseDigitPrefixInTokens
namespace System {
	namespace Globalization {
		enum class FORMATFLAGS : int
		{
			None = 0,
			UseGenitiveMonth = 1,
			UseLeapYearMonth = 2,
			UseSpacesInMonthNames = 4,
			UseHebrewParsing = 8,
			UseSpacesInDayNames = 16,
			UseDigitPrefixInTokens = 32
		};
	}
}
