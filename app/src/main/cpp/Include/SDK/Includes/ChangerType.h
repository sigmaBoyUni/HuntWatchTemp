#pragma once
#include <BNMIncludes.hpp>

#undef Static
#undef Continuous
#undef Radius
namespace GlobalNamespace {
	enum class ChangerType : int
	{
		Static = 0,
		Continuous = 1,
		Radius = 2
	};
}
