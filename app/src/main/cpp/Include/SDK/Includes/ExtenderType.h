#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Simple
#undef Voiced
#undef Conditional
#undef Buggy
namespace GlobalNamespace {
	enum class ExtenderType : int
	{
		None = 0,
		Simple = 1,
		Voiced = 2,
		Conditional = 3,
		Buggy = 4
	};
}
