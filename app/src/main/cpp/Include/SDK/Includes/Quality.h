#pragma once
#include <BNMIncludes.hpp>

#undef Low
#undef Medium
#undef High
#undef Highest
namespace GlobalNamespace {
	enum class Quality : int
	{
		Low = 0,
		Medium = 1,
		High = 2,
		Highest = 3
	};
}
