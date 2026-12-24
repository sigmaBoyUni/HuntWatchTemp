#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef FoundYearPatternFlag
#undef FoundMonthPatternFlag
#undef FoundDayPatternFlag
#undef FoundYMDPatternFlag
namespace GlobalNamespace {
	enum class FoundDatePattern : int
	{
		None = 0,
		FoundYearPatternFlag = 1,
		FoundMonthPatternFlag = 2,
		FoundDayPatternFlag = 4,
		FoundYMDPatternFlag = 7
	};
}
