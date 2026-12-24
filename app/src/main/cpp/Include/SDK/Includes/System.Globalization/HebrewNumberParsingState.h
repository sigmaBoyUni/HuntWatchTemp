#pragma once
#include <BNMIncludes.hpp>

#undef InvalidHebrewNumber
#undef NotHebrewDigit
#undef FoundEndOfHebrewNumber
#undef ContinueParsing
namespace System {
	namespace Globalization {
		enum class HebrewNumberParsingState : int
		{
			InvalidHebrewNumber = 0,
			NotHebrewDigit = 1,
			FoundEndOfHebrewNumber = 2,
			ContinueParsing = 3
		};
	}
}
