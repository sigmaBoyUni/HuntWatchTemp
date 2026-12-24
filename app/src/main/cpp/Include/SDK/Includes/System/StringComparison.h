#pragma once
#include <BNMIncludes.hpp>

#undef CurrentCulture
#undef CurrentCultureIgnoreCase
#undef InvariantCulture
#undef InvariantCultureIgnoreCase
#undef Ordinal
#undef OrdinalIgnoreCase
namespace System {
	enum class StringComparison : int
	{
		CurrentCulture = 0,
		CurrentCultureIgnoreCase = 1,
		InvariantCulture = 2,
		InvariantCultureIgnoreCase = 3,
		Ordinal = 4,
		OrdinalIgnoreCase = 5
	};
}
