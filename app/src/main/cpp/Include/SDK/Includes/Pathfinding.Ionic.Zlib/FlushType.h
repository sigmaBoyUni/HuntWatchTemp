#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Partial
#undef Sync
#undef Full
#undef Finish
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class FlushType : int
			{
				None = 0,
				Partial = 1,
				Sync = 2,
				Full = 3,
				Finish = 4
			};
		}
	}
}
