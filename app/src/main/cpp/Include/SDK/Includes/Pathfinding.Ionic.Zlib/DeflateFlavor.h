#pragma once
#include <BNMIncludes.hpp>

#undef Store
#undef Fast
#undef Slow
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class DeflateFlavor : int
			{
				Store = 0,
				Fast = 1,
				Slow = 2
			};
		}
	}
}
