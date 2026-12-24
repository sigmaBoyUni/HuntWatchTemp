#pragma once
#include <BNMIncludes.hpp>

#undef pftEvenOdd
#undef pftNonZero
#undef pftPositive
#undef pftNegative
namespace Pathfinding {
	namespace ClipperLib {
		enum class PolyFillType : int
		{
			pftEvenOdd = 0,
			pftNonZero = 1,
			pftPositive = 2,
			pftNegative = 3
		};
	}
}
