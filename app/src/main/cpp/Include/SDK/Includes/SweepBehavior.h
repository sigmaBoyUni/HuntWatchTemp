#pragma once
#include <BNMIncludes.hpp>

#undef Locked
#undef AllowReentry
#undef DisallowReentry
#undef HistoryIndependent
namespace GlobalNamespace {
	enum class SweepBehavior : int
	{
		Locked = 0,
		AllowReentry = 1,
		DisallowReentry = 2,
		HistoryIndependent = 3
	};
}
