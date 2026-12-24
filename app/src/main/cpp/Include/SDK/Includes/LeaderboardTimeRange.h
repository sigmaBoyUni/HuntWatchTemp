#pragma once
#include <BNMIncludes.hpp>

#undef AllTime
#undef Daily
#undef Weekly
#undef Monthly
namespace GlobalNamespace {
	enum class LeaderBoardTimeRange : int
	{
		AllTime = 0,
		Daily = 1,
		Weekly = 2,
		Monthly = 3
	};
}
