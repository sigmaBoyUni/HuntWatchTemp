#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef KeepBest
#undef ForceUpdate
namespace GlobalNamespace {
	enum class LeaderBoardScoreMethod : int
	{
		None = 0,
		KeepBest = 1,
		ForceUpdate = 2
	};
}
