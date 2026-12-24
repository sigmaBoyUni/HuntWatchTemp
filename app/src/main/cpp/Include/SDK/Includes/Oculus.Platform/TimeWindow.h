#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef OneHour
#undef OneDay
#undef OneWeek
#undef ThirtyDays
#undef NinetyDays
namespace Oculus {
	namespace Platform {
		enum class TimeWindow : int
		{
			Unknown = 0,
			OneHour = 1,
			OneDay = 2,
			OneWeek = 3,
			ThirtyDays = 4,
			NinetyDays = 5
		};
	}
}
