#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Exactly
#undef AtMost
namespace GlobalNamespace {
	enum class MeasureMode : int
	{
		Undefined = 0,
		Exactly = 1,
		AtMost = 2
	};
}
