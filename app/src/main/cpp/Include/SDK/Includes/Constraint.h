#pragma once
#include <BNMIncludes.hpp>

#undef Flexible
#undef FixedColumnCount
#undef FixedRowCount
namespace GlobalNamespace {
	enum class Constraint : int
	{
		Flexible = 0,
		FixedColumnCount = 1,
		FixedRowCount = 2
	};
}
