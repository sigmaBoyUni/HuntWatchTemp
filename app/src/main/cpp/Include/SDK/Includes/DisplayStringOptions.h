#pragma once
#include <BNMIncludes.hpp>

#undef DontUseShortDisplayNames
#undef DontOmitDevice
#undef DontIncludeInteractions
#undef IgnoreBindingOverrides
namespace GlobalNamespace {
	enum class DisplayStringOptions : int
	{
		DontUseShortDisplayNames = 1,
		DontOmitDevice = 2,
		DontIncludeInteractions = 4,
		IgnoreBindingOverrides = 8
	};
}
