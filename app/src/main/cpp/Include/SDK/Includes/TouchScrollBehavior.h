#pragma once
#include <BNMIncludes.hpp>

#undef Unrestricted
#undef Elastic
#undef Clamped
namespace GlobalNamespace {
	enum class TouchScrollBehavior : int
	{
		Unrestricted = 0,
		Elastic = 1,
		Clamped = 2
	};
}
