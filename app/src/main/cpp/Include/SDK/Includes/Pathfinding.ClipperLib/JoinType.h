#pragma once
#include <BNMIncludes.hpp>

#undef jtSquare
#undef jtRound
#undef jtMiter
namespace Pathfinding {
	namespace ClipperLib {
		enum class JoinType : int
		{
			jtSquare = 0,
			jtRound = 1,
			jtMiter = 2
		};
	}
}
