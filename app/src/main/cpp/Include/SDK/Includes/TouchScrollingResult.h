#pragma once
#include <BNMIncludes.hpp>

#undef Apply
#undef Forward
#undef Block
namespace GlobalNamespace {
	enum class TouchScrollingResult : int
	{
		Apply = 0,
		Forward = 1,
		Block = 2
	};
}
