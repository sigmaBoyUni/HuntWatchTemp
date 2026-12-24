#pragma once
#include <BNMIncludes.hpp>

#undef Regular
#undef Genitive
#undef LeapYear
namespace System {
	namespace Globalization {
		enum class MonthNameStyles : int
		{
			Regular = 0,
			Genitive = 1,
			LeapYear = 2
		};
	}
}
