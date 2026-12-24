#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Level0
#undef BestSpeed
#undef Level1
#undef Level2
#undef Level3
#undef Level4
#undef Level5
#undef Default
#undef Level6
#undef Level7
#undef Level8
#undef BestCompression
#undef Level9
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class CompressionLevel : int
			{
				None = 0,
				Level0 = 0,
				BestSpeed = 1,
				Level1 = 1,
				Level2 = 2,
				Level3 = 3,
				Level4 = 4,
				Level5 = 5,
				Default = 6,
				Level6 = 6,
				Level7 = 7,
				Level8 = 8,
				BestCompression = 9,
				Level9 = 9
			};
		}
	}
}
