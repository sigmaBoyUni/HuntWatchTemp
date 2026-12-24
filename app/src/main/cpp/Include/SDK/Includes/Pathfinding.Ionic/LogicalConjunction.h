#pragma once
#include <BNMIncludes.hpp>

#undef NONE
#undef AND
#undef OR
#undef XOR
namespace Pathfinding {
	namespace Ionic {
		enum class LogicalConjunction : int
		{
			NONE = 0,
			AND = 1,
			OR = 2,
			XOR = 3
		};
	}
}
