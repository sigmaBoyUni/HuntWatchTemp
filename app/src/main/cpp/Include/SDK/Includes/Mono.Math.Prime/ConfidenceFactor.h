#pragma once
#include <BNMIncludes.hpp>

#undef ExtraLow
#undef Low
#undef Medium
#undef High
#undef ExtraHigh
#undef Provable
namespace Mono {
	namespace Math {
		namespace Prime {
			enum class ConfidenceFactor : int
			{
				ExtraLow = 0,
				Low = 1,
				Medium = 2,
				High = 3,
				ExtraHigh = 4,
				Provable = 5
			};
		}
	}
}
