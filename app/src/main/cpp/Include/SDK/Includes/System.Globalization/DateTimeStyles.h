#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AllowLeadingWhite
#undef AllowTrailingWhite
#undef AllowInnerWhite
#undef AllowWhiteSpaces
#undef NoCurrentDateDefault
#undef AdjustToUniversal
#undef AssumeLocal
#undef AssumeUniversal
#undef RoundtripKind
namespace System {
	namespace Globalization {
		enum class DateTimeStyles : int
		{
			None = 0,
			AllowLeadingWhite = 1,
			AllowTrailingWhite = 2,
			AllowInnerWhite = 4,
			AllowWhiteSpaces = 7,
			NoCurrentDateDefault = 8,
			AdjustToUniversal = 16,
			AssumeLocal = 32,
			AssumeUniversal = 64,
			RoundtripKind = 128
		};
	}
}
