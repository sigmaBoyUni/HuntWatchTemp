#pragma once
#include <BNMIncludes.hpp>

#undef SnapToNode
#undef Original
#undef Interpolate
#undef ClosestOnNode
#undef NodeConnection
namespace GlobalNamespace {
	enum class Exactness : int
	{
		SnapToNode = 0,
		Original = 1,
		Interpolate = 2,
		ClosestOnNode = 3,
		NodeConnection = 4
	};
}
