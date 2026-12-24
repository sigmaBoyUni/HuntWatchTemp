#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Next
#undef Previous
namespace GlobalNamespace {
	enum class Direction : int
	{
		None = 0,
		Next = 1,
		Previous = 2
	};
}
