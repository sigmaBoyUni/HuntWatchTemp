#pragma once
#include <BNMIncludes.hpp>

#undef Equals
#undef NotEquals
#undef Greater
#undef GreaterThanOrEqualTo
#undef Less
#undef LessThanOrEqualTo
namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			enum class ComparisonMethod : int
			{
				Equals = 0,
				NotEquals = 1,
				Greater = 2,
				GreaterThanOrEqualTo = 3,
				Less = 4,
				LessThanOrEqualTo = 5
			};
		}
	}
}
