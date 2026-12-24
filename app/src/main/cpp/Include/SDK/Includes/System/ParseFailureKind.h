#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ArgumentNull
#undef Format
#undef FormatWithParameter
#undef FormatWithOriginalDateTime
#undef FormatWithFormatSpecifier
#undef FormatWithOriginalDateTimeAndParameter
#undef FormatBadDateTimeCalendar
namespace System {
	enum class ParseFailureKind : int
	{
		None = 0,
		ArgumentNull = 1,
		Format = 2,
		FormatWithParameter = 3,
		FormatWithOriginalDateTime = 4,
		FormatWithFormatSpecifier = 5,
		FormatWithOriginalDateTimeAndParameter = 6,
		FormatBadDateTimeCalendar = 7
	};
}
