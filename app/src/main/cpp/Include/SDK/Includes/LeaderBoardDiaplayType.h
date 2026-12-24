#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Numeric
#undef TimeSeconds
#undef TimeMilliSeconds
namespace GlobalNamespace {
	enum class LeaderBoardDiaplayType : int
	{
		None = 0,
		Numeric = 1,
		TimeSeconds = 2,
		TimeMilliSeconds = 3
	};
}
