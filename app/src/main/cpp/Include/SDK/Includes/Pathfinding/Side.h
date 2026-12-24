#pragma once
#include <BNMIncludes.hpp>

#undef Colinear
#undef Left
#undef Right
namespace Pathfinding {
	enum class Side : BNM::Types::byte
	{
		Colinear = 0,
		Left = 1,
		Right = 2
	};
}
