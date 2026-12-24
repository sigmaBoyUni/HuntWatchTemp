#pragma once
#include <BNMIncludes.hpp>

#undef Negative
#undef Zero
#undef Positive
namespace GlobalNamespace {
	enum class Sign : int
	{
		Negative = -1,
		Zero = 0,
		Positive = 1
	};
}
