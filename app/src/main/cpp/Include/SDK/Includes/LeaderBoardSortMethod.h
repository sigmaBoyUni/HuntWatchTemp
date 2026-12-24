#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Ascending
#undef Descending
namespace GlobalNamespace {
	enum class LeaderBoardSortMethod : int
	{
		None = 0,
		Ascending = 1,
		Descending = 2
	};
}
