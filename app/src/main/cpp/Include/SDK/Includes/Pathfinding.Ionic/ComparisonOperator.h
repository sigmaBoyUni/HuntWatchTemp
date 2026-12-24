#pragma once
#include <BNMIncludes.hpp>

#undef GreaterThan
#undef GreaterThanOrEqualTo
#undef LesserThan
#undef LesserThanOrEqualTo
#undef EqualTo
#undef NotEqualTo
namespace Pathfinding {
	namespace Ionic {
		enum class ComparisonOperator : int
		{
			GreaterThan = 0,
			GreaterThanOrEqualTo = 1,
			LesserThan = 2,
			LesserThanOrEqualTo = 3,
			EqualTo = 4,
			NotEqualTo = 5
		};
	}
}
