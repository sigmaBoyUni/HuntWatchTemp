#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Performance
#undef Size
#undef FastCompilation
#undef Balanced
namespace Unity {
	namespace Burst {
		enum class OptimizeFor : int
		{
			Default = 0,
			Performance = 1,
			Size = 2,
			FastCompilation = 3,
			Balanced = 4
		};
	}
}
