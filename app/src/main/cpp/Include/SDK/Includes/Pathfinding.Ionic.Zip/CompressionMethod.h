#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Deflate
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class CompressionMethod : int
			{
				None = 0,
				Deflate = 8
			};
		}
	}
}
