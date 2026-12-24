#pragma once
#include <BNMIncludes.hpp>

#undef Standard
#undef High
#undef Medium
#undef Low
namespace Unity {
	namespace Burst {
		enum class FloatPrecision : int
		{
			Standard = 0,
			High = 1,
			Medium = 2,
			Low = 3
		};
	}
}
