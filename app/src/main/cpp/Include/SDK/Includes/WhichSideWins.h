#pragma once
#include <BNMIncludes.hpp>

#undef Neither
#undef Positive
#undef Negative
namespace GlobalNamespace {
	enum class WhichSideWins : int
	{
		Neither = 0,
		Positive = 1,
		Negative = 2
	};
}
