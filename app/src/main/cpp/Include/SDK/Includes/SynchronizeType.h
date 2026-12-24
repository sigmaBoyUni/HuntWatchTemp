#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Discrete
#undef Continuous
namespace GlobalNamespace {
	enum class SynchronizeType : int
	{
		Disabled = 0,
		Discrete = 1,
		Continuous = 2
	};
}
