#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef MoveTowards
#undef Lerp
namespace GlobalNamespace {
	enum class InterpolateOptions : int
	{
		Disabled = 0,
		MoveTowards = 1,
		Lerp = 2
	};
}
