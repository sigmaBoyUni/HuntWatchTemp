#pragma once
#include <BNMIncludes.hpp>

#undef End
#undef NumEnd
#undef NumAmpm
#undef NumSpace
#undef NumDatesep
#undef NumTimesep
#undef MonthEnd
#undef MonthSpace
#undef MonthDatesep
#undef NumDatesuff
#undef NumTimesuff
#undef DayOfWeek
#undef YearSpace
#undef YearDateSep
#undef YearEnd
#undef TimeZone
#undef Era
#undef NumUTCTimeMark
#undef Unk
#undef NumLocalTimeMark
#undef Max
namespace GlobalNamespace {
	enum class DTT : int
	{
		End = 0,
		NumEnd = 1,
		NumAmpm = 2,
		NumSpace = 3,
		NumDatesep = 4,
		NumTimesep = 5,
		MonthEnd = 6,
		MonthSpace = 7,
		MonthDatesep = 8,
		NumDatesuff = 9,
		NumTimesuff = 10,
		DayOfWeek = 11,
		YearSpace = 12,
		YearDateSep = 13,
		YearEnd = 14,
		TimeZone = 15,
		Era = 16,
		NumUTCTimeMark = 17,
		Unk = 18,
		NumLocalTimeMark = 19,
		Max = 20
	};
}
