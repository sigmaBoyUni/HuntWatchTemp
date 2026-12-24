#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Enabled
#undef Targeted
namespace GlobalNamespace {
	enum class CrosshairState : int
	{
		Disabled = 0,
		Enabled = 1,
		Targeted = 2
	};
}
