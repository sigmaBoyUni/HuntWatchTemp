#pragma once
#include <BNMIncludes.hpp>

#undef Sunday
#undef Monday
#undef Tuesday
#undef Wednesday
#undef Thursday
#undef Friday
#undef Saturday
namespace System {
	enum class DayOfWeek : int
	{
		Sunday = 0,
		Monday = 1,
		Tuesday = 2,
		Wednesday = 3,
		Thursday = 4,
		Friday = 5,
		Saturday = 6
	};
}
