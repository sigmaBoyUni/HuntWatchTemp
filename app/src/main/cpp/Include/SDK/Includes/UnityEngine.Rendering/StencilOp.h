#pragma once
#include <BNMIncludes.hpp>

#undef Keep
#undef Zero
#undef Replace
#undef IncrementSaturate
#undef DecrementSaturate
#undef Invert
#undef IncrementWrap
#undef DecrementWrap
namespace UnityEngine {
	namespace Rendering {
		enum class StencilOp : int
		{
			Keep = 0,
			Zero = 1,
			Replace = 2,
			IncrementSaturate = 3,
			DecrementSaturate = 4,
			Invert = 5,
			IncrementWrap = 6,
			DecrementWrap = 7
		};
	}
}
