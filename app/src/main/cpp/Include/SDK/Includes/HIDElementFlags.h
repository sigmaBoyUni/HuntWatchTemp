#pragma once
#include <BNMIncludes.hpp>

#undef Constant
#undef Variable
#undef Relative
#undef Wrap
#undef NonLinear
#undef NoPreferred
#undef NullState
#undef Volatile
#undef BufferedBytes
namespace GlobalNamespace {
	enum class HIDElementFlags : int
	{
		Constant = 1,
		Variable = 2,
		Relative = 4,
		Wrap = 8,
		NonLinear = 16,
		NoPreferred = 32,
		NullState = 64,
		Volatile = 128,
		BufferedBytes = 256
	};
}
