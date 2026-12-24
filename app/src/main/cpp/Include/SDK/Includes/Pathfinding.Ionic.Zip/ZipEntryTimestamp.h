#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef DOS
#undef Windows
#undef Unix
#undef InfoZip1
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class ZipEntryTimestamp : int
			{
				None = 0,
				DOS = 1,
				Windows = 2,
				Unix = 4,
				InfoZip1 = 8
			};
		}
	}
}
