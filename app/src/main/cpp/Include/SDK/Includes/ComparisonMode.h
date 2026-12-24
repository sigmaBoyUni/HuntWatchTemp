#pragma once
#include <BNMIncludes.hpp>

#undef GreaterThan
#undef LessThan
namespace GlobalNamespace {
	enum class ComparisonMode : int
	{
		GreaterThan = 0,
		LessThan = 1
	};
}
