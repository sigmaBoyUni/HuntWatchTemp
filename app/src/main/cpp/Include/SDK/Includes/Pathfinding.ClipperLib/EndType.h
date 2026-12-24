#pragma once
#include <BNMIncludes.hpp>

#undef etClosed
#undef etButt
#undef etSquare
#undef etRound
namespace Pathfinding {
	namespace ClipperLib {
		enum class EndType : int
		{
			etClosed = 0,
			etButt = 1,
			etSquare = 2,
			etRound = 3
		};
	}
}
