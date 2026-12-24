#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UseGenitiveMonth
#undef UseLeapYearMonth
#undef UseSpacesInMonthNames
#undef UseHebrewRule
#undef UseSpacesInDayNames
#undef UseDigitPrefixInTokens
#undef NotInitialized
namespace System {
	namespace Globalization {
		enum class DateTimeFormatFlags : int
		{
			None = 0,
			UseGenitiveMonth = 1,
			UseLeapYearMonth = 2,
			UseSpacesInMonthNames = 4,
			UseHebrewRule = 8,
			UseSpacesInDayNames = 16,
			UseDigitPrefixInTokens = 32,
			NotInitialized = -1
		};
	}
}
