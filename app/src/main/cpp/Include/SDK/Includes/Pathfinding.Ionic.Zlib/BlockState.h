#pragma once
#include <BNMIncludes.hpp>

#undef NeedMore
#undef BlockDone
#undef FinishStarted
#undef FinishDone
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class BlockState : int
			{
				NeedMore = 0,
				BlockDone = 1,
				FinishStarted = 2,
				FinishDone = 3
			};
		}
	}
}
