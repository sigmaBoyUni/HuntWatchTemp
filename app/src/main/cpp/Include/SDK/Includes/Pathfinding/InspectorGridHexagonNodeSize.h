#pragma once
#include <BNMIncludes.hpp>

#undef Width
#undef Diameter
#undef NodeSize
namespace Pathfinding {
	enum class InspectorGridHexagonNodeSize : int
	{
		Width = 0,
		Diameter = 1,
		NodeSize = 2
	};
}
